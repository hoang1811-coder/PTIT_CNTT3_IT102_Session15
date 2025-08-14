#include <stdio.h>
void sumArray(int arr[]) {
    int size;
    printf("Hay nhap so phan tu cua mang: ");
    scanf("%d", &size);
    for (int i=0; i<size; i++) {
        printf("Hay nhap phan tu arr[%d] = ",i);
        scanf("%d", &arr[i]);
    }
    int sum = 0;
    for (int i=0; i<size; i++) {
        sum += arr[i];
    }
    printf("Tong cac so nguyen trong mang la = %d\n", sum);

}
int main() {
    int arr[100];
    sumArray(arr);
    return 0;
}