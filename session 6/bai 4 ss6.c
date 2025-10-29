#include<stdio.h>

int main(){
	
	int number, i,x ;
	
	printf("Moi ban nhap so nguyen duong (1-10):");
	scanf("%d",&number);
	
	if (number <1 || number > 10){
		printf("Vui long nhap so phu hop!\n");
		return 0;
	}
 	for ( i = 1; i <= 10; i++) {
        x= number *i;
		printf("%d x %d = %d\n", number, i, x);
    }

    return 0;
}




