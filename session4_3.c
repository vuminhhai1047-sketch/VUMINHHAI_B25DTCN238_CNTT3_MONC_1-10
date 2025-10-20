#include <stdio.h>

int main(){
	
	int n;
	printf(" Hay nhap vao mot so nguyen ");
	scanf("%d", &n);
	
	if( n % 3 == 0 && n % 5 == 0 ){
		printf(" Chia het cho 3 va 5 ");
	} else if ( n % 3 == 0 ){
		printf("Chia het cho 3 ");
	} else if ( n % 5 == 0 ){
		printf (" Chia het cho 5 ");
	} else {
		printf (" Khong chia het het cho 3 va 5 ");
	}
	

	return 0;
	
}
