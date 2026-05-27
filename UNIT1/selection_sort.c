#include <stdio.h>
void selection_sort(int arr[],int n){
    // n-1 ki jaghai n bhi use kr skte hai pr n-1 use kr rhe hai kyuki  unnecessary iteration km ho jyegi only in loop having i or outer loop
    for(int i=0;i<n-1;i++){
        int min_idx = i;
        for(int j=i+1;j<n-1;j++){
            if(arr[j]<arr[min_idx]){
                min_idx = j;
            }
        }
        int temp = arr[i];
        arr[i] = arr[min_idx];
        arr[min_idx] = temp;
    }
    printf("Array after sorting :-- ");
    for(int i=0;i<n;i++){
        printf("%d\t",arr[i]);
    }
}
int main (){
    int n;
    printf("Enter how many element u want to input in array :-- ");
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        printf("Enter the element %d :-- ",i+1);
        scanf("%d",&arr[i]);
    }
    printf("Array before sorting :-- ");
    for(int i=0;i<n;i++){
        printf("%d\t",arr[i]);
    }
    printf("\n");
    selection_sort(arr,n);
    return 0;
}