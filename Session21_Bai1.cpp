#include <stdio.h>
#include <string.h>

typedef struct {
    char model[50];
    int year;
    float price;
} Car;

int main() {
    Car myCar;
    strcpy(myCar.model, "Toyota Camry");
    myCar.year = 2022;
    myCar.price = 850000000;

    printf("Thong tin xe:\n");
    printf("Mau xe: %s\n", myCar.model);
    printf("Nam san xuat: %d\n", myCar.year);
    printf("Gia xe: %.2f\n", myCar.price);

    return 0;
}
