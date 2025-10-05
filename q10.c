#include <stdio.h>

int main(){
	
	int i;
	int product;
	int num;
	char option;

	for (;;)
	{
		printf("enter a positive number ");
		scanf("%d", &num);
		if (num > 0){
			for (i = 1; i <= 10 ; i++){
		    product = num*i;
		    printf("%d\n", product);
		    }	
	    }
	    else
	    {
	    	printf("invalid number\n");
		}
		
	printf("do you want to input another number? ");
	scanf(" %c", &option);
	if (option == 'y'|| option == 'Y'){
		
	}
	else{
		break;
	}
	}
}



