#include <stdio.h>
#include <string.h>

typedef struct {
    char name[50];
    float price;
    int quantity;
} Product;

int main() {
    Product products[5];
    float tongGiaTri = 0;

    for (int i = 0; i < 5; i++) {
        printf("Nhap thong tin san pham thu %d:\n", i + 1);
        printf("Ten san pham: ");
        fgets(products[i].name, sizeof(products[i].name), stdin);
        products[i].name[strcspn(products[i].name, "\n")] = '\0';
        printf("Gia: ");
        scanf("%f", &products[i].price);
        printf("So luong: ");
        scanf("%d", &products[i].quantity);
        getchar();
        tongGiaTri += products[i].price * products[i].quantity;
    }

    printf("\nDanh sach san pham:\n");
    for (int i = 0; i < 5; i++) {
        printf("%d. %s | Gia: %.2f | So luong: %d | Thanh tien: %.2f\n",
               i + 1, products[i].name, products[i].price, products[i].quantity,
               products[i].price * products[i].quantity);
    }

    printf("\nTong gia tri tat ca san pham: %.2f\n", tongGiaTri);

    return 0;
}

