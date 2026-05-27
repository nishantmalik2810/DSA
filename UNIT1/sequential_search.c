#include <stdio.h>
int main(){
    int n,q;
    printf("Enter how much element u want to input in an array :-- ");
    scanf("%d",&q);
    int arr[q];
    for(int i=0;i<q;i++){
        printf("Enter element %d :- ",i+1);
        scanf("%d",&arr[i]);
    }
    printf("Enter element to search = ");
    scanf("%d",&n);
    int *p;
    p=arr;
    int count=0;
    for(int i=0;i<sizeof(arr)/sizeof(arr[0]);i++)
    {
            if(n==*p){
                printf("%d is in the array at index %d\n",n,i);
                p=p+1;
                count++;
            }
            else{
                p=p+1;
            }
    }
    if(count==0){
        printf("%d is not in the array\n",n);
    }
    else{
        printf("Element %d occured %d time in an array",n,count);
    }
    return 0;
}