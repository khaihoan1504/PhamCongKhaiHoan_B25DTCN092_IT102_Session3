#include <stdio.h>
#include <math.h>

int main(){
	float r, s, p;
	printf("Nhap ban kinh hinh tron: ");
	scanf("%f", &r);
	p = 2 * r * M_PI;
	s = M_PI * pow(r, 2);
	printf("Chu vi = %.2f\nDien tich = %.2f", p,s);
	

return 0;
}

