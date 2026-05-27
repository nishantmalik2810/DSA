#include <stdio.h>
int main (){
    int x= 10;
    int arr[]={1,23,17,4,-5,100};
    int *ptr=arr;
    ptr = &x;
   // arr=&x; not allowed
    printf("size of array = %d\n",sizeof(arr));
    printf("size of pointer = %d",sizeof(ptr));
    return 0;
}