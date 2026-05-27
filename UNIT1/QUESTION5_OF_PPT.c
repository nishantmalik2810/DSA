#include <stdio.h>

struct date{
    int day;
    int month;
    int year;
};
struct employee{
    char name[20];
    int id;
    int salary;
    struct date dob;
};
void menu(){
    int x;
    printf("ENTER NUMBER OF EMPLOYEE :-- ");
    scanf("%d",&x);
    struct employee s[x];
    for(int i=0;i<x;i++){
        printf("Enter name of employee %d :-- ",i+1);
        scanf("%s",&s[i].name);
        printf("Enter id of employee %d :-- ",i+1);
        scanf("%d",&s[i].id);
        printf("Enter salary of employee %d :-- ",i+1);
        scanf("%d",&s[i].salary);
        printf("Enter date of birth of employee %d :-- ",i+1);
        scanf("%d",&s[i].dob.day);
        scanf("%d",&s[i].dob.month);
        scanf("%d",&s[i].dob.year);
    }
    printf("\n\n\t\tDISPLAYING DATA\n\n");
    for(int i=0;i<x;i++){
        printf("NAME = %s\t\tID = %d\t\tSALARY = %d\t\tDATE OF BIRTH = %d-%d-%d\n",s[i].name,s[i].id,s[i].salary,s[i].dob.day,s[i].dob.month,s[i].dob.year);
    }
}
int main(){
    menu();
    return 0;
}

