#include <stdio.h>

int main(){
    int num = 0;
    printf("num = ");
    scanf("%d", &num);
    printf("\n\n");

    for(int i = 0; i < num; i++){
        for(int l1 = 1; l1 < num-i; l1++){
            printf(" ");
        }
        for(int l2 = 0; l2 < i; l2++){
            printf("%d", num);
        }
        printf("%d", num);
        for(int r1= 0; r1 < i; r1++){
            printf("%d", num);
        }
        for(int r2 = 1; r2 < num-i; r2++){
            printf(" ");
        }
        printf("\n");
    }
    for(int i = 1; i < num; i++){
        for(int r1= 0; r1 < i; r1++){
            printf(" ");
        }
        for(int r2 = 1; r2 < num-i; r2++){
            printf("%d", num);
        }
        printf("%d", num);
        for(int l1 = 1; l1 < num-i; l1++){
            printf("%d", num);
        }
        for(int l2 = 0; l2 < i; l2++){
            printf(" ");
        }
        printf("\n");
    }
}