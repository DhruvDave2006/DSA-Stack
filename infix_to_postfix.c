#include <stdio.h>
#include <string.h>
#define size 100

char stack[size];
int top = -1;

void push(char c){

    if(top >= size){
        printf("Overflow");
        return;
    }

    stack[++top] = c;
}

int pop(){

    if(top == -1){
        printf("Underflow");
        return 1;
    }

    return stack[top--];
}

int intput_prec(char x){

    if(x == '+' || x == '-'){
        return 1;
    }
    else if(x == '*' || x == '/' || x == '%'){
        return 3;
    }
    else if(x == '^'){
        return 6;
    }
    else if(x == '('){
        return 9;
    }
    else if(x == ')'){
        return 0;
    }
    else{
        return 7;
    }
}

int stack_prec(char x){
    if(x == '+' || x == '-'){
        return 2;
    }
    else if(x == '*' || x == '/' || x == '%'){
        return 4;
    } 
    else if(x == '^'){
        return 5;
    }
    else if(x == '('){
        return 0;
    }
    else{
        return 8;
    }
}

int cal_rank(char x){
    if(x == '+' || x == '-' || x == '*' || x == '/' || x == '^' || x == '%'){
        return -1;
    }
    else{
        return 1;
    }
}

void revpol(char infix[]){

    char polish[size];
    int rank = 0;
    int i = 0, j = 0;
    push('(');

    while(i != strlen(infix)){
        char next = infix[i];
        if(top < 0){
            printf("Invalid Infix");
            return;
        }
        while(stack_prec(stack[top]) > intput_prec(next)){
            char temp = pop();
            polish[j++] = temp;
            rank = rank + cal_rank(temp);

            if(rank < 1){
                printf("Invalid");
                return;
            }
        }

        if(stack_prec(stack[top]) != intput_prec(next)){
            push(next);
        }
        else{
            char temp1 = pop();
        }
        i++;
    }
    polish[j++] = '\0';
    if(top != -1 || rank != 1){
        printf("Invalid 2");
    }
    else{
        printf("%s", polish);
    }
}
int main(){

    char infix[size];
    printf("Enter infix expression :");
    scanf("%s", infix);
    strcat(infix, ")");
    revpol(infix);
    return 0;
}