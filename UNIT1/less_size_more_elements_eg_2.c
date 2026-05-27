#include<stdio.h>
 int main()
 {
 int arr[3]={1,2,3,9,10};
 printf("%p\n%p\n%p\n%p\n%p\n\n\n",arr,arr+1,arr+2,arr+3,
 arr+4);
 printf("%p\n%p\n%p\n%p\n%p\n",&arr[0],&arr[1],&arr[2],&
 arr[3],&arr[4]);
 printf("%d\n%d\n%d\n%d\n%d\n",arr[0],arr[1],arr[2],arr[3]
 ,arr[4]);
 return 0;
 }