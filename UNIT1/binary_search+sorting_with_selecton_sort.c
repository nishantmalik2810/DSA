#include <stdio.h>
int binary_search(int arr[],int x,int high,int low){
    while(low<=high){
        int mid = low + (high-low)/2;
        if(arr[mid]==x){
            return mid;
        }
        if(arr[mid]<x){
            low = mid + 1;
        }
        else{
            high = mid -1;
        }
    }
    return -1;
}
void selection_sort(int arr[], int n){
    int x;
    for(int i=0;i<n-1;i++){
        int minimum_index=i;
        for(int j=i+1;j<n;j++){
            if(arr[minimum_index]>arr[j]){
                minimum_index=j;
            }
        }
        int temp = arr[i];
        arr[i]=arr[minimum_index];
        arr[minimum_index]=temp;
    }
    printf("Array after sorting :-- ");
    for(int i=0;i<n;i++){
        printf("%d\t",arr[i]);
    }
    printf("\n");
    printf("Enter the element you want to search for -- ");
    scanf("%d",&x);
    int result = binary_search(arr,x,n-1,0);
    if(result == -1){
        printf("%d is not present",x);
    }
    else {
        printf("%d is present",x);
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