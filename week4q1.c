#include<stdio.h>
#include<string.h>
#define MAX 10000


char stack[MAX];
int top = -1;


void push(char ch){
    stack[++top] = ch;
}


char pop(){
    return stack[top--];
}


int isEmpty(){
    return top == -1;
}


void resetStack(){
    top = -1;
}


void reverseString(char s[]){
    int n = strlen(s);
    int i;

    
    resetStack();

   
    for(i = 0; i < n; i++){
        push(s[i]);
    }

   
    for(i = 0; i < n; i++){
        s[i] = pop();
    }
}

int main(){
    int t;
    scanf("%d", &t);

    while(t--){
        char s[MAX];
        scanf("%s", s);

        reverseString(s);

        printf("%s\n", s);
    }

    return 0;
}



