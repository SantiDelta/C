#include <stdio.h>
int generate_fib(int nth, unsigned long long array[]){
    unsigned long long fib1 = 0;
    unsigned long long fib2 = 1;
    unsigned long long next;
    

    if (nth <= 0) return 0;
    array[0] = 0;
    if (nth == 1) return fib1;
    array[1] = 1;
    if (nth == 2) return fib2;

    for (int i = 2; i < nth; i++){
        next = fib1 + fib2;
        fib1 = fib2;
        fib2 = next;
        array[i] = fib2;

    }
    return fib2;
}


int main(){
    int nth;
    printf("enter num: ");
    scanf("%d",&nth);  
    unsigned long long array[nth];
    unsigned long long  result = generate_fib(nth,array);
    for (int i = 0; i < nth; i++){
        printf("%llu ",array[i]);}
    return 0;
}