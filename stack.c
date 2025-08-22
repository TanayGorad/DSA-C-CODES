#include<stdio.h> 
int stack[10];
int top=-1;
void push(){
    int data;
    printf("Enter data to enter=");
    scanf("%d",&data);
    if(top==10-1){
        printf("SATCK IS FULL\n");
    }
    else{
        top++;
        stack[top]=data;
    }
    }
    void pop(){
          if(top==-1){
            printf("STACK IS EMPTY");
        }
        else{int x=stack[top];
        printf("%d is removed\n",x);
        top--;
        }
    }
    void peek(){
        int y=stack[top];
        if(top==-1){
            printf("STACK IS EMPTY");
        }
        else{
            printf("TOP ELEMENT IS %d ",y);
        }
    }
    void display(){
        if(top==-1){
            printf("STACK IS EMPTY");
        }
    else{
        for(int i=top;i>=0;i--){
        printf("%d ",stack[i]);
        }
    }
    }
int main(){
    int choice;
    do {
        printf("\n1.PUSH\n2.POP\n3.PEEK\n4.DISPLAY\n");
    printf("ENTER CHOICE=");
    scanf("%d",&choice);
     switch (choice)
     {
     case 1:
     push();
        break;
     case 2:
     pop();
     break;
     case 3:
     peek();
     break;
     case 4:
     display();
     break;
     default:
     printf("INVALID CHOICE");
        break;
     }
}while(choice!=0);
return 0;
}