#include <stdio.h>

int main() {
    int n, i, x, left, right, mid;
    int a[100];
    int found = 0;

    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    printf("Nhap cac phan tu cua mang (da sap xep tang dan):\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    printf("Nhap so can tim: ");
    scanf("%d", &x);

    left = 0;
    right = n - 1;

    while (left <= right) {
        mid = (left + right) / 2;

        if (a[mid] == x) {
            printf("Tim thay %d tai chi so %d.\n", x, mid);
            found = 1;
            break;
        } else if (a[mid] < x) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }

    if (!found) {
        printf("Khong tim thay.\n");
    }

    return 0;
}
