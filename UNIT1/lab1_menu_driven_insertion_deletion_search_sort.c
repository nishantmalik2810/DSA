/*

Write a menu driven program for the following tasks:
A) Insertion at desired location
B) Delete an element from the desired location
C) Search an element using Linear Search
D) Search an element using Binary Search
E) Sort an array using Bubble sort/ Selection sort


*/
#include <stdio.h>
void insertion(int arr[],int *n,int pos){
    if (pos < 1 || pos > *n + 1) {
        printf("Invalid position!\n");
        return;
    }

    int new_element;
    printf("Enter element to insert: ");
    scanf("%d", &new_element);

    // Shift elements to the right
    for (int i = *n; i >= pos; i--) {
        arr[i] = arr[i - 1];
    }

    // Insert new element
    arr[pos - 1] = new_element;
    (*n)++;

    printf("Insertion complete.\n");
}
void deletion(int arr[],int *n,int pos){
    if (pos < 1 || pos > *n) {
        printf("Invalid position!\n");
        return;
    }

    // Shift elements to the left
    for (int i = pos - 1; i < *n - 1; i++) {
        arr[i] = arr[i + 1];
    }

    (*n)--;
    printf("Deletion complete.\n");
}
void linear_search(int arr[],int n){
    int *ptr;
    ptr=arr;
    int search;
    int count =0;
    printf("Enter the element to search :-- ");
    scanf("%d",&search);
    for(int i=0;i<n;i++){
        if(search==*ptr){
            printf("%d is present in the array\n",search);
            count++;
            break;
        }
        else {
            ptr = ptr +1;
        }
    }
    if(count == 0){
        printf("%d is not present\n",search);
    }
}
int binary_search(int arr[],int x,int high,int low){
    while(low<=high){
        int mid = low + (high - low)/2;
        if(arr[mid]==x){
            return mid;
        }
        else if (arr[mid]<x){
            low = mid +1;
        }
        else {
            high = mid-1;
        }
    }
    return -1;
}
void sorting(int arr[],int n){
    for(int i=0;i<n-1;i++){
        int minimum_index=i;
        for(int j=i+1;j<n;j++){
            if(arr[j]<arr[minimum_index]){
                minimum_index=j;
            }
        }
        int temp=arr[i];
        arr[i]=arr[minimum_index];
        arr[minimum_index]=temp;
    }
}
void sorting_binary(int arr[],int n){
    for(int i=0;i<n-1;i++){
        int minimum_index=i;
        for(int j=i+1;j<n;j++){
            if(arr[j]<arr[minimum_index]){
                minimum_index=j;
            }
        }
        int temp=arr[i];
        arr[i]=arr[minimum_index];
        arr[minimum_index]=temp;
    }
    int x;
    printf("Enter element to search :-- ");
    scanf("%d",&x);
    int result = binary_search(arr,x,n-1,0);
    if(result==-1){
        printf("No element\n");
    }
    else{
        printf("Element found\n");
    }
}
void display(int arr[],int n){
    for(int i=0;i<n;i++){
        printf("%d\t",arr[i]);
    }
    printf("\n");
}
int main(){
    int n;
    printf("Enter how many element u want to input in array :-- ");
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        printf("Enter the element %d :-- ",i+1);
        scanf("%d",&arr[i]);
    }
    printf("Array before performing any function :-- ");
    for(int i=0;i<n;i++){
        printf("%d\t",arr[i]);
    }
    int p;
    printf("\n1) Insertion \n2) Deletion \n3) Linear Search \n4) Binary Search \n5) Sorting \n6) Display \n7) Exit\n");
    do{
        printf("Choose between 1 to 7 :-- ");
        scanf("%d",&p);
        switch(p){
            case 1:{
                int pos;
                printf("Enter position to insert (1 to %d): ", n + 1);
                scanf("%d", &pos);
                insertion(arr, &n, pos);
                break;
            }
            case 2:{
                int pos;
                printf("Enter position to delete (1 to %d): ", n);
                scanf("%d", &pos);
                deletion(arr, &n, pos);
                break;
            }
            case 3:{
                printf("Performing Linear Search\n");
                linear_search(arr,n);
                break;
            }
            case 4:{
                printf("Performing binary search\n");
                sorting_binary(arr,n);
                break;
            }
            case 5:{
                printf("Performing sorting\n");
                sorting(arr,n);
                printf("Array sorted\n");
                break;
            }
            case 6:{
                printf("Displaying an array\n");
                display(arr,n);
                break;
            }
            case 7:{
                printf("Exiting\n");
                break;
            }
            default :{
                printf("Enter valid number\n");
                break;
            }
        }
    }while(p!=7);
    return 0;
}