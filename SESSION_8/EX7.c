#include <stdio.h>

int main(){
    int a[101];
    int n,i;
    printf("so phan tu ban muon nhap la: ");
    scanf("%d", &n);
    do{
        for(int i = 0; i < n; i++){
            printf("Nhap phan tu thu %d:",i+1);
            scanf("%d",&a[i]);
        
        if(a[i] % 2 == 0){
            printf("Nhap lai phan tu thu %d:",i+1);
            scanf("%d",&a[i]);
        }
        }
        
    }while(a[i] % 2 == 1);
    return 0;
}