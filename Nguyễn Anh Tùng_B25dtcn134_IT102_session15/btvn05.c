#include <stdio.h>

int findMostFrequentElement(int arr[], int size, int *count_ptr) {
    if (size <= 0) {
        *count_ptr = 0;
        return 0;
    }

    int max_count = 0;
    int most_frequent_element = arr[0];

    for (int i = 0; i < size; i++) {
        int current_element = arr[i];
        int current_count = 0;
        for (int j = 0; j < size; j++) {
            if (arr[j] == current_element) {
                current_count++;
            }
        }
        if (current_count > max_count) {
            max_count = current_count;
            most_frequent_element = current_element;
        }
    }

    *count_ptr = max_count;
    
    return most_frequent_element;
}

int main() {
    int numbers[] = {1, 3, 2, 1, 4, 1, 3, 1, 5};
    int n = sizeof(numbers) / sizeof(numbers[0]);
    int max_freq_count = 0; 
    int frequent_element = findMostFrequentElement(numbers, n, &max_freq_count);

    printf("Mang ban dau: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", numbers[i]);
    }
    printf("\n");
    printf("Phan tu xuat hien nhieu nhat: %d\n", frequent_element);
    printf("So lan xuat hien: %d\n", max_freq_count);

    return 0;
}
