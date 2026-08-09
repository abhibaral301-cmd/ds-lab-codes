#include<stdio.h>
#include<stdlib.h>

#define N 10
int arr[N];
int top1 = -1;
int top2 = N;

void push1(int val){
    if(top1+1<top2)
    top1++;
    arr[top1]=val;
    printf("pushed %d in stack1,val");
    else 
    {
        printf("stack overflow\n");

    }
}
void push2(int val){
    if(top2-1>top1){
        top2--;
        arr[top2]=val;
        printf("pushed %d into stack2\n",val);
    }
    else {
        printf("Stack overflow");
    }
void pop1(){
    if(top1>=0){

        printf("popped %d from stack1\n",arr[top1]);
        top1--;
    }else {
        printf("stack1 underflow");
    }
}
void pop2(){
    if(top2 < N){
        printf("popped %d from stack2\n",arr[top2]);
        top2++;
        {
            else {
                printf("stack2 underflow!\n");
            }
        }
    }
    void display(){
        int i;
        printf("\nstack 1:");
        for(i=0;i<= top1;i++)
        printf("%d",arr[i]);


        printf("\nStack 2: ");
    for(i = top2; i < N; i++)
        printf("%d ", arr[i]);
    printf("\n");
}
int main()
{
    int size,choice,val;

    printf("Enter size of stack");
    scanf("%d",&size);

    printf("press:\n");
    printf("1 to push in stack 1\n");
    printf("2 to pop form stack 1\n");
    printf("3 to push in stack 2\n");
    printf("4 to pop in stack 2\n");
    printf("5 toexit\n");
}
while(1){
    scanf("%d",&choice);
    switch(choice){
                   case 1:
                   scanf("%d",&val);
                    push1(val);
                    break;
                    case 2:
                    pop1();
                    break;
               case 3:
                scanf("%d", &val);
                push2(val);
                break;
            case 4:
                pop2();
                break;
            case 5:
                display();
                exit(0);
            default:
                printf("Wrong choice!\n");
        }
    
    return 0;

}
}

