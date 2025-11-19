//same as question number 5
#include <stdio.h>
#include <string.h>

int main() {
    char names[5][20];   
    int marks[5];        
    int i;
    int highestMarks = 0;
    char highestScorer[20];
    int sum = 0;
    printf("Same as question 05\n");
    for(i = 0; i < 5; i++) {
        printf("Enter name of student %d: ", i+1);
        scanf("%s", names[i]); 
        printf("Enter marks of %s: ", names[i]);
        scanf("%d", &marks[i]);
    }
    strcpy(highestScorer, names[0]);
    highestMarks = marks[0];
    sum = marks[0];

    for(i = 1; i < 5; i++) {
        sum += marks[i];
        if(marks[i] > highestMarks) {
            highestMarks = marks[i];
            strcpy(highestScorer, names[i]);
        }
    }
    printf("\nStudent Marks:\n");
    printf("Name\tMarks\n");
    printf("--------------------\n");
    for(i = 0; i < 5; i++) {
        printf("%s\t%d\n", names[i], marks[i]);
    }
    printf("\nHighest Scorer: %s with %d marks\n", highestScorer, highestMarks);
    printf("Average Marks: %.2f\n", sum / 5.0);

    return 0;
}

