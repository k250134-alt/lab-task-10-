#include <stdio.h>
#include <string.h>

int main() {
    char names[5][20];   // Array to store 5 student names (max 19 chars each)
    int marks[5];        // Array to store their marks
    int i;
    int highestMarks = 0;
    char highestScorer[20];
    int sum = 0;

    // Input student names and marks
    for(i = 0; i < 5; i++) {
        printf("Enter name of student %d: ", i+1);
        scanf("%s", names[i]);  // Assuming no spaces in names
        printf("Enter marks of %s: ", names[i]);
        scanf("%d", &marks[i]);
    }

    // Find highest scorer and sum of marks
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

    // Print all students and marks
    printf("\nStudent Marks:\n");
    printf("Name\tMarks\n");
    printf("--------------------\n");
    for(i = 0; i < 5; i++) {
        printf("%s\t%d\n", names[i], marks[i]);
    }

    // Print highest scorer and average
    printf("\nHighest Scorer: %s with %d marks\n", highestScorer, highestMarks);
    printf("Average Marks: %.2f\n", sum / 5.0);

    return 0;
}

