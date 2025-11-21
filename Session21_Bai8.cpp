#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define MAX 100

typedef struct {
    char maSP[20], tenSP[50];
    float giaNhap, giaBan;
    int soLuong;
} SanPham;

SanPham listSP[MAX];
int n_sp = 0;
float doanhThu = 0;

void nhapDanhSachSP();
void hienThiDanhSachSP();
void nhapSanPham();
void capNhatSanPham();
void sapXepTang();
void sapXepGiam();
void timKiemSanPham();
void banSanPham();
int timViTriTheoMa(char ma[]);

int main() {
    int choose;
    while (1) {
        system("cls");
        printf("----------- QUAN LY SAN PHAM ------------");
        printf("\n1. Nhap so luong va thong tin san pham");
        printf("\n2. Hien thi danh sach san pham");
        printf("\n3. Nhap san pham");
        printf("\n4. Cap nhat thong tin san pham");
        printf("\n5. Sap xep san pham theo gia tang");
        printf("\n6. Sap xep san pham theo gia giam");
        printf("\n7. Tim kiem san pham");
        printf("\n8. Ban san pham");
        printf("\n9. Doanh thu hien tai");
        printf("\n10. Thoat");
        printf("\nMoi chon: ");
        scanf("%d", &choose);
        fflush(stdin);
        switch (choose) {
            case 1: nhapDanhSachSP(); break;
            case 2: hienThiDanhSachSP(); break;
            case 3: nhapSanPham(); break;
            case 4: capNhatSanPham(); break;
            case 5: sapXepTang(); break;
            case 6: sapXepGiam(); break;
            case 7: timKiemSanPham(); break;
            case 8: banSanPham(); break;
            case 9: printf("\nDoanh thu hien tai: %.2f", doanhThu); getchar(); break;
            case 10: exit(0);
            default: printf("\nLoi - Khong chon tu 1 den 10"); getchar();
        }
    }
}

void nhapDanhSachSP() {
    int soLuong;
    printf("Nhap so luong san pham: ");
    scanf("%d", &soLuong);
    fflush(stdin);
    for (int i = 0; i < soLuong; i++) {
        SanPham sp;
        printf("\nNhap ma SP: "); gets(sp.maSP);
        printf("Nhap ten SP: "); gets(sp.tenSP);
        printf("Nhap gia nhap: "); scanf("%f", &sp.giaNhap);
        printf("Nhap gia ban: "); scanf("%f", &sp.giaBan);
        printf("Nhap so luong: "); scanf("%d", &sp.soLuong);
        fflush(stdin);
        listSP[n_sp++] = sp;
        doanhThu -= sp.soLuong * sp.giaNhap;
    }
}

void hienThiDanhSachSP() {
    if (n_sp == 0) {
        printf("\nDanh sach san pham rong!");
    } else {
        printf("\n%-15s %-20s %-10s %-10s %-10s\n", "Ma SP", "Ten SP", "Gia Nhap", "Gia Ban", "So Luong");
        for (int i = 0; i < n_sp; i++) {
            SanPham sp = listSP[i];
            printf("%-15s %-20s %-10.2f %-10.2f %-10d\n", sp.maSP, sp.tenSP, sp.giaNhap, sp.giaBan, sp.soLuong);
        }
    }
    getchar();
}

void nhapSanPham() {
    SanPham sp;
    printf("Nhap ma SP: "); gets(sp.maSP);
    int pos = timViTriTheoMa(sp.maSP);
    if (pos != -1) {
        int sl;
        printf("San pham da ton tai. Nhap so luong them: ");
        scanf("%d", &sl);
        listSP[pos].soLuong += sl;
        doanhThu -= sl * listSP[pos].giaNhap;
    } else {
        printf("Nhap ten SP: "); gets(sp.tenSP);
        printf("Nhap gia nhap: "); scanf("%f", &sp.giaNhap);
        printf("Nhap gia ban: "); scanf("%f", &sp.giaBan);
        printf("Nhap so luong: "); scanf("%d", &sp.soLuong);
        fflush(stdin);
        listSP[n_sp++] = sp;
        doanhThu -= sp.soLuong * sp.giaNhap;
    }
    getchar();
}

void capNhatSanPham() {
    char ma[20];
    printf("Nhap ma SP can cap nhat: ");
    gets(ma);
    int pos = timViTriTheoMa(ma);
    if (pos == -1) {
        printf("\nKhong tim thay san pham!");
    } else {
        SanPham *sp = &listSP[pos];
        printf("Nhap ten SP moi: "); gets(sp->tenSP);
        printf("Nhap gia nhap moi: "); scanf("%f", &sp->giaNhap);
        printf("Nhap gia ban moi: "); scanf("%f", &sp->giaBan);
        printf("Nhap so luong moi: "); scanf("%d", &sp->soLuong);
        fflush(stdin);
        printf("\nDa cap nhat thong tin san pham!");
    }
    getchar();
}

void sapXepTang() {
    for (int i = 0; i < n_sp - 1; i++) {
        for (int j = i + 1; j < n_sp; j++) {
            if (listSP[i].giaBan > listSP[j].giaBan) {
                SanPham temp = listSP[i];
                listSP[i] = listSP[j];
                listSP[j] = temp;
            }
        }
    }
    printf("\nDa sap xep tang dan theo gia ban!");
    getchar();
}

void sapXepGiam() {
    for (int i = 0; i < n_sp - 1; i++) {
        for (int j = i + 1; j < n_sp; j++) {
            if (listSP[i].giaBan < listSP[j].giaBan) {
                SanPham temp = listSP[i];
                listSP[i] = listSP[j];
                listSP[j] = temp;
            }
        }
    }
    printf("\nDa sap xep giam dan theo gia ban!");
    getchar();
}

void timKiemSanPham() {
    char ten[50];
    printf("Nhap ten san pham can tim: ");
    gets(ten);
    int found = 0;
    for (int i = 0; i < n_sp; i++) {
        if (strstr(listSP[i].tenSP, ten)) {
            SanPham sp = listSP[i];
            printf("%-15s %-20s %-10.2f %-10.2f %-10d\n", sp.maSP, sp.tenSP, sp.giaNhap, sp.giaBan, sp.soLuong);
            found = 1;
        }
    }
    if (!found) printf("\nKhong tim thay san pham!");
    getchar();
}

void banSanPham() {
    char ma[20];
    int sl;
    printf("Nhap ma SP can ban: ");
    gets(ma);
    int pos = timViTriTheoMa(ma);
    if (pos == -1) {
        printf("\nKhong tim thay san pham!");
    } else {
        printf("Nhap so luong can ban: ");
        scanf("%d", &sl);
        fflush(stdin);
        if (sl > listSP[pos].soLuong) {
            printf("\nKhong con du hang!");
        } else if (listSP[pos].soLuong == 0) {
            printf("\nHet hang!");
        } else {
            listSP[pos].soLuong -= sl;
            doanhThu += sl * listSP[pos].giaBan;
            printf("\nDa ban %d san pham!", sl);
        }
    }
    getchar();
}

int timViTriTheoMa(char ma[]) {
    for (int i = 0; i < n_sp; i++) {
        if (strcmp(listSP[i].maSP, ma) == 0) return i;
    }
    return -1;
}
