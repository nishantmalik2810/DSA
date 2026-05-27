#include <stdio.h>
// ptr[] -- thus generates warning 
/* if we use *ptr -- this will not even generate warning */
int fun(int ptr[]){
    int x=10;
    printf("size of (ptr) = %d\n",sizeof(ptr));
    ptr=&x;
    printf("*ptr = %d\n",*ptr);
    return 0;
}
int main (){
    int arr[]={10,20,30,40,50,60};
    fun(arr);
    return 0;
}