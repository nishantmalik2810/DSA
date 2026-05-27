#include <stdio.h>
#include <stdlib.h>
int main(){
    int n,*arr,sum=0;
    printf("Enter size = ");
    scanf("%d",&n);
    arr=(int *)malloc(n*sizeof(int));
    for(int i=0;i<n;i++){
        printf("ENTER ELEMENT %d = ",i+1);
        scanf("%d",&arr[i]);
    }
    for(int i=0;i<n;i++){
        sum += arr[i];
    }
    printf("Sum is = %d",sum);
    return 0;
}