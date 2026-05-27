#include <stdio.h>
int age(int *arr,int n){
    float sum=0;
    float avg;
    for (int i=0;i<n;i++){
        printf("Enter the age of %d person :-- ", i+1);
        scanf("%d",&arr[i]);
        sum=sum+arr[i];
    }
    avg=sum/n;
   printf("Average age of all %d person is %f ",n,avg);
}
int main(){
    int n;
    printf("Enter the number of people whose age u want to take :- ");
    scanf("%d",&n);
    int arr[n];
    age(arr,n);
    return 0;
}