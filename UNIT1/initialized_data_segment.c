#include <stdio.h>
#include <string.h>
int a=1;
const char *b = "hello world";
int main (){
    printf("%d",a);
    a=2;
    printf("\n");
    printf("%d\n",a);
    printf("%s\n",b);
    b = "hi";
    printf("%s",b);
    return 0;
}