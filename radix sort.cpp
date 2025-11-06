#include<stdio.h>

int Max(int arr[],int n){
	int mx=arr[0];
	int i;
	for(i=1;i<n;i++){
		if(mx<arr[i]){
			mx=arr[i];
		}
	}
	return mx;
}
void radixSort(int arr[],int n) {
	int big ,nod = 0,steps , count[0],i ,j, k,bucket[10][n],loc,div=1;
	
	big = Max(arr,n);
	
	while(big>0){
		
		nod++;
		big = big /10;
	}
	for(steps =1; steps<=nod;steps++)
	{
		for(j=0;j < 10 ; j++){
			count[j] = 0;
		}
		
		for(i =0;i<n;i++){
			loc = (arr[i]/div)%10;
			bucket [loc][count[loc]++] =arr[i];
			
		}
		
	}
	k=0;
	for (j = 0; j< 10;j++){
		for(i=0;i<count[j]; i++){
			arr[k++] = bucket[j][i];
			
		}
	}
	
	div = div *10;
}

void printArray(int arr[],int n) {
	int i;
	for(i =0 ; i< n; i++){
		printf("%d \t",arr[i]);
		
	}
	printf("\n");
}

int main(){
	int arr[100],n,i;
	printf("\n Enter No.of Elements");
	scanf("%d",&n);
	for ( i=0;i<n;i++){
		scanf("%d",&arr[i]);
	}
	printf("before sorting :");
	printArray(arr,n);
	radixSort(arr,n);
	printf("After sorting :");
	printArray(arr,n);
}
