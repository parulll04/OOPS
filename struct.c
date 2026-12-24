// program to store details of a student using structure

#include <stdio.h>
#include <conio.h>

struct student
{
    int rollno;
    char name[25];
    char dob[10];
    int mob;

};

void main()
{
  struct student s;
  printf("\n-------------------------STUDENT DETAILS--------------------------------\n");
  printf("\nEnter student roll no.  : ");
  scanf("%d",&s.rollno);
  printf("\nEnter student name      : ");
  scanf("%s",s.name);
  printf("\nEnter student dob       : ");
  scanf("%s",s.dob);
  printf("\nEnter studnet mobile no.: ");
  scanf("%d",&s.mob);

  printf("\n--------------------------STUDENT RECORDS---------------------------------\n");
  printf("\nStudent rollno. :%d",s.rollno);
  printf("\nStudent name    :%s",s.name);
  printf("\nStudent dob.    :%s",s.dob);
  printf("\nStudent rollno. :%d",s.mob);


  getch();
}
