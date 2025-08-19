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
    typedef struct {
    int *data;
    int length;
    int capacity;
    } DynamicArray;
    DynamicArray arr;
    arr.length = 0;
    arr.capacity = 10;
    arr.data = malloc(arr.capacity * sizeof(int));
    int test = 10;

    for (int i = 0; i<test; i++){
        if (push(&arr.data, i, &arr.length, &arr.capacity)) {
            printf("Memory allocation failed.\n");
            free(arr.data);
            return 1;
        }
        
        printf("%d ",arr.data[i]);
    }
    
    int v;
    pop(&arr.data, &arr.length, &arr.capacity,&v);
    printf("popped %d (length=%d cap=%d)\n", v, arr.length, arr.capacity);
    
    for (int i = 0; i < 6; i++){
        pop(&arr.data, &arr.length, &arr.capacity,&v); }
        printf("popped %d (length=%d cap=%d)\n", v, arr.length, arr.capacity);
    for (int i = 0; i < test; i++){
        
        printf("%llu ",arr.data[i]);}
    
    printf("lenght ",arr.length);
    printf("%d\n ",arr.length);
    printf("capacity ");
    printf("%d\n ",arr.capacity);
    free(arr.data);
    return 0;
}