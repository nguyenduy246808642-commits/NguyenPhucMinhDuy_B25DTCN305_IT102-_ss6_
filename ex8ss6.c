#include<stdio.h>

int main() {
    int a,b,x,y,r;     
    int ucln, bcnn;

    printf("Nhap so nguyen duong a:");
    scanf("%d",&a);
    printf("Nhap so nguyen duong b:");
    scanf("%d",&b);

    if (a <= 0||b <= 0) {
        printf("Vui long nhap hai so nguyen duong\n");
        return 0;
    }

                  // tinh bcnn
				   
    x = a;
    y = b;
    while (b != 0) {
        r = a % b;  
        a = b;     
        b = r;      
    }

    ucln = a;  

                   // bcnn
				    
    bcnn = (x*y)/ucln;

    printf("Boi chung nho nhat:%d\n", bcnn);

    return 0;
}


