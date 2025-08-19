#include <stdio.h>
#include <stdlib.h>

int push(int **array,int value, int*length, int *capacity){
   
    if (*length >= *capacity){
        int new_capacity  = *capacity *2;
        int *temp = realloc(*array, new_capacity * sizeof(int));
        if (temp == NULL) {
            return 1;
        }
        *array = temp;
        *capacity = new_capacity;
    }
    
    (*array)[*length] = value;
    (*length)++;
    return 0;
}

int pop(int **array, int*length, int *capacity, int *out){


    if (*length <= 0){
        errno = EINVAL;
        return 1;
    }

    (*length)--;
    int pop_val =  (*array)[*length];
    (*array)[*length] = 0;

    if (*length < *capacity/4){
        int new_capacity  = *capacity /2;
        int *temp = realloc(*array, new_capacity * sizeof(int));
        if (temp == NULL) {
            errno = EINVAL;
            return 1;
        }
        *array = temp;
        *capacity = new_capacity;
        
    }

    *out = pop_val;
    return 0;

}

int main(){

    int length;
    int capacity;
    length = 0;
    capacity = 1;
    int *array = malloc(capacity * sizeof(int));
    int test = 100;

    for (int i = 0; i<test; i++){
        if (push(&array, i, &length, &capacity)) {
            printf("Memory allocation failed.\n");
            free(array);
            return 1;
        }
        
        printf("%llu ",array[i]);
    }
    
    int v;
    pop(&array, &length, &capacity,&v);
    printf("popped %d (length=%d cap=%d)\n", v, length, capacity);
    
    for (int i = 0; i < 6; i++){
        pop(&array, &length, &capacity,&v); }
        printf("popped %d (length=%d cap=%d)\n", v, length, capacity);
    for (int i = 0; i < test; i++){
        
        printf("%llu ",array[i]);}
    
    printf("lenght ",length);
    printf("%d\n ",length);
    printf("capacity ");
    printf("%d\n ",capacity);
    free(array);
    return 0;
}