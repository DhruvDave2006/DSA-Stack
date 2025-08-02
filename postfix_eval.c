#include <stdio.h>
#include <string.h>
#include <math.h>
#include <ctype.h>

#define size 100

int stack[size];
int top = -1;

void push(int c){

    if(top >= size){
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

void postfix_eve(char str[]){

    for(int i = 0; i < strlen(str); i++){
        if(isdigit(str[i])){
            push(str[i] - '0');
        }
        else{
            int operand2 = pop();
            int operand1 = pop();

            switch(str[i]){
                case '+' : push(operand1 + operand2);
                break;

                case '-' : push(operand1 - operand2);
                break;

                case '*' : push(operand1 * operand2);;
                break;

                case '/' : push(operand1 / operand2);
                break;

                case '^' : push((int)pow(operand1,operand2));
                break;
            }
        }
    }
}

int main(){

    char str[size];
    printf("Enter string :");
    scanf("%s", str);
    postfix_eve(str);
    printf("%d", pop());

    return 0;
}