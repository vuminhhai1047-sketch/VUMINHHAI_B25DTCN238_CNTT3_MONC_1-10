#include <stdio.h>

int main(){
	
	int dau_thang, cuoi_thang;
	printf("Nhap so dien dau thang vao day : ");
	scanf("%d", &dau_thang );
	printf("Nhap so dien cuoi thang vao day : ");
	scanf("%d", &cuoi_thang );
	
	int so_dien_tieu_thu = cuoi_thang - dau_thang;
	printf("So dien tieu thu la = %d", so_dien_tieu_thu);
	
	if( so_dien_tieu_thu >= 0 && so_dien_tieu_thu < 50 ){
		int tien_dien = so_dien_tieu_thu * 10.000 ;
		printf("\nSo tien dien la = %d ", tien_dien );
	} else if ( so_dien_tieu_thu >=50 && so_dien_tieu_thu < 100 ){
		int tien_dien = 50 * 10000 + ( so_dien_tieu_thu - 50 ) * 15000;
		printf("\nSo tien dien la = %d ", tien_dien);
	} else if ( so_dien_tieu_thu >= 100 && so_dien_tieu_thu < 150 ){
		int tien_dien = 50 * 10000 + 50 * 15000 + (so_dien_tieu_thu - 100) * 20000;
		printf("\nSo tien dien la = %d ", tien_dien);
	} else if (so_dien_tieu_thu >= 150 && so_dien_tieu_thu < 200 ){
		int tien_dien = 50 * 10000 + 50 * 15000 + 50 * 20000 + (so_dien_tieu_thu - 150) * 25000;
		printf("\nSo tien dien la = %d ", tien_dien);
	} else if (so_dien_tieu_thu >=200){
		int tien_dien = 50 * 10000 + 50 * 15000 + 50 * 20000 + 50 * 25000 + (so_dien_tieu_thu - 250) * 30000;
		printf("\nSo tien dien la = %d ", tien_dien);
	}
	return 0;
}

