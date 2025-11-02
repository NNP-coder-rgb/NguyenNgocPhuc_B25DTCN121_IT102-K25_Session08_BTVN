#include <stdio.h>

int main (){
    int a[50][50];
    int n,m;
    printf("Nhap vao so hang m: ");
    scanf("%d",&n);

    printf("Nhap vao so cot n: ");
    scanf("%d",&m);

    for(int i = 0; i < n; i++){

        for(int j = 0; j < m; j++){
            printf("a[%d][%d] = ",i,j);
            scanf("%d",&a[i][j]);
        }
    }
    printf("Ma tran sau khi nhap la: \n");
    for(int i = 0; i < n; i++){
        
        for(int j = 0; j < m; j++){
            printf("%4d",a[i][j]);
        }
        printf("\n");
    }
    return 0;
}