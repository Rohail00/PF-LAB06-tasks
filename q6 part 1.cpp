#include <stdio.h>

int main(){
	
	int i;
	int sum = 0;
	int n;
	
	for (i = 1; i <= 20 ; i++){
		if ( i%2 == 0){
			sum = sum + i;
		}
	}
	printf("the sum of even numbers is %d", sum);
		


}
