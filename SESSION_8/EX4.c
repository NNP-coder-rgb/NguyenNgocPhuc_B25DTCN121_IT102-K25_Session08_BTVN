#include <stdio.h>

int main (){
    int a[101];
    int n;
    printf("Nhap vao so phan tu ma ban muon nhap: ");
    scanf("%d",&n);

    for(int i = 0; i < n; i++){
        printf("phan tu thu %d la: ", i+1);
        scanf("%d",&a[i]);
    }
    return 0;
}