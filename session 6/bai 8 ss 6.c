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
	int tempA = a, tempB = b;
	while( b !=0){
	
	 temp = a % b;
        a = b;
        b = temp;
    }

   
	

	int total = (tempA * tempB ) / a;
	 printf("Boi chung nho nhat la: %d\n", total);
	
    return 0;

}	
