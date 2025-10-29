#include<stdio.h>

int main(){
	
	int a, b, temp;
	
	printf("Moi ban nhap so thu nhat:");
	scanf("%d",&a);
	printf("Moi ban nhap so thu hai :");
	scanf("%d",&b);
	
	if (a< 0 || b < 0){
		printf("vui long nhap 2 so duong! \n");
		return 0;
	}
	while( b !=0){
	
	 temp = a % b;
        a = b;
        b = temp;
    }

    printf("Uoc chung lon nhat la: %d\n", a);

    return 0;

}
