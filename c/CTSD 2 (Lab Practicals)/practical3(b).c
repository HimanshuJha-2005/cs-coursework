#include<stdio.h>
#include<stdlib.h>

struct Student {
    int roll_no;
    char name[10];
    char gender[10];
    int sub[5];
    int total;
    float per;
} std[5];

int inputStdData();
int displayStdData();
void sort_structure(int n);

int main() {
    inputStdData();
    displayStdData();
    sort_structure(5);
    return 0;
}

int inputStdData() {
    int i, j;
    for (i = 0; i < 5; i++) {
        printf("\nEnter the Roll NO for Student %d ", i + 1);
        scanf("%d", &std[i].roll_no);
        printf("\nEnter the Name of Student %d: ", i + 1);
        scanf("%s", std[i].name);
        printf("\nEnter the Gender for Student %d ", i + 1);
        scanf("%s", std[i].gender);
        printf("\nEnter the 5 subject marks for Student %d ", i + 1);
        for (j = 0; j < 5; j++) {
            printf("\nSubject %d ", j + 1);
            scanf("%d", &std[i].sub[j]);
            std[i].total += std[i].sub[j];
        }
        std[i].per = (float) std[i].total / 5;
    }
    return 0;
}

int displayStdData() {
    int i, j;
    printf("\n\nStudent Records: \n");
    for (i = 0; i < 5; i++) {
        printf("\n\nRoll NO: %d", std[i].roll_no);
        printf("\nName: %s", std[i].name);
        printf("\nGender: %s", std[i].gender);
        printf("\nSubject marks: \n");
        for (j = 0; j < 5; j++) {
            printf("\n Subject %d = %d", j + 1, std[i].sub[j]);
        }
        printf("\nTotal marks: %d\tPercentage: %.2f", std[i].total, std[i].per);
    }
    return 0;
}

void sort_structure(int no) {
    int i, j;
    struct Student temp;
    for (i = 0; i < no - 1; i++) {
        for (j = 0; j < no - i - 1; j++) {
            if (std[j].per < std[j + 1].per) {
                temp = std[j];
                std[j] = std[j + 1];
                std[j + 1] = temp;
            }
        }
    }
    printf("\n\nPercentage-wise Student data: \n");
    displayStdData();
}
