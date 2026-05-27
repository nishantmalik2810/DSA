#include <stdio.h>
#include <string.h>
// call by value ki terhai bhi pass kr skte hai hum 
struct student{
    int id;
    char name[20];
    float percentage;
};
struct student record;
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