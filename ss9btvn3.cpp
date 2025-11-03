#include <stdio.h>

int main (){
	int n,i;
	printf ("nhap phan tu n :");
	scanf("%d",&n);
	int a[n];
	
	for ( i =0; i<n;i++){
	printf("nhap cac phan tu %d",i+1);
	scanf ("%d",&a[i]);
	
	}
	printf ("cac phan tu trong mang %d\n");
	for (int i =0; i<n;i++){
	
	printf("%d",&a[i]);
    }
    return 0;
	}
