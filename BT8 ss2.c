#include <stdio.h>
int main(){
	int number = 12345;
	int tensofthousands = (number/ 10000);
	int thousands = (number%10000)/1000;
	int hundreds = (number%1000)/100;
	int dozens = (number%100)/10;
	int units = number%10;
		printf("chuc nghin: %d",tensofthousands);
		printf("\nghin: %d",thousands);
		printf("\ntram: %d",hundreds);
		printf("\nchuc: %d",dozens);
		printf("\ndon vi: %d",units);
	
}

