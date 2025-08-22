#include <stdio.h>
struct node *head,*temp,*second,*third;
void insert(){
    head=malloc(sizeof(struct node));
    next=malloc(sizeof(struct node));
    second=malloc(sizeof(struct node));
    third-malloc(sizeof(struct node));
    head->data=10;
    head->next=second;
    second->data=20;
    second->next=third;
    third->data=30;
    third->next=NULL;
}
void display(){
    temp=head;
    if(temp!=NULL){
        printf("%d",temp->data);
        temp=temp->next;
    }
}

int main() {
    display();

    return 0;
}