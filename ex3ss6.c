#include<stdio.h>
int main(){
	int i=1;
	int N,tong=0;
	printf("nhap vao day mot so nguyen N:");
	scanf("%d",&N); 
	for(i=1;i<=N;i++){
		tong=tong+i; 
	}
	printf("tong la: %d",tong); 
} 

