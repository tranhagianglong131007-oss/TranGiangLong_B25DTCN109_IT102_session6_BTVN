#include<stdio.h>

int main(){
	int n, reverseN = 0;
	printf("Nhap vao n: ");
	scanf("%d", &n);
	while(n != 0){
		int tmp = n % 10;
		reverseN = reverseN * 10 + tmp;
		n /= 10;
	}
	while(reverseN != 0 ){
		int tmp = reverseN % 10;
		printf("%d \t", tmp);
		reverseN /= 10;
	}
	
	return 0;
}

