#include <stdio.h>
#include <math.h>

int main(){
	float canhDay, chieuCao, S;
	printf("Do dai canh day = ");
	scanf("%f", &canhDay);
	printf("Do dai chieu cao = ");
	scanf("%f", &chieuCao);
	S = (canhDay * chieuCao) / 2;
	printf("Dien tich tam giac = %.2f", S);

return 0;
}

