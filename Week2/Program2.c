#include <stdio.h>
#include <stdlib.h>

int main(){
    int num[5];
    int sum = 0;
    for(int i = 0; i < 5; i++){
        scanf("%d", &num[i]);
        sum += num[i];
    }

    float mean = sum / 5.0;
    
    float num2[5];
    
    for(int i = 0; i < 5; i++){
        num2[i] = abs(mean - num[i]);
    }

    int min = 0; // 어짜피 자연수임
    int minidx = 0;

    for(int j = 0; j < 5; j++) {
        if (j < num2[j]){
            j = num2[j];
            minidx = j;
        }
    }
    printf("average = %0.1f =>", mean);
    printf("%d", num[minidx]);
    

}