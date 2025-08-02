#include <stdio.h>
#include <string.h>
#include <math.h>
#include <ctype.h>

#define size 100

int stack[size];
int top = -1;

void push(int c){

    if(top >= size - 1){
        printf("Overflow");
        return;
    }

    stack[++top] = c;
}

int pop(){

    if(top == -1){
        printf("Underflow");
        return -1;
    }

    return stack[top--];
}

void prefix_eve(char str[]){

    int len = strlen(str);
    for(int i = len - 1; i >= 0; i--){
        if(isdigit(str[i])){
            push(str[i] - '0');
        }
        else{
            int operand1 = pop();
            int operand2 = pop();

            switch(str[i]){
                case '+' : push(operand1 + operand2);
                break;

                case '-' : push(operand2 - operand1);
                break;

                case '*' : push(operand1 * operand2);
                break;

                case '/' : push(operand2 / operand1);
                break;

                case '^' : push((int)pow(operand2,operand1));
                break;
            }
        }
    }
}

int main(){

    char str[size];
    printf("Enter string :");
    scanf("%s", str);
    prefix_eve(str);
    printf("%d", pop());

    return 0;
}