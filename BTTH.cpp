#include <stdio.h>
#include <math.h>

int main(){
	float a, b, S;
	printf("Nhap a = ");
	scanf("%f", &a);
	printf("Nhap b = ");
	scanf("%f", &b);
	S = ((sqrt(pow(a, 2) + pow(b, 2))) / (a + b)) + ((sqrt(a) + sqrt(b)) / (a * b));
	printf("S = %.2f", S);
	

return 0;
}

