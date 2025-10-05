#include <stdio.h>

int main(){
	int number;
	int reverse = 0;
	int originalnum;
	int rem;
	
	printf("enter a 3 digit number ");
	scanf("%d", &number);
	
	originalnum = number;
	
	while (number != 0 ){
		rem = number % 10;
		reverse = reverse * 10 + rem;
		number = number / 10;
	}
	if (originalnum == reverse ){
		printf("%d is a palindrome number", originalnum);
	}
	else 
	printf("%d is not a palindrome", originalnum);
}
