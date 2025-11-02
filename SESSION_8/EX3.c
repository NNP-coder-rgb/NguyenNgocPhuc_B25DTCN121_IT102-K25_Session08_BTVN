#include <stdio.h>

int main (){
    int a[5] = {1,2,3,4,5};
    
    int test = 1;
    for(int i = 0; i < 5; i ++){
        if(a[i] % 2 != 0){
            printf("%d  ",a[i]);
            test = 0;
        }
    }
    if(test == 1){
        printf("Mang khong chua so chan ");
    }

    return 0;
}