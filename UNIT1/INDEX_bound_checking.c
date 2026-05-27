#include <stdio.h>
int main(){
    int arr[2]={1,2};
    arr[-5]=4;
    printf("%d\n",arr[-5]);
    printf("%d",arr[3]);
    return 0;
}