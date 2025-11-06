#include<stdio.h>
#include<stdlib.h>
#define size 5
int stack[size];
int top=-1;

void push(){
	if (top==size-1)
		printf("full");
	else{
	
	int value;
	printf("enter the value \n");
	scanf("%d",&value);
	top++;
	stack[top]=value;
	printf("value pushed succesfully \n");
	}
}
void pop(){
	if (top==-1)
	printf("Empty \n");
	else{
		top--;
		printf("Removed successfully\n");
	}
}
void peak(){
	printf("Peak value is %d",stack[top]);
}
void display(){
	if(top==-1){
		printf("nothing is there \n");
	}
	else {
		
		int i;
		
		for(i=0;i<top;i++){
			printf("%d \t",stack[i]);
		}
	}
}
int main(){
	
	while(1){
		int op;
		printf("\n");
		printf("\nChoose one option :");
		printf("\n1.push \t2.pop\t 3. peak\t4.display\t5.exit\n");
		scanf("%d",&op);
	
	if(op==1){
		push();
	}
	else if(op==2){
		pop();
		
	}
	else if(op==3){
		peak();
	}
	else if(op==4){
		display();
	}
	else 
	     break;
	}
	return 0;
}
