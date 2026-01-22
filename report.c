#include <stdio.h>
#include "report.h"
#include "grade.h"

void output_display(Student s[], int n) 
{
    FILE *fp = fopen("students.txt", "w");
    float avg = 0, high, low;
    int grade_count[8] = {0};
    printf("\nRoll\t\tName\tS1\tS2\tS3\tS4\tS5\tTotal\t%%\tGrade\n");
    fprintf(fp, "Roll\t\tName\tS1\tS2\tS3\tS4\tS5\tTotal\t%%\tGrade\n");
    high = low = s[0].percentage;

    for (int i = 0; i < n; i++) 
    {
        printf("%s\t%s\t", s[i].roll, s[i].name);
        fprintf(fp, "%s\t%s\t", s[i].roll, s[i].name);

        for (int j = 0; j < 5; j++) 
        {
            printf("%d(%s)\t", s[i].sub_total[j], grade_to_string(s[i].sub_grade[j]));
            fprintf(fp, "%d(%s)\t", s[i].sub_total[j], grade_to_string(s[i].sub_grade[j]));
        }

        printf("%d\t%.2f\t%s\n", s[i].total, s[i].percentage, grade_to_string(s[i].final_grade));
        fprintf(fp, "%d\t%.2f\t%s\n", s[i].total, s[i].percentage, grade_to_string(s[i].final_grade));

        avg += s[i].percentage;
        if (s[i].percentage > high)
        {
            high = s[i].percentage;
        } 
        if (s[i].percentage < low)
        {
            low  = s[i].percentage;
        }  
        grade_count[s[i].final_grade]++;
    }
    avg = avg/n;
    printf("\nClass Average: %.2f\nHighest: %.2f\nLowest: %.2f\n", avg, high, low);
    fprintf(fp, "\nClass Average: %.2f\nHighest: %.2f\nLowest: %.2f\n", avg, high, low);
    printf("\nFinal Grade Distribution:\n");
    fprintf(fp, "\nFinal Grade Distribution:\n");
    for (int i = 0; i < 8; i++) 
    {
        printf("%s : %d\n", grade_to_string(i), grade_count[i]);
        fprintf(fp, "%s : %d\n", grade_to_string(i), grade_count[i]);
    }
    fclose(fp);
}
