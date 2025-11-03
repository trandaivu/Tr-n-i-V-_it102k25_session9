#include <stdio.h>

int main() {
    int n, a[100], i, x, found = 0;
    printf("Nhap n: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }

    printf("Nhap gia tri can tim x: ");
    scanf("%d", &x);

    for (i = 0; i < n; i++) {
        if (a[i] == x) {
            printf("x xuat hien o vi tri %d\n", i);
            found = 1;
        }
    }

    if (found == 0)
        printf("x khong co trong mang\n");

    return 0;
}
s
