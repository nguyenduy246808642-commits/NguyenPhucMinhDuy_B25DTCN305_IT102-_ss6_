#include<stdio.h>
#include <stdio.h>

int main() {
    int a,b,c;           
    int lua_chon;              
    int da_nhap = 0;       
    float trung_binh;
    int tong, nho_nhat, lon_nhat;
    do {
        printf("1.Nhap 3 so nguyen\n");
        printf("2.Tong 3 so\n");
        printf("3.Trung binh cong 3 so\n");
        printf("4.So nho nhat\n");
        printf("5.So lon nhat\n");
        printf("6.Thoat\n");
        printf("Nhap lua chon: ");
        scafn("%d", &lua_chon);
        switch (lua_chon) {
            case 1:
                printf("Nhap a:");
                scanf("%d", &a);
                printf("Nhap b:");
                scanf("%d", &b);
                printf("Nhap c:");
                scanf("%d", &c);
                da_nhap = 1; 
                break;
            case 2:
                if(da_nhap== 0)
                    printf("Vui long nhap 3 so truoc");
                else{
                    tong =a+b+c;
                    printf("Tong 3 so =%d\n",tong);
                }
                break;
            case 3:
                if (da_nhap==0)
                    printf("Vui long nhap 3 so truoc");
                else {
                    trung_binh = (a+b+c)/3;
                    printf("Trung binh cong=%.2f\n",trung_binh);
                }
                break;
            case 4:
                if (da_nha==0)
                    printf("Vui long nhap 3 so truoc");
                else {
                    nho_nhat = a;
                    if (b<nho_nhat)nho_nhat = b;
                    if (c<nho_nhat)nho_nhat = c;
                    printf("So nho nhat la: %d\n",nho_nhat);
                }
                break;
            case 5:
                if (da_nhap == 0)
                    printf("Vui long nhap 3 so truoc");
                else {
                    lon_nhat = a;
                    if (b>lon_nhat)lon_nhat=b;
                    if (c>lon_nhat)lon_nhat=c;
                    printf("So lon nhat la: %d",lon_nhat);
                }
                break;
            case 6:
                printf("Ket thuc chuong trinh");
                break;
            default:
                printf("Lua chon khong hop le,");
        }
    } while (lua_chon!=6);  

    return 0;
}


