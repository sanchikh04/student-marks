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
    printf("%s, your total marks are: %d\n", name, total);
    return 0;
}