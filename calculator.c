#include <stdio.h>

int calc(){
    printf("Calculator\n");

    int input1;
    char input2;
    int input3;
    int result;
    
    printf("First number: ");
    scanf("%d", &input1);

    printf("Operator (+ - * /): ");
    scanf(" %c", &input2);

    printf("Second number: ");
    scanf("%d", &input3);
    if (input2  == '+'){
        result = input1+input3;
    }
    else if(input2 == '-'){
        result = input1-input3;
    }
    else if(input2 == '*'){
        result = input1*input3;
    }
    else if(input2 == '-'){
        result = input1/input3;
    }
    else{
        printf("wrong use");
        return 0;
    }
    return result;
}


int main(){
    int a = calc();
    printf("%d\n",a);
    return 0;
}