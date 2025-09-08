#include <stdio.h>
#define MAX_NUM 100

int main() {
    
    int num = 0;
    scanf("%d", &num);
    if (num > MAX_NUM){
        printf("input is bigger then Max");
    }

    float data[num];
    float sum = 0;
    float max = 0;
    float min = 0;
    float VAR = 0;

    for(int i = 0; i < num; i++){
        scanf("%f", &data[i]);
        if (i == 0){
            max = data[i];
            min = data[i]; 
        }
        if (data[i] > max){
            max = data[i];           
        }
        if (data[i] < min){
            min = data[i];           
        }
        sum += data[i];
        VAR += data[i]*data[i];
    }

    float mean = sum/num;
    printf("sum = %f \n", sum);
    printf("max = %f \n", max);
    printf("min = %f \n", min);
    printf("mean = %f \n", mean);
    printf("var = %f \n", VAR/num-mean*mean);


    printf("6번 문제\n");


    sum = 0;
    VAR = 0;
    
    for(int i = 0; i < num; i++){
        if (data[i] == min || data[i] == max){
            data[i] = 0;
        }
        sum += data[i];
        VAR += data[i] * data[i];
    }
    mean = sum/(num-2);
    printf("no max and min, mean = %f \n", mean);
    printf("no max and min, var = %f \n", (VAR/(num-2))-mean*mean);

}