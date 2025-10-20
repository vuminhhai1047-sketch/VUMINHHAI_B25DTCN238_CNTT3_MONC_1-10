#include <stdio.h>

int main(){
	
	int ngay , thang , nam ;
	printf(" Hay nhap ngay vao day : ");
	scanf("%d", &ngay);
	
	printf(" Hay nhap thang vao day :");
	scanf("%d", &thang);
	
	printf(" Hay nhap nam vao day : ");
	scanf ("%d", &nam );
	


    switch( thang ){
    	case 1: case 3: case 5: case 7: case 8 : case 10: case 12:
    		if( ngay > 0 && ngay < 32 ){
    			printf ("Ngay thang nam hop le " );
			} else{
				printf("Ngay thang nam khong hop le ");
			}
			break; 
		case 4 : case 6: case 9 : case 11:
			if ( ngay > 0 && ngay < 31 ){
				printf("Ngay thang nam hop le ");
			} else{
				printf(" Ngay thang nam khong hop le ");
			}
			break;
		case 2:
	     	if( nam % 4 == 0 && nam % 100 != 0  ){
		    	if( ngay > 0 && ngay < 30 ){
			    	printf("Ngay thang nam hop le  ");
		    	} else {
		    		printf("Ngay thang nam khong hop le ");
				}
	    	} else if ( nam % 4 != 0 && nam % 100 != 0 ){
	    		if ( ngay > 0 && ngay < 29 ){
	    			printf(" Ngay thang nam hop le ");
				} else{
					printf("Ngay thang nam khong hop le ");
				}
			}
	    	break;
}
	return 0;   
}

