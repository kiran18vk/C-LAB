#include<stdio.h>
#include<stdlib.h>

struct node{
	int data;
	struct node*next;
};
struct node *top=NULL;

void push(int value)
{
	struct node* temp = (struct node*)malloc(sizeof(struct node)*10);
	temp->data = value;
	temp->next = NULL;
	if(top==NULL)
	 top=temp;
	 else
	 {
	 	temp->next = top;
	 	top = temp;
	 }
}
void pop(){
	if (top==NULL)
	{
		printf("Stack is already full!\n");
	}
	else
	{
		struct node*p=top;
		top = top->next;
		free(p);
		printf("Value popped Successfully!\n");
	}
}
void peek()
{
	if (top==NULL)
		printf("Stack is EMpty!\n");
	else
	printf("Peek element : %d \n ",top->data);
}
void display()
{
	if(top==NULL)
	{
		printf("Stack is Empty !\n");
	}
	else
	{
		struct node *p = top;
		printf("Stack Elements : ");
		while(p!=NULL){
			printf("%d ",p->data);
			p=p->next;
		}
		printf("\n");
	}
}
int main(){
	
	push(10);
	push(20);
	push(30);
	push(21);
	pop();
	peek();
	display();
}
