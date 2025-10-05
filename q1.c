#include <stdio.h>

int main(){
	
	int i;
	int n;
	int factorial = 1;
	
	printf("enter a number ");
	scanf("%d", &n);
	
	for (i = 1; i <= n;){
		factorial = n * i;
		i++;
	}
	printf("the number you input is %d, factorial is %d", n, factorial);
	return 0;
	
}
