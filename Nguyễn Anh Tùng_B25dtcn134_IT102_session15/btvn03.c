#include<stdio.h>

int integer_invert_function(int n){
	int reversed = 0;
    int remainder;
	while(n != 0){
		remainder = n % 10;
		reversed = reversed * 10 + remainder;
		n /= 10;
	}
    return reversed;
}

int main(){
	int n, result; 
	printf("Nhap mot so nguyen: ");
	if (scanf("%d", &n) != 1) {
	    printf("Loi nhap lieu.\n");
	    return 1;
	}
	result = integer_invert_function(n);

	printf("So dao nguoc la: %d\n", result);
	
	return 0;
}
