#include <stdio.h>

int main (){
    int a[50][50];
    
    int n,m;
    printf("Nhap vao so phan tu cua cot ban muon nhap: ");
    scanf("%d",&n);
    printf("Nhap vao so phan tu cua hang ban muon nhap: ");
    scanf("%d",&m);
    
    printf("Nhap cac phan tu cua ma tran:\n");
    for (int i = 0; i < n; i++) {

        for (int j = 0; j < m; j++) {
            printf("a[%d][%d] = ", i, j);
            scanf("%d", &a[i][j]);
        }
    }
    printf("Mang sau khi nhap la: \n");
    for(int i = 0; i < n; i++){

        for(int j = 0; j < m; j++){
            printf("%3d",a[i][j]);
        }
        printf("\n");
    }
    printf("Cac phan tu cua mang nam tren duong bien la:\n");
    for(int i = 0; i < n; i++){

        for(int j = 0; j < m; j++){
            if( i == 0 || i == n-1){
                printf("%3d",a[i][j]);
            }else{
                if(j == 0 || j == m-1){
                    printf("%3d",a[i][j]);
                }else{
                    printf("   ");
                }
            }
        }
        printf("\n");
    }
    return 0;
}