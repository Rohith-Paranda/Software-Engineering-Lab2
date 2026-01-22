#ifndef STUDENT_H
#define STUDENT_H

typedef enum { O, A_P, A, B_P, B, C, D, F } Grade;

typedef struct {
    char roll[9];
    char name[50];
    int minor[5];
    int major[5];
    int sub_total[5];
    Grade sub_grade[5];
    int total;
    float percentage;
    Grade final_grade;
} Student;

#endif
