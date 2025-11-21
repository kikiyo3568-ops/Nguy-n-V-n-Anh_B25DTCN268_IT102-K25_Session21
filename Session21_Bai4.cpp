#include <stdio.h>
#include <string.h>

typedef struct {
    char title[100];
    char author[50];
    float price;
} Book;

int main() {
    Book books[3];
    for (int i = 0; i < 3; i++) {
        printf("Nhap thong tin sach thu %d:\n", i + 1);
        printf("Ten sach: ");
        fgets(books[i].title, sizeof(books[i].title), stdin);
        books[i].title[strcspn(books[i].title, "\n")] = '\0';
        printf("Tac gia: ");
        fgets(books[i].author, sizeof(books[i].author), stdin);
        books[i].author[strcspn(books[i].author, "\n")] = '\0';
        printf("Gia: ");
        scanf("%f", &books[i].price);
        getchar();
    }

    printf("\nDanh sach cac cuon sach:\n");
    for (int i = 0; i < 3; i++) {
        printf("%d. %s | %s | %.2f\n", i + 1, books[i].title, books[i].author, books[i].price);
    }

    return 0;
}
