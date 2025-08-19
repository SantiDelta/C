#include <stdio.h>
#include <stdlib.h>

unsigned long long* generate_fib(int nth, int* out_size) {
  if (nth <= 0) {
        *out_size = 0;
        return NULL;
    }
    int capacity = 2;
    unsigned long long *array = malloc(capacity * sizeof(unsigned long long));
    if (array == NULL) {
        *out_size = 0;
        return NULL;
    }

    array[0] = 0;
    if (nth > 1) array[1] = 1;

    unsigned long long fib1 = 0, fib2 = 1, next;

    for (int i = 2; i < nth; i++){
        next = fib1 + fib2;
        fib1 = fib2;
        fib2 = next;
        
        if (i >= capacity){
            capacity*=2;
            unsigned long long *temp = realloc(array, capacity * sizeof(unsigned long long));
            if (temp == NULL) {
                printf("Reallocation failed.\n");
                free(array);
                *out_size = 0;
                return NULL;
            }
            array = temp;
        }
        array[i] = fib2;

    }
    
    *out_size = nth;
    return array;
}


int main(){
    int nth;
    printf("enter num: ");
    scanf("%d",&nth);  
    
    int size;
    unsigned long long* fib_array = generate_fib(nth, &size);
    if (fib_array == NULL) {
        printf("Memory allocation failed.\n");
        return 1;
    }
    for (int i = 0; i < size; i++) {
        printf("%llu ", fib_array[i]);
    }
    free(fib_array);
    return 0;
}