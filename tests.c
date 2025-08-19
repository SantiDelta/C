#include <stdio.h>
int strStr(char* haystack, char* needle) {
    int i,a;
    a = 0;
    while (haystack[i] != '\0'){
    
        if (haystack[i] == needle[a]){
            printf("%c ",needle[a]);
            a++;
        }
        else{
            printf("%d", a);
            printf("bad ");
            printf("%c ",needle[a]);
            i = i-a;
            a = 0;
            
        }
        if (needle[a] == '\0'){
            return i-a+1;
        }
   
   
        i++;
    }
    return -1;
}


int main(void){
    int a = strStr("mississippi","issip");
    printf("%d ", a);
    return 0;
    }