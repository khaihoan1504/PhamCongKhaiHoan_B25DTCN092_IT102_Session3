#include <stdio.h>
#include <math.h>

int main(){
	int num4, d1, d2, d3, d4, sum;
	printf("Nhap so nguyen co 4 chu so: ");
	scanf("%i", &num4);
	d1 = num4 % 10;
	d2 = (num4 / 10) % 10;
	d3 = (num4 / 100) % 10;
	d4 = (num4 / 1000) % 10;
	sum = d1 + d2 + d3 + d4;
	printf("Tong cac chu so: %i", sum);

return 0;
}

