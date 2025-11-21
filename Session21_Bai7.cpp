#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define MAX 100

typedef struct {
    char maSach[20], tenSach[50], tacGia[50], theLoai[30];
    float giaTien;
} Book;

Book listBooks[MAX];
int n_books = 0;

void nhapDanhSachSach();
void hienThiDanhSachSach();
void themSachTaiViTri();
void xoaSachTheoMa();
void capNhatSachTheoMa();
void sapXepSachTheoGiaTang();
void sapXepSachTheoGiaGiam();
void timKiemSachTheoTen();
int timViTriTheoMa(char ma[]);

int main() {
    int choose;
    while (1) {
        system("cls");
        printf("----------- QUAN LY SACH ------------");
        printf("\n1. Nhap so luong va thong tin sach");
        printf("\n2. Hien thi thong tin sach");
        printf("\n3. Them sach vao vi tri");
        printf("\n4. Xoa sach theo ma sach");
        printf("\n5. Cap nhat thong tin sach theo ma sach");
        printf("\n6. Sap xep sach theo gia (tang)");
        printf("\n7. Sap xep sach theo gia (giam)");
        printf("\n8. Tim kiem sach theo ten");
        printf("\n9. Thoat");
        printf("\nMoi chon: ");
        scanf("%d", &choose);
        fflush(stdin);
        switch (choose) {
            case 1: nhapDanhSachSach(); break;
            case 2: hienThiDanhSachSach(); break;
            case 3: themSachTaiViTri(); break;
            case 4: xoaSachTheoMa(); break;
            case 5: capNhatSachTheoMa(); break;
            case 6: sapXepSachTheoGiaTang(); break;
            case 7: sapXepSachTheoGiaGiam(); break;
            case 8: timKiemSachTheoTen(); break;
            case 9: exit(0);
            default: printf("\nLoi - Khong chon tu 1 den 9"); getchar();
        }
    }
}

void nhapDanhSachSach() {
    int soLuong;
    printf("Nhap so luong sach: ");
    scanf("%d", &soLuong);
    fflush(stdin);
    for (int i = 0; i < soLuong; i++) {
        Book b;
        printf("\nNhap ma sach: "); gets(b.maSach);
        printf("Nhap ten sach: "); gets(b.tenSach);
        printf("Nhap tac gia: "); gets(b.tacGia);
        printf("Nhap the loai: "); gets(b.theLoai);
        printf("Nhap gia tien: "); scanf("%f", &b.giaTien);
        fflush(stdin);
        listBooks[n_books++] = b;
    }
}

void hienThiDanhSachSach() {
    if (n_books == 0) {
        printf("\nDanh sach sach rong!");
    } else {
        printf("\n%-15s %-25s %-20s %-15s %-10s\n", "Ma Sach", "Ten Sach", "Tac Gia", "The Loai", "Gia");
        for (int i = 0; i < n_books; i++) {
            Book b = listBooks[i];
            printf("%-15s %-25s %-20s %-15s %-10.2f\n", b.maSach, b.tenSach, b.tacGia, b.theLoai, b.giaTien);
        }
    }
    getchar();
}

void themSachTaiViTri() {
    int pos;
    Book b;
    printf("Nhap vi tri can chen (0-%d): ", n_books);
    scanf("%d", &pos);
    fflush(stdin);
    if (pos < 0 || pos > n_books) {
        printf("\nVi tri khong hop le!");
        getchar();
        return;
    }
    printf("Nhap ma sach: "); gets(b.maSach);
    printf("Nhap ten sach: "); gets(b.tenSach);
    printf("Nhap tac gia: "); gets(b.tacGia);
    printf("Nhap the loai: "); gets(b.theLoai);
    printf("Nhap gia tien: "); scanf("%f", &b.giaTien);
    fflush(stdin);
    for (int i = n_books; i > pos; i--) {
        listBooks[i] = listBooks[i - 1];
    }
    listBooks[pos] = b;
    n_books++;
    printf("\nDa them sach vao vi tri %d", pos);
    getchar();
}

void xoaSachTheoMa() {
    char ma[20];
    printf("Nhap ma sach can xoa: ");
    gets(ma);
    int pos = timViTriTheoMa(ma);
    if (pos == -1) {
        printf("\nKhong tim thay ma sach!");
    } else {
        for (int i = pos; i < n_books - 1; i++) {
            listBooks[i] = listBooks[i + 1];
        }
        n_books--;
        printf("\nDa xoa sach co ma %s", ma);
    }
    getchar();
}

void capNhatSachTheoMa() {
    char ma[20];
    printf("Nhap ma sach can cap nhat: ");
    gets(ma);
    int pos = timViTriTheoMa(ma);
    if (pos == -1) {
        printf("\nKhong tim thay ma sach!");
    } else {
        Book *b = &listBooks[pos];
        printf("Nhap ten sach moi: "); gets(b->tenSach);
        printf("Nhap tac gia moi: "); gets(b->tacGia);
        printf("Nhap the loai moi: "); gets(b->theLoai);
        printf("Nhap gia tien moi: "); scanf("%f", &b->giaTien);
        fflush(stdin);
        printf("\nDa cap nhat thong tin sach!");
    }
    getchar();
}

void sapXepSachTheoGiaTang() {
    for (int i = 0; i < n_books - 1; i++) {
        for (int j = i + 1; j < n_books; j++) {
            if (listBooks[i].giaTien > listBooks[j].giaTien) {
                Book temp = listBooks[i];
                listBooks[i] = listBooks[j];
                listBooks[j] = temp;
            }
        }
    }
    printf("\nDa sap xep tang dan theo gia!");
    getchar();
}

void sapXepSachTheoGiaGiam() {
    for (int i = 0; i < n_books - 1; i++) {
        for (int j = i + 1; j < n_books; j++) {
            if (listBooks[i].giaTien < listBooks[j].giaTien) {
                Book temp = listBooks[i];
                listBooks[i] = listBooks[j];
                listBooks[j] = temp;
            }
        }
    }
    printf("\nDa sap xep giam dan theo gia!");
    getchar();
}

void timKiemSachTheoTen() {
    char ten[50];
    printf("Nhap ten sach can tim: ");
    gets(ten);
    int found = 0;
    for (int i = 0; i < n_books; i++) {
        if (strstr(listBooks[i].tenSach, ten)) {
            Book b = listBooks[i];
            printf("%-15s %-25s %-20s %-15s %-10.2f\n", b.maSach, b.tenSach, b.tacGia, b.theLoai, b.giaTien);
            found = 1;
        }
    }
    if (!found) printf("\nKhong tim thay sach!");
    getchar();
}

int timViTriTheoMa(char ma[]) {
    for (int i = 0; i < n_books; i++) {
        if (strcmp(listBooks[i].maSach, ma) == 0) return i;
    }
    return -1;
}
