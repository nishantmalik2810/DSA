#include <stdio.h>
int main(){
    int list[]={1,2,3,4};
    int  *p;
    p=&list[0];// p=list;
    printf("%x,%x,%d\n",list,&list[0],*list);
    printf("%d\n",*p);
    printf("%d\n",p[2]);
    printf("%d\n",list[2]);
    printf("%d\n",*(list+2));
    p=p+1;
    printf("%x",p);
    return 0;
}