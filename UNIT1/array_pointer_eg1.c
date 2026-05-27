#include <stdio.h>
int arr[]={1,23,17,4,-5,100};
int main (){
    for(int i=0;i<6;i++){
        printf("%d",arr[i]);
        printf("\t%d",*(arr+i));
        printf("\n");
    }
    return 0;
}