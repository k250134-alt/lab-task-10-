#include <stdio.h>
#include <string.h>

#define MAX_STUDENTS 4
#define MAX_COURSES 5
#define MAX_NAME_LENGTH 20
#define MAX_COURSE_LENGTH 30

typedef struct {
    char name[MAX_NAME_LENGTH];
    char courses[MAX_COURSES][MAX_COURSE_LENGTH];
    int numCourses;
} Student;
void displayStudentCourses(Student students[], int numStudents);
void findStudentsTakingCourse(Student students[], int numStudents, char *courseName);
void identifyOverloadedStudents(Student students[], int numStudents, int maxCourses);
int countCourses(char courses[][MAX_COURSE_LENGTH], int numCourses);

int main() {
    Student students[MAX_STUDENTS] = {
        {"sara", {{"Math"}, {"Physics"}, {"Chemistry"}, {"Biology"}}, 4},
                {"ali", {{"Physics"}, {"History"}, {"English"}}, 3},
         {"hina", {{"Math"}, {"Computer Science"}, {"Physics"}, {"Chemistry"}, {"Biology"}}, 5},
           {"arham", {{"History"}, {"English"}}, 2}
    };

    int numStudents = MAX_STUDENTS;
    int maxCourses = 3;
    char searchCourse[MAX_COURSE_LENGTH];
    printf("### Registered Courses for Each Student ###\n");
    displayStudentCourses(students, numStudents);
    printf("\nEnter a course name to find students: ");
    fgets(searchCourse, sizeof(searchCourse), stdin);
    searchCourse[strcspn(searchCourse, "\n")] = 0; 
    printf("### Students Taking '%s' ###\n", searchCourse);
    findStudentsTakingCourse(students, numStudents, searchCourse);
    printf("\n### Overloaded Students (more than %d courses) ###\n", maxCourses);
    identifyOverloadedStudents(students, numStudents, maxCourses);

    return 0;
}
void displayStudentCourses(Student students[], int numStudents) {
	int i;
    for ( i = 0; i < numStudents; i++) {
        printf("%s is taking %d course(s): ", students[i].name, students[i].numCourses);
        int j;
        for ( j = 0; j < students[i].numCourses; j++) {
            printf("%s", students[i].courses[j]);
            if (j < students[i].numCourses - 1) printf(", ");
        }
        printf("\n");
    }
}
void findStudentsTakingCourse(Student students[], int numStudents, char *courseName) {
    printf("Students taking '%s':\n", courseName);
    int found = 0;
    int i;
    for ( i = 0; i < numStudents; i++) {
    	int j;
        for ( j = 0; j < students[i].numCourses; j++) {
            if (strcmp(students[i].courses[j], courseName) == 0) {
                printf("- %s\n", students[i].name);
                found = 1;
                break;
            }
        }
    }
    if (!found) {
        printf("No students found taking '%s'.\n", courseName);
    }
}
void identifyOverloadedStudents(Student students[], int numStudents, int maxCourses) {
    int overloaded = 0;
    int i;
    for ( i = 0; i < numStudents; i++) {
        if (students[i].numCourses > maxCourses) {
            printf("%s is overloaded with %d courses.\n", students[i].name, students[i].numCourses);
            overloaded = 1;
        }
    }
    if (!overloaded) {
        printf("No students are overloaded (taking more than %d courses).\n", maxCourses);
    }
}


