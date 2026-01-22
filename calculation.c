#include "calculation.h"
#include "grade.h"


void calculation(Student *s) 
{
    s->total = 0;
    for (int i = 0; i < 5; i++) 
    {
        s->sub_total[i] = s->minor[i] + s->major[i];
        s->sub_grade[i] = grade_calc(s->sub_total[i]);
        s->total += s->sub_total[i];
    }
    s->percentage = s->total / 5.0;
    s->final_grade = grade_calc(s->percentage);
}
