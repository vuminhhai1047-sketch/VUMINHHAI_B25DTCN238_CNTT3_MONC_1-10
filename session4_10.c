#include <stdio.h>


int main(){
	
	int a , b , c;
	printf("Hay nhap a vao day : ");
	scanf("%d",&a);
	printf("Hay nhap b vao day : ");
	scanf("%d",&b);
	printf("Hay nhap c vao day : ");
	scanf("%d",&c);
	
	if( a > b && a > c && b > c ){
		printf("%d %d %d",c,b,a);
	} else if( a > b && a > c && b < c){
		printf("%d %d %d",b,c,a);
	} else if( a > b && a < c && b < c ){
		printf("%d %d %d",b,c,a);
	}else if ( a < b && a < c && b < c){
		printf("%d %d %d",a,b,c);
	}else if ( a < b && a < c && b > c){
		printf("%d %d %d",a,c,b);
	}else if ( a < b && a > c && b > c ){
		printf("%d %d %d",c,a,b);
	}
	
	
	
	return 0;
}
