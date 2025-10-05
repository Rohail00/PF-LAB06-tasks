#include <stdio.h>

int main(){
	
	int i;
	int sum = 0;
	int n;
	
	for (i = 1; i <= 20 ; i++){
		if ( i%2 == 1){
			sum = sum + i;
		}
	}
	printf("the sum of odd numbers is %d", sum);
		
}
