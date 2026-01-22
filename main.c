#include <stdio.h>
#include <string.h>
#include "student.h"
#include "check.h"
#include "calculation.h"
#include "report.h"

int main() 
{
    Student s[50];
    int n;
    printf("Enter number of students: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) 
    {
        printf("\nEnter Student %d Details\n", i + 1);
        do 
        {
            printf("Roll Number(25MCMIXX): ");
            scanf("%s", s[i].roll);
        } while (!roll_check(s[i].roll) || !duplicate_roll_check(s[i].roll, s, i));
        getchar();

        do 
        {
            printf("Name: ");
            fgets(s[i].name, sizeof(s[i].name), stdin);
            s[i].name[strcspn(s[i].name, "\n")] = '\0';
        } while (!name_check(s[i].name));


        do 
        {
            printf("Enter Marks: \n");
            for (int j = 0; j < 5; j++) 
            {
                printf("Subject %d Minor: ", j + 1);
                scanf("%d", &s[i].minor[j]);
                printf("Subject %d Major: ", j + 1);
                scanf("%d", &s[i].major[j]);
            }
        } while (!marks_check(s[i].minor, s[i].major));

        calculation(&s[i]);
    }
    output_display(s, n);
    return 0;
}
