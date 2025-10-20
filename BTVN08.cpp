#include <stdio.h>
#include <math.h>

int main(){
	int num4, d1, d2, d3, d4, result;
	printf("Nhap mot so nguyen co 4 chu so: ");
	scanf("%i", &num4);
	d1 = num4 % 10;
	result = result * 0 + d1;
	d2 = (num4 / 10) % 10;
	result = result * 10 + d2;
	d3 = (num4 / 100) % 10;
	result = result * 10 + d3;
	d4 = (num4 / 1000) % 10;
	result = result * 10 + d4;
	printf("So nghich dao la: %i", result);

return 0;
}

