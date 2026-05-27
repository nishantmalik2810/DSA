#include<stdio.h>
struct student
{
 char name[20];
 int age;
 float marks;
};
struct student s[3];
int i,j;
void ask()
{
 for(i=0;i<3;i++)
 {
  printf("\nEnter %dst student record",i+1);
  printf("\nStudent name");
  //scanf (" %s", s[i].name);  is mai space ke baad ka kuch capture nhi ho sskta 
 //scanf (" %[^\n]%*c", s[i].name);   here[^\n] is used taki new line jb tk na aaye scanf data leta rhe space ke sth bhii
 fgets(s[i].name, sizeof(s[i].name), stdin); // best way

  printf("\nStudent age");
  scanf("%d",&s[i].age);
  printf("\nStudent marks");
  scanf("%f",&s[i].marks);
 }
 printf("\nDisplaying Student record\n");
 for(i=0;i<3;i++)
 {
  printf("\nStudent name is %s",s[i].name);
  printf("\nStudent age is %d",s[i].age);
  printf("\nStudent marks is %f",s[i].marks);
 }
}
int main()
{
 ask();
}
