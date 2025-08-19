#include <stdio.h>



int odd_nums(int length, int array[]){
    int cur_index = 0;
    for (int i = 0; i < length; i++) {
        if (i % 2 == 0){
        array[cur_index++] = i;       
        }
        
    }
    return cur_index;
}

int main(){
    
    int length;
    int last_index;

    length = 100;
    int array[length];

    last_index = odd_nums(length,array);
    for (int i = 0; i < last_index; i++)
    { printf("%d ", array[i]);}

    return 0;
}


