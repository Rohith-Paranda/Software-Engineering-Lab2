#include "grade.h"

Grade grade_calc(int marks) 
{
    if (marks >= 90) return O;
    else if (marks >= 85) return A_P;
    else if (marks >= 75) return A;
    else if (marks >= 65) return B_P;
    else if (marks >= 60) return B;
    else if (marks >= 55) return C;
    else if (marks >= 50) return D;
    else return F;
}
const char* grade_to_string(Grade g) 
{
    switch (g) 
    {
        case O: return "O";
        case A_P: return "A+";
        case A: return "A";
        case B_P: return "B+";
        case B: return "B";
        case C: return "C";
        case D: return "D";
        default: return "F";
    }
}
