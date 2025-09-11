#include <stdio.h>
#include <stdlib.h>

int upIdx(int idx){
    return (idx == 9) ? 0 : idx + 1;
}

int main(){
    
    char numstr [10];
    printf("숫자를 입력하세요: ");
    scanf("%s", numstr);

    int num = atoi(numstr); 

    int idx = 0;

    FILE *file;

    char filename[50];
    sprintf(filename, "output/display_%s.txt", numstr);
    
    file = fopen(filename, "w");

    for(int i = 1; i <= num; i++) {
        for (int j=0; j<num-i; j++){
            fprintf(file, " ");

        }
        for (int j2=0; j2<i; j2++){
            idx = upIdx(idx);
            fprintf(file, "%d", idx);
        }
            fprintf(file, "\n");
    }

    fclose(file);


    return 0;
}