#include <stdio.h>

int sum_of_digits(int n) {
    int sum = 0;
    n = abs(n); 
    
    while (n != 0) {
        sum += n % 10; 
        n /= 10;
    }
    return sum; 
}

int main() {
    int number_to_check, digit_sum;
                                  
    printf("\n--- Tinh Tong Cac Chu So ---\n");
    printf("Nhap mot so nguyen bat ky (vi du: 12345): ");
    
    if (scanf("%d", &number_to_check) != 1) {
        printf("Loi nhap lieu.\n");
        return 1;
    }
    
    digit_sum = sum_of_digits(number_to_check);
    printf("Tong cac chu so cua so %d la: %d\n", number_to_check, digit_sum);
    
    return 0;
}
