#include <stdio.h>

int removeDuplicates(int arr[], int size) {
    if (size == 0 || size == 1) {
        return size;
    }
    
    int new_size = 1;
    
    for (int i = 1; i < size; i++) {
        int is_duplicate = 0;
        
        for (int j = 0; j < new_size; j++) {
            if (arr[i] == arr[j]) {
                is_duplicate = 1;
                break;
            }
        }
        
        if (!is_duplicate) {
            arr[new_size] = arr[i];
            new_size++;
        }
    }
    
    return new_size;
}

void printArray(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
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
    
    printf("Mang truoc khi loai bo trung lap: ");
    printArray(arr, size);
    
    int new_size = removeDuplicates(arr, size);
    
    printf("Mang sau khi loai bo trung lap: ");
    printArray(arr, new_size);
    printf("So phan tu con lai: %d\n", new_size);
    
    return 0;
}
