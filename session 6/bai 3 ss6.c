#include<stdio.h>

int main (){
	
	int n, i, sum = 0;
	printf("Nhap so nguyen n : ");
	scanf("%d",&n);
	
	
	if (n <= 0){
	printf("Vui long nhap so nguyen duong! \n");
	
	return 0 ;
	}		
	for ( i = 1 ; i <= n; i++ ){
		sum+= i;
	}
		printf("Tong = %d \n",sum);
	return 0;

	
}
