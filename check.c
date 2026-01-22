#include <stdio.h>
#include <string.h>
#include "check.h"

int roll_check(char roll[]) 
{
    if (strlen(roll) != 8)
    {
        printf("ERROR: Check the length of roll number");
        return 0;
    } 
    if (!(roll[0]=='2' && roll[1]=='5' && roll[2]=='M' && roll[3]=='C' && roll[4]=='M' && roll[5]=='I' && roll[6]>='0' && roll[6]<='9' && roll[7]>='0' && roll[7]<='9'))
    {
        printf("ERROR: Enter valid Roll number, check format\n");
        return 0;
    }
    return 1;
}

int duplicate_roll_check(char roll[], Student s[], int count)
{
    for (int i = 0; i < count; i++)
    {
        if (strcmp(roll, s[i].roll) == 0)
        {
            printf("ERROR: Roll Number already exists. Enter new roll number.\n");
            return 0;
        }
    }
    return 1;
}


int name_check(char name[]) 
{
    if (strlen(name) == 0) 
    {
        printf("ERROR: Name cannot be of length 0\n");
        return 0;
    }

    for (int i = 0; name[i]; i++) 
    {
        if (!((name[i]>='A' && name[i]<='Z') || (name[i]>='a' && name[i]<='z') || name[i]==' ')) 
        {
            printf("ERROR: Name should not contain numbers or special characters\n");
            return 0;
        }
    }
    return 1;
}

int marks_check(int minor[], int major[]) 
{
    for (int i = 0; i < 5; i++) 
    {
        if (minor[i] < 0 || minor[i] > 40 || major[i] < 0 || major[i] > 60) 
        {
            printf("ERROR: Marks out of bound, check and re-enter\n");
            return 0;
        }
    }
    return 1;
}
