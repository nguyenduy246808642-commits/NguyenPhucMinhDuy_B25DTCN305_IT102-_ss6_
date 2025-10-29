#include<stdio.h>
int main(){
	 double a,b,S;
	 int chuc_nang;
	 int i=0;
	 
	printf("Nhap a:");
	scanf("%lf",&a);
	printf("Nhap b:");
	scanf("%lf",&b);
	do{
	printf("lua chon cac chuc nang: \n 1:tong_hai_so  \n 2:hieu_hai_so \n 3:tich_hai_so \n 4:thuong_hai_so \n 5:thoat\n ");
	scanf("%d",&chuc_nang);
	 switch(chuc_nang){
	 	case 1:
	 		S=a+b;
	 		printf("tong=%.0lf\n\n ",S); 
	 		break; 
	 	case 2:
	 		S=a-b;
	 		printf("hieu=%.0lf\n\n",S); 
	 		break; 
	 	case 3:
	 		S=a*b;
	 		printf("tich=%.0lf\n\n",S); 
	 		break; 
	 	case 4:
	 		S=a/b;
	 		      if(b!=0)
	 		printf("thuong=%.2lf\n\n",S); 
	 		      else
			 printf("khong hop le\n"); 
	 		break; 
	 	case 5:
	 		printf("ket thuc chuong trinh\n");
	 		break;
	 		
	 		
	 	default:
	 		printf("lua chon menu khong hop le");
	 		
	 }
}while(chuc_nang==1 ||chuc_nang==2 ||chuc_nang==3 ||chuc_nang==4); 
}

