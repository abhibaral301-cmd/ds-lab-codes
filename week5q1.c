#include<stdio.h>
#include<stdlib.h>

#define MAX 100

int queue[MAX];
int front = -1;
int rear  = -1;

void enQueue(int val){
    if(rear == MAX-1)
    { printf("Overflow!\n"); return; }
    if(front == -1) front = 0;
    queue[++rear] = val;
    printf("Queue - ");
    for(int i=front; i<=rear; i++) printf("%d ", queue[i]);
    printf("\n");
}

void deQueue(){
    if(front == -1){ printf("Underflow!\n"); return; }
    printf("Deleted: %d\n", queue[front++]);
    if(front > rear) front = rear = -1;
}

void size(){
    printf("Size = %d\n", (front==-1) ? 0 : rear-front+1);
}

int main(){
    int choice, val;
    printf("1-Enqueue 2-Dequeue 3-Size 4-Exit\n");
    while(1){
        scanf("%d", &choice);
        switch(choice){
            case 1: scanf("%d",&val); enQueue(val); break;
            case 2: deQueue();  break;
            case 3: size();     break;
            case 4: exit(0);
        }
    }
}