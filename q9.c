#include <stdio.h>

int main(){
	int number;
	int result = 0;
	int rem;
	int originalnum;
	
	printf("enter a number ");
	scanf("%d", &number);
	originalnum = number;
	
	while (originalnum != 0){
		rem = originalnum % 10;
		result += rem * rem * rem;
		originalnum = originalnum / 10;
	}
	if (result == number){
		printf("this is an armstrong number ");
	}
	else
	{
		printf("this is not an armstrong number ");
	}
	
}
