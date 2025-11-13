#include <stdio.h>

// Hàm tìm ph?n t? có t?n su?t xu?t hi?n ít nh?t
int phanTuTanSuatItNhat(int a[], int n) {
    int dem[100]; // m?ng luu t?n su?t
    for (int i = 0; i < n; i++) {
        dem[i] = 1;
        for (int j = i + 1; j < n; j++) {
            if (a[i] == a[j]) {
                dem[i]++;
            }
        }
    }

    // Ðánh d?u các ph?n t? trùng dã du?c tính
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            if (a[i] == a[j]) {
                dem[j] = 0; // dánh d?u là ph?n t? trùng
            }
        }
    }

    int min = 9999;
    int ketQua = a[0];
    for (int i = 0; i < n; i++) {
        if (dem[i] != 0 && dem[i] < min) {
            min = dem[i];
            ketQua = a[i];
        }
    }

    return ketQua;
}

int main() {
    int a[100], n;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    printf("Nhap cac phan tu cua mang:\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    int kq = phanTuTanSuatItNhat(a, n);
    printf("Phan tu co tan suat xuat hien it nhat la: %d\n", kq);

    return 0;
}


