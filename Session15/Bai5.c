#include <stdio.h>

void findArray(int arr[]) {
    int size;
    printf("Moi ban nhap so luong phan tu trong mang: ");
    scanf("%d", &size);

    for (int i = 0; i < size; i++) {
        printf("Hay nhap arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }

    for (int i = 0; i < size - 1; i++) {
        for (int j = i + 1; j < size; j++) {
            if (arr[i] < arr[j]) {
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
    int maxCount = 1, currentCount = 1;
    int mostFreq = arr[0];

    for (int i = 1; i < size; i++) {
        if (arr[i] == arr[i - 1]) {
            currentCount++;
        } else {
            currentCount = 1;
        }
        if (currentCount > maxCount) {
            maxCount = currentCount;
            mostFreq = arr[i];
        }
    }

    printf("So %d xuat hien nhieu nhat voi %d lan\n", mostFreq, maxCount);
}

int main() {
    int arr[100];
    findArray(arr);
    return 0;
}
