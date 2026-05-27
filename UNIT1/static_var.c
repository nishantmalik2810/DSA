#include <stdio.h>

// Function with static variable
int fun(){
    static int count = 0;
    count++;
    return count;
}
int main(){
    for(int i=0;i<5;i++){
    printf("%d ", fun());}
    return 0;
}
