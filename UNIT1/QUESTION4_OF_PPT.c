#include <stdio.h>
#include <string.h>
struct student{
    char fname[50];
    char lname[50];
    float salary;
};
void sorting(struct student std[],int x){
    for(int i=0;i<5;i++){
        int minimum_index=i;
        for(int j=i+1;j<5;j++){
            if(strcmp(std[minimum_index].fname,std[j].fname)>0){
                minimum_index=j;
            }
        }
        char temp[20];
        strcpy(temp,std[i].fname);
        strcpy(std[i].fname,std[minimum_index].fname);
        strcpy(std[minimum_index].fname,temp);

    }
    for(int i=0;i<5;i++){
        int minimum_index=i;
        for(int j=i+1;j<5;j++){
            if(strcmp(std[minimum_index].lname,std[j].lname)>0){
                minimum_index=j;
            }
        }
        char temp[20];
        strcpy(temp,std[i].lname);
        strcpy(std[i].lname,std[minimum_index].lname);
        strcpy(std[minimum_index].lname,temp);

    }
    for(int i=0;i<5;i++){
        int minimum_index=i;
        for(int j=i+1;j<5;j++){
            if(std[j].salary<std[minimum_index].salary){
                minimum_index=j;
            }
        }
        int temp = std[i].salary;
        std[i].salary = std[minimum_index].salary;
        std[minimum_index].salary = temp;

    }
        printf("\n\n\tDISPLAYING DATA\n\n");
    for(int j=0;j<5;j++){
        printf("Name = %s\t\tAddress =%s\t\tSalary = %f\n",std[j].fname,std[j].lname,std[j].salary);
    }
}
void menu(){
    struct student std[5];
    for(int j=0;j<5;j++){
        printf("Enter name of employee %d :-- ",j+1);
        scanf("%s",&std[j].fname);
        printf("Enter address of employee %d :-- ",j+1);
        scanf("%s",&std[j].lname);
        printf("Enter salary of employee %d :-- ",j+1);
        scanf("%f",&std[j].salary);
    }
    sorting(std,5);
}
int main(){
    menu();
    return 0;
}