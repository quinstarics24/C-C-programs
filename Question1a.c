#include<stdio.h>

void displayArray(float mark[8]){
    int i = 0;
    while (i<8){
        printf("%.2f\n",mark[i]);
        i = i + 1;
    }
}


int main(){

    int i = 0;
    float marks[8];
    while (i<8){
        printf("Enter a mark: ");
        scanf("%f",&marks[i]);
        i = i + 1;
    }

    displayArray(marks);

    return 0;
}
