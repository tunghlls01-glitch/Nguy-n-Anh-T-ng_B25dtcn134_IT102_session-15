#include<stdio.h>

void array_import_function(int array[], int size){
	for(int i = 0; i < size; i++){
		printf("Nhap array[%d]: ", i);
		scanf("%d", &array[i]); 
	}	
}

int sum_array(int array[], int size){
	int sum = 0; 
	for(int i = 0; i < size; i++){
		sum += array[i]; 
	}
    return sum; 
}

int main(){
	int array[100]; 
    int size;
    
	printf("Nhap so luong phan tu (max 100): ");
    
	if (scanf("%d", &size) != 1 || size <= 0 || size > 100) {
	    printf("Loi nhap lieu hoac so luong khong hop le.\n");
	    return 1;
	}
	
	array_import_function(array, size);
	
	int total_sum = sum_array(array, size);
	
	printf("Tong cac phan tu trong mang la: %d\n", total_sum);
	
	return 0;
}
