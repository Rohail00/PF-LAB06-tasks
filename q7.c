#include <stdio.h>

int main(){
	
	int i;
	const int password = 1234;
	int entered;
	
	printf("enter your 4 digit password ");
	scanf("%d", &entered);	
	while (entered != password){
		printf("wrong password ");
		scanf("%d", &entered );
		
	}
	printf("your password was correct ");
	return 0;
}
