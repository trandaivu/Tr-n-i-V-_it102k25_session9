#include <stdio.h>

int main() {
    int n, i;
    int arr[100];
    int chan = 0, le = 0;

    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    // Nhap cac phan tu
    for (i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    printf("\nCac so chan trong mang la: ");
    for (i = 0; i < n; i++) {
        if (arr[i] % 2 == 0) {
            printf("%d ", arr[i]);
            chan++;
        }
    }

    printf("\nCac so le trong mang la: ");
    for (i = 0; i < n; i++) {
        if (arr[i] % 2 != 0) {
            printf("%d ", arr[i]);
            le++;
        }
    }

    printf("\n\nTong so chan = %d", chan);
    printf("\nTong so le = %d\n", le);

    return 0;
}



