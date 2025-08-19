#include <stdio.h>
#include <stdlib.h>

int *merge(int left[],int right[],int len1,int len2){
    int i = 0;
    int j = 0;
    int pos = 0;

    int *result = malloc((len1+len2)*sizeof(int));
    while (i < len1 & j < len2){
        
        if (left[i] < right[j]){
            result[pos] = left[i];
            i++;
        }
        else{
            result[pos] = right[j];
            j++;
        }
        pos++;
    }
    while (i < len1){
        result[pos] = left[i];
        pos++;
        i++;
    }
    while (j < len2){
        result[pos] = right[j];
        pos++;
        j++;
    }
    return result;
}


int main(){
    typedef struct
    {
        int data[5];
        int len;

    } Left;
        typedef struct
    {
        int data[4];
        int len;

    } Right;
    
    Left l = { {1, 2, 2, 2, 5}, 5 };
    Right r = { {1, 2, 3, 3}, 4 };

    int *result = merge(l.data,r.data,l.len,r.len);
    for (int i = 0;i < l.len+r.len;i++){
        printf("%d ", result[i]);
    }
    free(result);
    return 0;
}