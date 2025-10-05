#include <stdio.h>


int main(void)
{
	int i;
	int number;
	for (i = 0; i < 10; i++){
		printf("enter a number greater than 0\n");
		scanf("%d", &number);
		if ( number % 2 == 1 || number == 2){
			printf("this is a prime number\n");
		}
		else
		{
			printf("this is not a prime number\n");
		}
	}
}
