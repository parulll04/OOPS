// program to store details of multiple students using structure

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
  struct student s[100];
  int n;
  printf("\n-------------------------STUDENT DETAILS--------------------------------\n");
  printf("Enter number of numbers: ");
  scanf("%d",&n);
  for(int i=1 ; i <= n; i++)
  {
  printf("\nEnter details of student %d:---\n",i);
  printf("\nEnter student roll no.  : ");
  scanf("%d",&s[i].rollno);
  printf("Enter student name      : ");
  scanf("%s",s[i].name);
  printf("Enter student dob       : ");
  scanf("%s",s[i].dob);
  printf("Enter student mobile no.: ");
  scanf("%d",&s[i].mob);

  }


  printf("\n--------------------------STUDENT RECORDS---------------------------------\n");
  for(int i=1 ; i <= n; i++)
  {

  printf("\n----Student %d record---- \n",i);
  printf("\nStudent rollno. :%d",s[i].rollno);
  printf("\nStudent name    :%s",s[i].name);
  printf("\nStudent dob.    :%s",s[i].dob);
  printf("\nStudent rollno. :%d",s[i].mob);
  }


  getch();
}
