#include <stdio.h>
#include <string.h>

typedef struct {
    char name[50];
    int age;
    float grade;
} Student;

int main() {
    Student students[5];
    char searchName[50];
    int found = 0;

    for (int i = 0; i < 5; i++) {
        printf("Nhap thong tin hoc sinh thu %d:\n", i + 1);
        printf("Ten: ");
        fgets(students[i].name, sizeof(students[i].name), stdin);
        students[i].name[strcspn(students[i].name, "\n")] = '\0';
        printf("Tuoi: ");
        scanf("%d", &students[i].age);
        printf("Diem trung binh: ");
        scanf("%f", &students[i].grade);
        getchar();
    }

    printf("\nNhap ten hoc sinh can tim: ");
    fgets(searchName, sizeof(searchName), stdin);
    searchName[strcspn(searchName, "\n")] = '\0';

    for (int i = 0; i < 5; i++) {
        if (strcmp(students[i].name, searchName) == 0) {
            printf("\nThong tin hoc sinh tim thay:\n");
            printf("Ten: %s\nTuoi: %d\nDiem trung binh: %.2f\n",
                   students[i].name, students[i].age, students[i].grade);
            found = 1;
            break;
        }
    }

    if (!found) {
        printf("\nKhong tim thay hoc sinh co ten %s\n", searchName);
    }

    return 0;
}
