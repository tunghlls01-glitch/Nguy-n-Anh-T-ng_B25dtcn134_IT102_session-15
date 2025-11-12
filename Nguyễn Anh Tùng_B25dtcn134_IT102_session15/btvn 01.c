#include<stdio.h>

int subtraction(int a, int b){
	int subtraction = a - b;
	return subtraction;
}

int multiplication(int a, int b){
	int multiplication = a*b;
	return multiplication;
}
int main(){
	int x,y,result_subtraction, result_multiplication;
	
	printf("Nhap so thu nhat: ");
	scanf("%d", &x);
	printf("Nhap so thu hai: ");
	scanf("%d", &y);
	
	result_subtraction = subtraction(x,y);
	printf("hieu hai so la: %d\n", result_subtraction);
	
	result_multiplication = multiplication(x,y);
	printf("Tich hai so la: %d", result_multiplication);
	
	
}
