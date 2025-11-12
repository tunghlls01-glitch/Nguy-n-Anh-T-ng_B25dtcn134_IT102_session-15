#include <stdio.h>

int findLeastFrequent(int arr[], int size) {
    if (size == 0) {
        return -1;
    }
    
    int min_frequency = size + 1;
    int least_frequent_element = arr[0];
    
    for (int i = 0; i < size; i++) {
        int count = 0;
        
        for (int j = 0; j < size; j++) {
            if (arr[i] == arr[j]) {
                count++;
            }
        }
        
        if (count < min_frequency) {
            min_frequency = count;
            least_frequent_element = arr[i];
        }
    }
    
    return least_frequent_element;
}

int main() {
    int size;
    
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &size);
    
    int arr[size];
    
    printf("Nhap cac phan tu cua mang:\n");
    for (int i = 0; i < size; i++) {
        printf("Phan tu %d: ", i + 1);
        scanf("%d", &arr[i]);
    }
    
    int result = findLeastFrequent(arr, size);
    
    printf("Phan tu xuat hien it nhat trong mang la: %d\n", result);
    
    return 0;
}
