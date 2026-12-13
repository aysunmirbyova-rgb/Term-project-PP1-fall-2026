typedef struct 
{
    char name[25],surname[25];
} full_name_of_student;

typedef struct
{
    int day, month, year;
} date;

typedef struct Student
{
    full_name_of_student full_name;
    date date_of_birth;
    int ID;
    double GPA;
    char major[40];
    int class;
} Student;
typedef enum {exiting,list_with_filter,edit,delete,search,show_num_students,sorting_students,adding_student
}Menu_options;

void show_student_item (Student *s, int id, int count);
void edit_student_item (Student s);
void delete_student (Student s);
void add_student (Student *s,int count);
void welcome();
void sorting_students_based_on_GPA(Student s[],int count_of_students);
int wrong_input_number_detector(int n);
int number_of_all_students(int max_possible_student_count);
void add_students_from_file_to_ADA (Student *s,char *file,int count);
