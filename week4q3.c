#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<ctype.h>

#define MAX 100

// stack
int stack[MAX];
int top = -1;

void push(int val){
    stack[++top] = val;
}

int pop(){
    return stack[top--];
}

// evaluate postfix expression
int evaluatePostfix(char expr[]){
    int i;
    top = -1;   // reset stack

    for(i = 0; expr[i] != '\0'; i++){

        // skip spaces
        if(expr[i] == ' ')
            continue;

        // if digit → read full number
        if(isdigit(expr[i])){
            int num = 0;
            while(i < strlen(expr) && isdigit(expr[i])){
                num = num * 10 + (expr[i] - '0');
                i++;
            }
            i--;   // adjust index
            push(num);
        }

        // if operator → pop two and calculate
        else if(expr[i]=='+' || expr[i]=='-' ||
                expr[i]=='*' || expr[i]=='/'){

            int a = pop();   // second operand
            int b = pop();   // first operand

            if(expr[i] == '+') push(b + a);
            if(expr[i] == '-') push(b - a);
            if(expr[i] == '*') push(b * a);
            if(expr[i] == '/') push(b / a);
        }
    }
    return pop();   // final answer
}

int main(){
    int t;
    scanf("%d", &t);
    getchar();   // consume newline

    while(t--){
        char expr[MAX];
        fgets(expr, MAX, stdin);
        expr[strcspn(expr, "\n")] = '\0';  // remove newline

        printf("%d\n", evaluatePostfix(expr));
    }
    return 0;
}