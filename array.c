#include <stdio.h>

int main() {
    float marks[6];
    int size = 6;

    printf("Enter marks for 6 courses:\n");
    for (int i = 0; i < size; i++) {
        printf("Course %d: ", i + 1);
        scanf("%f", &marks[i]); 
    }

    printf("\nMarks for each course:\n");
    for (int i = 0; i < size; i++) {
        printf("Course %d: %.1f\n", i + 1, marks[i]); 
    }

    return 0;
}