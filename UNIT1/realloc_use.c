#include<stdio.h>
#include <string.h>
#include<stdlib.h>
int main(){
char *msg;
msg=(char *)malloc(30*sizeof(char));
strcpy(msg,"I am ABC");
printf("The message now is %s\n",msg);
msg=(char *)realloc(msg,50);
strcpy(msg,"Hello, this is my name");
printf("Now the message is %s\n", msg);
free(msg);
return 0;
}