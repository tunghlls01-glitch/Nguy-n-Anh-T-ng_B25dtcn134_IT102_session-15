#include <stdio.h>

int binary_search(int arr[], int size, int target) {
    int left = 0;
    int right = size - 1;
    
    while (left <= right) {
        int mid = left + (right - left) / 2;
        
        if (arr[mid] == target) {
            return mid;
        } else if (arr[mid] < target) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    
    return -1;
}

int main() {
    int size, target;
    
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &size);
    
    int arr[size];
    
    printf("Nhap cac phan tu cua mang (da sap xep tang dan):\n");
    for (int i = 0; i < size; i++) {
        printf("Phan tu %d: ", i + 1);
        scanf("%d", &arr[i]);
    }
    
    printf("Nhap gia tri can tim: ");
    scanf("%d", &target);
    
    int result = binary_search(arr, size, target);
    
    if (result != -1) {
        printf("Tim thay %d tai vi tri %d\n", target, result);
    } else {
        printf("Khong tim thay %d trong mang\n", target);
    }
    
    return 0;
}
