#include <stdio.h>
#include <math.h>
int main(){
	int a = 5;
	int b = 17;
	int c = 20;
	
	float S = sqrt(pow(a,2)+pow(b,2)) / (c+1) + a*b/c-sqrt(abs(1-b)+pow(c,2));
	printf("gia tri a la: %d",a);
	printf("\ngia tri b la: %d",b);
	printf("\ngia tri c la: %d",c);
	printf("\nket qua cua bieu thuc: %f",S);
	
	
}

