#include<stdio.h>
#include<stdlib.h>

#define MAX 100

int dq[MAX];
int front = -1;
int rear  = -1;

int isEmpty(){ return front == -1; }
int isFull() { return rear == MAX-1; }

void printAll(){
    if(isEmpty()){ printf("Empty!\n"); return; }
    printf("Front - "); 
    for(int i=front; i<=rear; i++) printf("%d ", dq[i]);
    printf("\nEnd   - "); 
    for(int i=rear;  i>=front; i--) printf("%d ", dq[i]);
    printf("\n");
}

void insertFront(int val){
    if(isFull() || front==0){ printf("Cannot insert at front!\n"); return; }
    if(isEmpty()) front=rear=0;
    else front--;
    dq[front]=val;
    printAll();
}

void insertEnd(int val){
    if(isFull()){ printf("Overflow!\n"); return; }
    if(isEmpty()) front=rear=0;
    else rear++;
    dq[rear]=val;
    printAll();
}

void deleteFront(){
    if(isEmpty()){ printf("Underflow!\n"); return; }
    printf("Deleted: %d\n", dq[front]);
    if(front==rear) front=rear=-1;
    else front++;
    printAll();
}

void deleteEnd(){
    if(isEmpty()){ printf("Underflow!\n"); return; }
    printf("Deleted: %d\n", dq[rear]);
    if(front==rear) front=rear=-1;
    else rear--;
    printAll();
}

int main(){
    int ch, val;
    printf("1-InsertFront 2-InsertEnd 3-DeleteFront 4-DeleteEnd 5-Exit\n");
    while(1){
        scanf("%d",&ch);
        switch(ch){
            case 1: scanf("%d",&val); insertFront(val); break;
            case 2: scanf("%d",&val); insertEnd(val);   break;
            case 3: deleteFront(); break;
            case 4: deleteEnd;   break;
            case 5: printAll(); exit(0);
        }
    }
}