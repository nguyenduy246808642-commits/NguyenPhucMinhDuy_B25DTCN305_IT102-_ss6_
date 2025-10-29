#include<stdio.h>
int main(){
	int N,i=1;
	do{
	printf("Nhap so nguyen (1-10) :");
	scanf("%d",&N);
	
	if(N<0 || N>10){
		printf("Sai roi, nhap lai di \n\n");
		
	} 
	
	}while(N<0 || N>10);
	
	for(i=1;i<=10;i++){
		printf("%d * %d = %d \n",N,i,N*i); 
	}
}
	

