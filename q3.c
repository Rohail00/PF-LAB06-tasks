#include <stdio.h>

int main(){
	
	int reversed = 0;
	int num;
	int remainder;
	
	
	
	printf("enter a number ");
	scanf("%d", &num);
	
	while ( num != 0){
		remainder = num % 10;
		reversed = reversed*10 + remainder;
		num = num / 10;
	}
	printf("the reversed number is %d", reversed);
}
