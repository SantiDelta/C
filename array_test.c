#include <stdio.h>



int odd_nums(int length){
    int array[length];
    int cur_index = 0;
    for (int i = 0; i < length; i++) {
        if (i % 2 == 0){
        array[cur_index] = i;
        cur_index++;
       
        }
        
    }
    for (int i = 0; i < length; i++)
        { printf("%d ", array[i]);}
    printf("%d ", array);
}

int main(){
    int length;
    length = 100;
    odd_nums(length);
    return 0;
}


