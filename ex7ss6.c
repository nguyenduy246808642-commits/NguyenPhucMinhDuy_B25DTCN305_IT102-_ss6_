#include<stdio.h>
int main(){
    int a, b, r;

    printf("Nhap so nguyen duong a:");
    scanf("%d",&a);
    printf("Nhap so nguyen duong b:");
    scanf("%d",&b);
 //
    if (a <= 0||b <= 0){
        printf("vui long nhap hai so nguyen duong\n");
        return 0;  

    while (b != 0) {
        r = a % b;  // r la so du 
        a = b;
        b = r;
    }
    printf("uoc chung lon nhat la:%d\n",a);

    return 0;
}
}

