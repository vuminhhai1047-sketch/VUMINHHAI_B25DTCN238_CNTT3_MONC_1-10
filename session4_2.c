#include <stdio.h>

int main(){
	
	int n;
	printf("Hay nhap mot so nguyen vao day :");
	scanf ("%d", &n);
	
	if( n % 2 == 0 ){
		printf("So chan ");
	} else {
		printf(" So le ");
	}
	
	return 0;
}
