#include <stdio.h>
int main() {
    int a[100], n = 0, chon;
    do {
        printf("\n---------- Quan li so nguyen ----------\n");
        printf("1. Nhap so phan tu va gia tri cho mang\n");
        printf("2. Hien thi mang\n");
        printf("3. Tinh tong cac phan tu trong mang\n");
        printf("4. Them phan tu vao vi tri bat ky\n");
        printf("5. Xoa phan tu o vi tri bat ky\n");
        printf("6. Cap nhat gia tri o vi tri bat ky\n");
        printf("7. Tim kiem phan tu trong mang\n");
        printf("   a) Linear Search\n");
        printf("   b) Binary Search (can mang da sap xep)\n");
        printf("8. Sap xep mang\n");
        printf("   a) Tang dan (Bubble Sort)\n");
        printf("   b) Giam dan (Selection Sort)\n");
        printf("9. Tinh hieu so lon nhat va nho nhat\n");
        printf("10. Thoat\n");
        printf("Nhap lua chon cua ban: ");
        scanf("%d", &chon);
        switch (chon) {
            case 1:
                printf("Nhap vao so phan tu cua mang: ");
                scanf("%d", &n);
                for (int i = 0; i < n; i++) {
                    printf("Nhap phan tu thu %d: ", i + 1);
                    scanf("%d", &a[i]);
                }
                break;
            case 2:
                printf("Mang hien tai: ");
                for (int i = 0; i < n; i++) {
                    printf("%d ", a[i]);
                }
                printf("\n");
                break;
            case 3: {
                int sum = 0;
                for (int i = 0; i < n; i++)
                    sum += a[i];
                printf("Tong cac phan tu trong mang: %d\n", sum);
                break;
            }
            case 4: {
                int x, pos;
                printf("Nhap vi tri muon them: ");
                scanf("%d", &pos);
                if (pos < 0 || pos > n) {
                    printf("Vi tri khong hop le!\n");
                } else {
                    printf("Nhap gia tri muon them: ");
                    scanf("%d", &x);
                    for (int i = n; i > pos; i--) {
                        a[i] = a[i - 1];
                    }
                    a[pos] = x;
                    n++;
                }
                break;
            }
            case 5: {
                int pos;
                printf("Nhap vi tri muon xoa: ");
                scanf("%d", &pos);
                if (pos < 0 || pos >= n) {
                    printf("Vi tri khong hop le!\n");
                } else {
                    for (int i = pos; i < n - 1; i++) {
                        a[i] = a[i + 1];
                    }
                    n--;
                    printf("Da xoa phan tu tai vi tri %d\n", pos);
                }
                break;
            }
            case 6: {
                int pos, k;
                printf("Nhap vi tri muon cap nhat: ");
                scanf("%d", &pos);
                if (pos < 0 || pos >= n) {
                    printf("Vi tri khong hop le!\n");
                } else {
                    printf("Nhap gia tri moi: ");
                    scanf("%d", &k);
                    a[pos] = k;
                    printf("Da cap nhat thanh cong!\n");
                }
                break;
            }
            case 7: {
                char cach;
                printf("Chon cach tim kiem (a: Linear, b: Binary): ");
                scanf(" %c", &cach);
                if (cach == 'a') {
                    int number, found = 0;
                    printf("Nhap phan tu muon tim: ");
                    scanf("%d", &number);
                    for (int i = 0; i < n; i++) {
                        if (a[i] == number) {
                            printf("Tim thay %d tai vi tri %d\n", number, i);
                            found = 1;
                        }
                    }
                    if (!found) printf("Khong tim thay phan tu!\n");
                } else if (cach == 'b') {
                    int k;
                    printf("Nhap gia tri can tim (mang phai duoc sap xep tang dan): ");
                    scanf("%d", &k);
                    int left = 0, right = n - 1, mid, found = -1;
                    while (left <= right) {
                        mid = (left + right) / 2;
                        if (a[mid] == k) {
                            found = mid;
                            break;
                        } else if (a[mid] < k)
                            left = mid + 1;
                        else
                            right = mid - 1;
                    }
                    if (found == -1)
                        printf("Khong tim thay!\n");
                    else
                        printf("Tim thay %d tai vi tri %d\n", k, found);
                } else {
                    printf("Lua chon khong hop le!\n");
                }
                break;
            }
            case 8: {
                char cach;
                printf("Chon cach sap xep (a: tang dan, b: giam dan): ");
                scanf(" %c", &cach);
                if (cach == 'a') {
                    for (int i = 0; i < n - 1; i++) {
                        for (int j = 0; j < n - i - 1; j++) {
                            if (a[j] > a[j + 1]) {
                                int temp = a[j];
                                a[j] = a[j + 1];
                                a[j + 1] = temp;
                            }
                        }
                    }
                } else if (cach == 'b') {
                    for (int i = 0; i < n - 1; i++) {
                        int max = i;
                        for (int j = i + 1; j < n; j++) {
                            if (a[j] > a[max]) max = j;
                        }
                        int temp = a[i];
                        a[i] = a[max];
                        a[max] = temp;
                    }
                } else {
                    printf("Lua chon khong hop le!\n");
                    break;
                }
                printf("Mang sau khi sap xep: ");
                for (int i = 0; i < n; i++) {
                    printf("%d ", a[i]);
                }
                printf("\n");
                break;
            }
            case 9: {
                if (n == 0) {
                    printf("Mang rong!\n");
                    break;
                }
                int min = a[0], max = a[0];
                for (int i = 1; i < n; i++) {
                    if (a[i] > max) max = a[i];
                    if (a[i] < min) min = a[i];
                }
                printf("Hieu giua so lon nhat va nho nhat: %d\n", max - min);
                break;
            }
            case 10:
                printf("Thoat chuong trinh.\n");
                break;

            default:
                printf("Lua chon khong hop le!\n");
        }
    } while (chon != 10);
    return 0;
}

