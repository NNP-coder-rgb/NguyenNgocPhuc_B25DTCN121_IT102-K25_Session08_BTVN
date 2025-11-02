#include <stdio.h>

int main (){
    int a[100];
    int n;
    printf("Nhap vao phan tu ban muon nhap la: ");
    scanf("%d",&n);

    for(int i = 0; i < n; i++){
        printf("Phan tu thu %d :", i+1);
        scanf("%d",&a[i]);
    }
    int max_i;
    int max = a[0];
    for(int i = 1; i < n; i++){
        if(a[i] > max){
            max = a[i];
            max_i = i;
            
        }
    }
    int min = a[0];
    for(int i = 1; i < n; i++){
        if(a[i] < min){
            min = a[i];
        }
    }
    printf("phan tu lon nhat co gia tri la: %d\n",max_i);
    printf("Phan tu nho nhat co gia tri la: %d",min);
    return 0;
}