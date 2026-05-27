#include <stdio.h>
struct student{
    char fname[50];
    char lname[50];
    int roll;
    float salary;
};
void sorting(struct student std[],int x){
    float total =0;
    for(int i=0;i<x;i++){
        total= total+std[i].salary;
    }
        printf("\n\n\tDISPLAYING DATA\n\n");
    for(int j=0;j<x;j++){
        printf("Name = %s\t\tAddress =%s\t\tAge = %d\t\tSalary = %f\n",std[j].fname,std[j].lname,std[j].roll,std[j].salary);
    }
    printf("\n\nAverage Salary = %f",total/x);
}
void menu(){
    int x;
    printf("Enter number of employee :-- ");
    scanf("%d",&x);
    struct student std[x];
    for(int j=0;j<x;j++){
        printf("Enter name of employee %d :-- ",j+1);
        scanf("%s",&std[j].fname);
        printf("Enter address of employee %d :-- ",j+1);
        scanf("%s",&std[j].lname);
        printf("Enter age of employee %d :-- ",j+1);
        scanf("%d",&std[j].roll);
        printf("Enter salary of employee %d :-- ",j+1);
        scanf("%f",&std[j].salary);
    }
    sorting(std,x);
}
int main(){
    menu();
    return 0;
}