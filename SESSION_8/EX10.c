#include <stdio.h>
#include <math.h>

int main (){
    int a[101];
    int n;
    printf("Enter length of arr: ");
    scanf("%d",&n);

    for(int i = 0; i < n; i++){
        printf("arr[%d] = ", i);
        scanf("%d",&a[i]);
    }
    printf("Mang sau khi nhap la: ");
    for(int i = 0; i < n; i++){
        printf("%d ",a[i]);
    }
    printf("\nCac so nguyen to co trong mang la: ");
    for(int m = 0; m < n; m++){
        int test = 1;
        int x = a[m];
        if(x < 2){
            test = 0;
        }
        for(int i = 2; i <= sqrt(x); i++){
            if(x % i == 0){
                test = 0;
                break;
            }
        }
        if(test == 1){
            printf("%d  ",x);
        }
    }
    return 0;
}