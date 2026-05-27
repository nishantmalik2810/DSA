#include <stdio.h>
int arr[]={1,23,17,4,-5,100};
int *ptr;
int main (){
    ptr=arr;
    for(int i=0;i<6;i++){
        printf("%d",arr[i]);
        printf("\t%d",*(ptr+i));
        printf("\n");
    }
    return 0;
}