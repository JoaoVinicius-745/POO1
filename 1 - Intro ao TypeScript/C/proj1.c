#include <stdio.h>
#include <string.h>

#define MAX_GRADES 10  
#define MAX_NAME 50     

typedef struct {
    char name[MAX_NAME];
    int grades[MAX_GRADES];
    int gradeCount;
} Student;

void addGrade(Student *s, int grade) {
    if (s->gradeCount < MAX_GRADES) {
        s->grades[s->gradeCount++] = grade;
    }
}

float average(const Student *s) {
    if (s->gradeCount == 0) return 0;
    int sum = 0;
    for (int i = 0; i < s->gradeCount; i++) {
        sum += s->grades[i];
    }
    return (float)sum / s->gradeCount;
}

int main() {
    Student maria = {"Maria", {0}, 0};
    Student joao = {"João", {0}, 0};
    Student ana = {"Ana", {0}, 0};

    addGrade(&maria, 8);
    addGrade(&maria, 9);
    addGrade(&maria, 10);

    addGrade(&joao, 5);
    addGrade(&joao, 6);

    addGrade(&ana, 7);
    addGrade(&ana, 8);
    addGrade(&ana, 9);

    Student students[] = {maria, joao, ana};
    int totalStudents = sizeof(students) / sizeof(students[0]);

    for (int i = 0; i < totalStudents; i++) {
        printf("%s - Média: %.2f\n", students[i].name, average(&students[i]));
    }

    return 0;
}
