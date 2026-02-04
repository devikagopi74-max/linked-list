implement a stack using linkedlist

#include<stdio.h>

struct node{

int data;
struct node*next;
};

struct node*head=NULL;
void push(int val)
{
//create new node

struct node*newnode=malloc(sizeof(struct node));
newnode->data=val;
//make the new node points to the head node

newnode->next=head;
//mak the new node as head node

//so that head will always point the last inserted data 
head =newnode;
}

void pop()
{
//temp is used to free the head node struct node*temp;
struct node*temp;
if(head==NULL)
printf("stack is empty\n");
else
{
printf("popped element=%d\n",head->data);
//backup the head node
temp=head;
//make the head node points to the next node
//logically removing the node 
head =head->next; 
//free the popped elements memory 
free(temp);
}
}
//print the linked list 
void printlist(){
 struct node*temp=head;
//iterate the entire linked list and print the data
while(temp!=NULL)
{
printf("%d->",temp->data);
temp=temp->next;
}
printf("NULL\n");
}
int main(){
push(10);
push(20);
push(30);
printf("linked list\n");
printList();
pop();
printf("After the pop, the new linkedlist \n");
printList();
pop();
printf("After the pop, the the new linkedlist\n");
printList();
return 0;
} 
