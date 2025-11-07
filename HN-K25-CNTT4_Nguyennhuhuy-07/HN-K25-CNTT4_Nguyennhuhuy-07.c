#include <stdio.h>

int main() {
    int arr[100], n = 0;
    int i, j, choice, pos, value, min, sum = 0, x, found;

    do {
        printf("\n================== MENU====================\n");
        printf("1. Nhap so luong va gia tri phan tu\n");
        printf("2.In ra cac phan tu\n");
        printf("3. Tinh tong binh phuong cac phan tu\n");
        printf("4. In ra gia tri nho nhat\n");
        printf("5.them mot phan tu vao dau mang\n");
        printf("6 Xoa phan tu tai vi tri cu the\n");
        printf("7. sap xep giam dan\n");
        printf("8. Kiem tra ton tai\n");
        printf("0. Thoat\n");
        printf("nhap lua chon:");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("nhap so luong phan tu (toi da 100): ");
                scanf("%d", &n);
                for (i = 0; i < n; i++){
                    printf("nhap arr[%d]: ", i);
                    scanf("%d", &arr[i]);
                }
                break;

            case 2:
                printf("cac phan tu");
                for (i = 0; i < n; i++) {
                    printf("%d ",arr[i]);
                }
                printf("\n");
                break;

            case 3:
                sum =0;
                for (i = 0; i < n; i++) {
                    sum += arr[i] * arr[i];
                }
                printf("tong binh phuongcac phan tu %d\n", sum);
                break;
            case 4:
                if (n == 0) {
                    printf("mang rong\n");
                } else {
                    min = arr[0];
                    for (i = 1; i < n; i++){
                        if (arr[i] < min)
                            min = arr[i];
                    }
                    printf("gia tri nho nhat %d\n", min);
                }
                break;

            case 5:
                if (n >= 100) {
                    printf("mang day\n");
                } else {
                    printf("nhap gia tri can them vao dau mang");
                    scanf("%d", &value);
                    for (i = n; i > 0; i--) {
                        arr[i] = arr[i - 1];
                    }
                    arr[0] = value;
                    n++;
                    printf("da them\n");
                }
                break;
                
            case 6:
                if (n == 0) {
                    printf("nang rong\n");
                } else {
                    printf("nhap vi tri can xoa (0-%d): ", n - 1);
                    scanf("%d", &pos);
                    if (pos < 0 || pos >= n) {
                        printf("khong hop le!\n");
                    } else {
                        for (i = pos; i < n - 1; i++) {
                            arr[i] = arr[i + 1];
                        }
                        n--;
                        printf("da xoa\n");
                    }
                }
                break;

            case 7:
                for (i = 1; i < n; i++) {
                    value = arr[i];
                    j = i - 1;
                    while (j >= 0 && arr[j] < value){
                        arr[j + 1] = arr[j];
                        j--;
                    }
                    arr[j + 1] = value;
                }
                printf("da sap xep giam dan\n");
                break;

            case 8:
                printf("nhap gia tri can tim");
                scanf("%d", &x);
                found = 0;
                for (i = 0; i < n; i++){
                    if (arr[i] == x) {
                        found = 1;
                        break;
                    }
                }
                if (found)
                    printf("tim thay %d tai vi tri %d\n", x, i);
                else
                    printf("khong tim thay\n");
                break;

            case 0:
                printf("ket thuc\n");
                break;

            default:
                printf("lua chon khong hop le\n");
        }
    } while (choice != 0);

    return 0;
}
