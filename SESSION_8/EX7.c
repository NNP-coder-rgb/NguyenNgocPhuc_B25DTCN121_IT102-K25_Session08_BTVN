#include <stdio.h>

int main() {
    int n, i, num;
    
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
    
    int a[n];
    
    for(i = 0; i < n; i++) {
        do {
            printf("arr[%d] = ", i);
            scanf("%d", &num);
            
            if(num % 2 == 0) {
                printf("So vua nhap khong phai so le. Vui long nhap lai!\n");
            }
        } while(num % 2 == 0);
        
        a[i] = num;
    }
    
    printf("Mang da nhap: ");
    for(i = 0; i < n; i++) {
        printf("arr[%d] = %d    ",i, a[i]);
    }
    printf("\n");
    
    return 0;
}
