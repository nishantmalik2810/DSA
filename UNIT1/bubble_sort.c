#include <stdio.h>
#include <stdbool.h> /* to use bool in code hme ye add krna padega*/
void bubble_sort(int arr[],int n){
    int i,j;
    bool swapped;// bool 1 data input to represent boolen values (true or false). bool is actually an alias for unsigned char, so it still takes at least 1 byte in memory.
    for(i=0;i<n-1;i++){
        swapped=false;
        for(j=0;j<n-i-1;j++){
            if(arr[j]>arr[j+1]){
                int temp = arr[j+1];
                 arr[j+1] = arr[j];
                 arr[j] = temp;
                swapped=true;
            }
        }
    if(swapped==false){
        break;
    }
    }
    printf("Array after sorting :-- ");
    for(int i=0;i<n;i++){
        printf("%d\t",arr[i]);}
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
    bubble_sort(arr,n);
    return 0;
}