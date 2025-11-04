#include <stdio.h>

int main() {
    int n, i, j, id, temp;
    int price[100];
    int left, right, mid, found = 0;

    printf("Nhap so luong san pham: ");
    scanf("%d", &n);

    printf("Nhap gia ban cua tung san pham:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &price[i]);
    }

    printf("Nhap ma san pham can tim (index tu 0 den %d): ", n - 1);
    scanf("%d", &id);

    left = 0;
    right = n - 1;

    while (left <= right) {
        mid = (left + right) / 2;
        if (mid == id) {
            printf("Gia cua san pham co ma %d la: %d\n", id, price[mid]);
            found = 1;
            break;
        } else if (mid < id) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }

    if (!found) {
        printf("Khong tim thay san pham co ma %d.\n", id);
    }

    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (price[j] > price[j + 1]) {
                temp = price[j];
                price[j] = price[j + 1];
                price[j + 1] = temp;
            }
        }
    }

    printf("Danh sach gia san pham sau khi sap xep tang dan:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", price[i]);
    }
    printf("\n");

    return 0;
}

