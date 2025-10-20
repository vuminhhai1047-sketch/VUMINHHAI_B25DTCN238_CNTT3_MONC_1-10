#include <stdio.h>

int main(){
	
	int a, b ,c ;
	printf("Hay nhap canh a vao day : "); 
	scanf("%d" , &a );
	
	printf("Hay nhap canh b vao day : ");
	scanf ("%d", &b);
	
	printf("Hay nhap canh c vao day : ");
	scanf ("%d", &c );
	
	if( a+b>c && a+c>b && c+b>a){
		printf("La 3 canh tam giac ");
	} else{
		printf("Khong phai 3 canh tam giac");
	} 
	
	return 0; 
}

