/*
    This project is about "Student management"
*/
#include <stdlib.h>
#include <stdio.h>
#include <ctype.h>
#include <string.h>
#include "functions.h"
int main(int argc,char *argv[])
{
    FILE *f=fopen("Student_data.txt","a");
    if (f == NULL) 
    {
        printf("Cannot open Student_data.txt\n");
        return 1;
    }
    fclose(f);
    welcome();
    int number;
    scanf("%d",&number);
    Menu_options menu_number;
    int max_possible_student_num=5000;
    Student *ADA=malloc(max_possible_student_num*sizeof(Student));
    add_students_from_file_to_ADA(ADA,"Student_data.txt",max_possible_student_num);
    if (ADA==NULL)
    {
        printf("No memory\n");
        return 1;
    }
    while (wrong_input_number_detector(number)==0)
    {
        scanf("%d",&number);
    }
    menu_number=number;
    while (menu_number!=exiting)
    {
        if (number==list_with_filter)
        {
            
        }
        else if (number==edit)
        {

        }
        else if (number==delete)
        {
                
        }
        else if (number==search)
        {
            printf("Enter ID of the student(press 0 to exit): ");
            int wanted_id;
            scanf("%d",&wanted_id);
            while (wanted_id!=0)
            {
                show_student_item (ADA,wanted_id,max_possible_student_num);
                printf("Enter ID of the student (press 0 to exit): ");
                scanf("%d",&wanted_id);
            }
            
        }
        else if (number==show_num_students)
        {
            printf("%d student is registered\n",number_of_all_students(max_possible_student_num));
        
        }
        else if (number==sorting_students)
        {
            sorting_students_based_on_GPA(ADA,number_of_all_students(max_possible_student_num));
        }
        else if (number==adding_student)
        {
            add_student(ADA,max_possible_student_num);
        }
        printf("Enter number here: ");
        scanf("%d",&number);
        while (wrong_input_number_detector(number)==0)
        {
            scanf("%d",&number);
        }
        menu_number=number;
    }
    printf("The service is finished.");
    free(ADA);
    return 0;
}