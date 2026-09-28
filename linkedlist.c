#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node* link;
};
int main(){
struct node *start=NULL;
struct node *newnode=NULL;
struct node *ptr=NULL;
printf("Create a node at the beginning\n");
for(int i=0;i<5;i++){
ptr=start;
newnode=(struct node*)malloc(sizeof(struct node));
printf("Enter the file:\n");
scanf("%d",&(newnode->data));
if(start==NULL){
    start= newnode;
    newnode->link=NULL;
}

else{
    newnode->link=ptr;
    start=newnode;
}}
ptr=start;
for(int i=0;i<5;i++){
    printf("%d->",(newnode->data));
    ptr=ptr->link;
}
    return 0;
}
