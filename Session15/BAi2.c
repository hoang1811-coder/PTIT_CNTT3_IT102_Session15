#include <stdio.h>
int inputNumber(int a) {
    int firstNumber = a % 10;
    int secondNumber = (a % 100)/ 10;
    int thirdNumber = (a % 1000)/ 100;
    int fourNumber = (a % 10000)/ 1000;
    int fiveNumber = (a % 100000)/ 10000;

    int result = firstNumber + secondNumber + thirdNumber + fourNumber + fiveNumber;
    printf("Tong = %d\n", result);
    return a;
}
int main() {
    int a;
    printf("Hay nhap mot so nguyen bat ki:");
    scanf("%d", &a);
    inputNumber(a);
    return 0;
}