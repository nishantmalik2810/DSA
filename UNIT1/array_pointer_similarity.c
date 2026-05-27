#include <stdio.h>
int main(){
    int list[]={10,20,30,40,50,60};
    int *ptr=list;
    printf("list[2]=%d\n",list[2]);
    printf("*(list+2)=%d\n",*(list+2));
    printf("pr[2]==%d\n",ptr[2]);
    printf("*(ptr+2)=%d\n",*(ptr+2));
    return 0;
}