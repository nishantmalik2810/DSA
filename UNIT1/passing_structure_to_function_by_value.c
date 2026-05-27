#include <stdio.h>
#include <string.h>

struct student{
    int id;
    char name[20];
    float percentage;
};
void function(struct student record){
    record.id=record.id+2;
    printf(" Id of void function is is: %d \n", record.id);
    printf(" Name is: %s \n", record.name);
	printf(" Percentage is: %f \n", record.percentage);
}
int main(){
    struct student record={1,"Raju", 86.5};   //---> 1st Approach to initialize values
    //record.id=1;
    //record.name="Raju"                                                 // error
    //record.name[20]="Raju";						//---->2nd approach but you get a warning
//strcpy(record.name, "Raju");					//---->3rd approach
    //record.percentage = 86.5; 
    function(record);
    printf("\nid of main function is %d", record.id);
    return 0;
}