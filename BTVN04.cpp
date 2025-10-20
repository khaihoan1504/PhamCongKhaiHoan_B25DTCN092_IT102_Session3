#include <stdio.h>
#include <math.h>

int main(){
 float toan, van, anh, tB;
 printf("Nhap diem toan: ");
 scanf("%f", &toan);
 printf("Nhap diem van: ");
 scanf("%f", &van);
 printf("Nhap diem anh: ");
 scanf("%f", &anh);
 tB = (toan + anh + van) / 3;
 printf("Diem trung binh = %.2f", tB);
 

return 0;
}

