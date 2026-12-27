// program to store details of multiple students using class

#include <stdio.h>

class student
{
    int rollno;
    char name[25];
    char dob[10];
    int mob;
    
    public:

    void input();
    void output();


};

void student::input()
{
  printf("\nEnter student roll no.  : ");
  scanf("%d",&rollno);
  printf("Enter student name      : ");
  scanf("%s",name);
  printf("Enter student dob       : ");
  scanf("%s",dob);
  printf("Enter student mobile no.: ");
  scanf("%d",&mob);
}

void student::output()
{
  printf("\nStudent rollno. :%d",rollno);
  printf("\nStudent name    :%s",name);
  printf("\nStudent dob.    :%s",dob);
  printf("\nStudent rollno. :%d",mob);

}



int main()
{
  class student s[100];

  int n;
  printf("Enter number of students: ");
  scanf("%d",&n);

  printf("\n-------------------------STUDENT DETAILS-----------------------------------\n");

  for (int i = 1; i <=n ; i++)
  {
    printf("\nStudent %d: \n",i);
    s[i].input();
  }
  
  printf("\n--------------------------STUDENT RECORDS---------------------------------\n");

  for (int i = 1; i <=n ; i++)
  {
    printf("\n---Student %d record---\n",i);
    s[i].output();
  }
  
  return 0;
}
