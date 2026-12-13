#include <stdio.h>
#include <ctype.h>
#include <string.h>
#include "functions.h"
int wrong_input_number_detector(int n)
{
    if (n<0 || n>7)
    {
        printf("Unsupported number, please enter one of the numbers above: ");
        return 0;
    }
    return 1;
}
void show_student_item (Student *s,int id,int count)
{
    int i;
    for (i=0;i<number_of_all_students(count); i++)
    {
        if (s[i].ID==id)
        {
            printf("Students full name: %s %s\n",s[i].full_name.name,s[i].full_name.surname);
            printf("Students date of birth: %d.%d.%d\n",s[i].date_of_birth.day,s[i].date_of_birth.month,s[i].date_of_birth.year);
            printf("Students major: %s\n",s[i].major);
            printf("Students class: %d\n",s[i].class);
            printf("Students GPA: %.2lf\n",s[i].GPA);
            break;
        }
   }
   if (i==number_of_all_students(count))
   {
    printf("No ID is found.\n");
   }
}
void edit_student_item (Student s)
{

}
void delete_student (Student s)
{

}
void add_student (Student *s,int count)
{
    printf("Enter student information: ");
    int i=number_of_all_students(count);
    FILE *f=fopen("Student_data.txt","a");
    scanf("%24s %24s %d/%d/%d %d %lf %39s %d",s[i].full_name.name,s[i].full_name.surname,&s[i].date_of_birth.day,&s[i].date_of_birth.month,&s[i].date_of_birth.year,&s[i].ID,&s[i].GPA,s[i].major,&s[i].class);
    fprintf(f,"\n%s %s %d/%d/%d %d %.2lf %s %d",s[i].full_name.name,s[i].full_name.surname,s[i].date_of_birth.day,s[i].date_of_birth.month,s[i].date_of_birth.year,s[i].ID,s[i].GPA,s[i].major,s[i].class);
    fclose(f);
    printf("Successfully added\n");
}
void sorting_students_based_on_GPA(Student s[],int count_of_students)
{
    printf("For ascending order enter 1, for descending 2, for exiting 0\n");
    int order;
    printf("Enter order: ");
    scanf("%d",&order);
    while (order!=0)
    {
        while(order!=1 &&order!=2 && order!=0)
        {
            printf("Wrong input, try again: ");
            scanf("%d",&order);
        }
        if (order==1)
        {
            for (int i=0; i<count_of_students; i++)
            {
                for (int j=0;j<count_of_students-i-1;j++)
                {
                    if(s[j].GPA>s[j+1].GPA)
                    {
                        Student temp=s[j];
                        s[j]=s[j+1];
                        s[j+1]=temp;
                    }
                }
            }
        }
        else if (order==2)
        {
            for (int i=0; i<count_of_students; i++)
            {
                for (int j=0;j<count_of_students-i-1;j++)
                {
                    if(s[j].GPA<s[j+1].GPA)
                    {
                        Student temp=s[j];
                        s[j]=s[j+1];
                        s[j+1]=temp;
                    }
                }
            }
        }
        if (order!=0)
        {
            for (int i=0; i<count_of_students; i++)
            {
                printf("%s %s %.2lf\n",s[i].full_name.name,s[i].full_name.surname,s[i].GPA);
            }
        }
        printf("Enter order: ");
        scanf("%d",&order);
    }
    printf("Returning main page\n");
}
void welcome()
{
    printf("      || **Welcome To The Student Management Portal** || \n\nPlease enter one of the numbers below to access the matching service \n");
    printf("---------------------------------------------------------------------\n");
    printf("*|| For exiting this page-> 0\n");
    printf("*|| For listing students based on filter-> 1\n");
    printf("*|| For editing information about students -> 2\n");
    printf("*|| For deleting student -> 3\n");
    printf("*|| For searching information about students -> 4\n");
    printf("*|| For showing the number of enrolled students-> 5\n");
    printf("*|| For sorting students based on GPA-> 6\n");
    printf("*|| For adding new student-> 7\n");
    printf("Enter number here: ");
}
int number_of_all_students(int max_possible_student_count)
{
    FILE *f=fopen("Student_data.txt","r");
    int count=0;
    int i=0;
    char line[100];
    while (i<max_possible_student_count&& fgets(line,100,f)!=NULL)
    {
        i++;
        count++;
    }
    fclose(f);
    return count;
}
void add_students_from_file_to_ADA (Student *s,char *file,int count)
{
    FILE *f=fopen(file,"r");
    int i=0;
    while (i<number_of_all_students(count)&&fscanf(f,"%24s %24s %d/%d/%d %d %lf %39s %d",s[i].full_name.name,s[i].full_name.surname,&s[i].date_of_birth.day,&s[i].date_of_birth.month,&s[i].date_of_birth.year,&s[i].ID,&s[i].GPA,s[i].major,&s[i].class)==9)
    {
        i++;
    }
    fclose(f);
}