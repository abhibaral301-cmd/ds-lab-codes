#include<stdio.h>
#include<string.h>

// stack implementation
int stack[10000];
int top = -1;

// push function
void push(int val){
    stack[++top] = val;
}

// pop function
void pop(){
    if(top != -1){
        top--;
    }
}

// peek top of stack
int peek(){
    return stack[top];
}

// check if stack is empty
int isEmpty(){
    return top == -1;
}

// function to find longest valid parenthesis
int longestValidParenthesis(char s[]){
    int n = strlen(s);
    int maxLen = 0;

    // reset stack
    top = -1;

    // push base index
    push(-1);

    for(int i = 0; i < n; i++){

        if(s[i] == '('){
            push(i);          // push index of '('
        }
        else{
            pop();            // pop for matching ')'

            if(isEmpty()){
                push(i);      // push new base index
            }
            else{
                // calculate length
                int len = i - peek();
                if(len > maxLen){
                    maxLen = len;
                }
            }
        }
    }
    return maxLen;
}

int main(){
    int t;
    scanf("%d", &t);

    while(t--){
        char s[10000];
        scanf("%s", s);
        printf("%d\n", longestValidParenthesis(s));
    }

    return 0;
}