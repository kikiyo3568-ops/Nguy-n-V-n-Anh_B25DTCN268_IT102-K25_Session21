#include <stdio.h>
#include <string.h>

typedef struct {
    char street[100];
    char city[50];
    int zip;
} Address;

typedef struct {
    char name[50];
    int age;
    Address address;
} Person;

int main() {
    Person person1;
    printf("Nhap ten: ");
    fgets(person1.name, sizeof(person1.name), stdin);
    person1.name[strcspn(person1.name, "\n")] = '\0';
    printf("Nhap tuoi: ");
    scanf("%d", &person1.age);
    getchar();
    printf("Nhap ten duong: ");
    fgets(person1.address.street, sizeof(person1.address.street), stdin);
    person1.address.street[strcspn(person1.address.street, "\n")] = '\0';
    printf("Nhap thanh pho: ");
    fgets(person1.address.city, sizeof(person1.address.city), stdin);
    person1.address.city[strcspn(person1.address.city, "\n")] = '\0';
    printf("Nhap ma buu dien: ");
    scanf("%d", &person1.address.zip);

    printf("\nThong tin ca nhan:\n");
    printf("Ten: %s\n", person1.name);
    printf("Tuoi: %d\n", person1.age);
    printf("Dia chi: %s, %s, %d\n", person1.address.street, person1.address.city, person1.address.zip);

    return 0;
}

