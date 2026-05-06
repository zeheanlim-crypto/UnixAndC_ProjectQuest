#ifndef students_h
#define students.h

#define MAX_STUDENTS 100

struct Student{
    char stud_Id[10];
    char stud_Name[40];
    char stud_Email[23];
    char stud_Unit_Id[10];
    char stud_Class_Type[10];
};

int getStudentCount();
int getRejectedCount();
struct Student* getStudents();

#endif
