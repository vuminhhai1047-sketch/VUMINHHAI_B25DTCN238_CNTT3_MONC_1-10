#include <stdio.h>

int main(){
	
	int n;
	printf("Nhap mot so nguyen vao day :");
	scanf("%d", &n);
	
	if( n > 0){
		printf("So duong");
	} else if( n < 0){
		printf("So am ");
	} else {
		printf("So nguyen");
	}
	
	return 0;
}
	


