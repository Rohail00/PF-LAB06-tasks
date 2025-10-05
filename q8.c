#include <stdio.h>
#include <math.h>

int main(){
	int number;
	int power;
	int result;
	char option;
	
	
	for(;;){
		printf("enter a number: ");
		scanf("%d", &number);
		printf("enter its power: ");
		scanf("%d", &power);
		result = pow(number, power);
		
		printf("%d^%d = %d\n", number, power, result);
		printf("do you want to do this again? Y/N\n");
		scanf(" %c", &option);
		if (option == 'y' || option == 'Y'){
			
		}
		else
		break;
	}
	
}
