#include<stdio.h>
// int stack[5]; 
int top =-1;
int n;

void push(int stack[]){
    int value;
    if(top==n-1){
        printf("Stack Overflow!!");
    }
    else{
        printf("Enter element: ");
        scanf("%d", &value);
        top++;
        stack[top]=value;
        printf("%d pushed in the stack\n", value);
    }

}

void pop(int stack[]){
    if(top==-1){
        printf("Stack Underflow!");
    }
    else{
        int value=stack[top];
        top--;
        printf("%d popped from stack\n", value);
    }
}

void display(int stack[]){
    if(top==-1){
        printf("Stack Underflow!");
    }
    else{
        printf("Stack Elements: ");
        for(int i=0; i<=top; i++){
            printf("%d ", stack[i]);
        }
        printf("\n");
    }
}

int main(){
    printf("Enter Size of Stack: ");
    scanf("%d", &n);
    int stack[n];
    int choice=0;
   
    while(1){
         printf("Choose Operation to perform");
        printf("\n 1. Push 2. Pop 3. Display 4. Exit\n Choose (1/2/3/4): ");
        scanf("%d", &choice);
        
        switch(choice){
            case 1:
                push(stack);
                break;
            case 2:
                pop(stack);
                break;
            case 3:
                display(stack);
                break;
            case 4:
                return 0;
            default:
                printf("\nInvalid Input!!");
        }
    }
    return 0;
}
