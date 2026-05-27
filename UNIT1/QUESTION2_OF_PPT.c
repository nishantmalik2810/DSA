#include <stdio.h>
struct student{
    char fname[50];
    char lname[50];
    int roll;
};
void sorting(struct student std[],int x){
    for(int i=0;i<5;i++){
        int minimum_index=i;
        for(int j=i+1;j<5;j++){
            if(std[j].roll<std[minimum_index].roll){
                minimum_index=j;
            }
        }
        int temp = std[i].roll;
        std[i].roll = std[minimum_index].roll;
        std[minimum_index].roll = temp;

    }
        printf("\n\n\tDISPLAYING DATA\n\n");
    for(int j=0;j<5;j++){
        printf("Name = %s %s\t\tRoll no. = %d\n",std[j].fname,std[j].lname,std[j].roll);
    }
}
void menu(){
    struct student std[5];
    for(int j=0;j<5;j++){
        printf("Enter first name of student %d :-- ",j+1);
        scanf("%s",&std[j].fname);
        printf("Enter last name of student %d :-- ",j+1);
        scanf("%s",&std[j].lname);
        printf("Enter roll number of student %d :-- ",j+1);
        scanf("%d",&std[j].roll);
    }
    sorting(std,5);
}
int main(){
    menu();
    return 0;
}