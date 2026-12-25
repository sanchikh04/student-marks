#include<stdio.h>
int main() {
    char name[50];
    printf("Enter your name: ");
    scanf("%49s", name);
    int marks[3],total=0;
    for(int i=0;i<3;i++){
        printf("Enter marks for subject %d: ", i+1);
        scanf("%d", &marks[i]);
        total += marks[i];
    }
    float percentage=total/3.0;
    printf("%s, your total marks are %d and percentage is: %.2f\n", name, total, percentage);
    return 0;
}