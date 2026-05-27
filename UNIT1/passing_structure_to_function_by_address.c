#include <stdio.h>
#include <string.h>

struct student{
    int id;
    char name[20];
    float percentage;
};
void function(struct student *record){
    record->id=record->id+2;
    printf(" Id of void function is: %d \n", record->id);
    printf(" Name is: %s \n", record->name);
	printf(" Percentage is: %f \n",(*record).percentage);
}
int main(){
    struct student record={1,"Raju", 86.5};
    function(&record);
    printf("\nid of main function is %d", record.id);
    return 0;
}