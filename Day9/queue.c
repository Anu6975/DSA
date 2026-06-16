#include<stdio.h>

int queue[5];
int front=-1, rear=-1;
int n;

void enqueue(int queue[]){

    if(rear==n-1){
        printf("Queue Overflow!!");
    }
    else{
        int value;
        printf("Enter element: ");
        scanf("%d", &value);
        if(front==-1)
            front=0;
        rear++;
        queue[rear] = value;
        printf("Inserted %d\n", value);
    }
}

void deque(int queue[]){

    if(front==-1 || front>rear){
        printf("Queue is Empty (UnderFlow)");
    }
    else{
        printf("Deleted %d\n", queue[front]);
        front++;
    }
}

int display(int queue[]){
    if(front==-1|| front>rear){
        printf("Queue is Empty (UnderFlow)");
    }
    else{
        printf("Queue Elements: ");
        for(int i=front; i<=rear; i++){
            printf("%d ", queue[i]);
        }
        printf("\n");
    }
}

int main(){
    printf("Enter Size of Queue: ");
    scanf("%d", &n);
    int queue[n];
    int choice=0;
   
    while(1){
        printf("Choose Operation to perform");
        printf("\n 1. Enqueue 2. Deque 3. Display 4. Exit \nChoose(1/2/3/4): ");
        scanf("%d", &choice);
        
        switch(choice){
            case 1:
                enqueue(queue);
                break;
            case 2:
                deque(queue);
                break;
            case 3:
                display(queue);
                break;
            case 4:
                return 0;
            default:
                printf("\nInvalid Input!!");
        }
    }
    return 0;
}