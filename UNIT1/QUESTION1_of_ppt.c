/*

create a structure name student that has name,roll,and amrks as members. assume appropriate tyeps and size of members write a program using structure to read and display the data entered by the user

*/

#include <stdio.h>
struct student{
    char name[50];
    int roll;
    float marks;
};
void menu(){
    int x;
    printf("Enter the number of students whose data u want to unput :-- ");
    scanf("%d",&x);
    struct student std[x];
    for(int j=0;j<sizeof(std)/sizeof(std[0]);j++){
        printf("Enter name of student %d :-- ",j+1);
        scanf("%s",&std[j].name); // method1 but doesnt take input after space
        // fgets(std[j].name, sizeof(std[x]), stdin); // not working
        printf("Enter roll number of student %d :-- ",j+1);
        scanf("%d",&std[j].roll);
        printf("Enter marks of student %d :-- ",j+1);
        scanf("%f",&std[j].marks);
    }
    printf("\n\n\t\tDISPLAYING DATA\n\n");
    for(int j=0;j<sizeof(std)/sizeof(std[0]);j++){
        printf("Name of student %d is %s\n",j+1,std[j].name);
        printf("Roll number of student %d is %d\n",j+1,std[j].roll);
        printf("Marks of student %d is %f\n",j+1,std[j].marks);
    }
}
int main(){
    menu();
    return 0;
}