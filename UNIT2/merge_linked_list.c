#include <stdio.h>
#include <stdlib.h>

struct node{
    int data;
    struct node *next;
}*temp=NULL,*first=NULL,*second=NULL,*third=NULL,*last=NULL;

struct node *create(int A[],int n){
    struct node *t,*last;
    temp=(struct node *)malloc(sizeof(struct node));
    temp->data=A[0];
    temp->next=NULL;
    last=temp;
    for(int i=1;i<n;i++){
        t=(struct node *)malloc(sizeof(struct node));
        t->data=A[i];
        t->next=NULL;
        last->next=t;
        last=t;
    }
    return temp;
}

void display(struct node *p){
    while(p!=NULL){
        printf("%d\t",p->data);
        p=p->next;
    }
    printf("\n");
}

void merge(struct node *first,struct node *second){
    if(first->data<second->data){
        third=last=first;
        first=first->next;
        last->next=NULL;
    }
    else{
        third=last=second;
        second=second->next;
        last->next=NULL;
    }
    while(first!=NULL&&second!=NULL){
        if(first->data<second->data){
            last->next=first;
            last=first;
            first=first->next;
            last->next=NULL;
        }
        else{
            last->next=second;
            last=second;
            second=second->next;
            last->next=NULL;
        }
    }
    if(first!=NULL){
        last->next=first;
    }
    else{
        last->next=second;
    }
}

int main(){
    int A[]={1,4,7,9};
    int B[]={2,5,6,8};
    first=create(A,4);
    second=create(B,4);
    printf("First linked list is :- ");
    display(first);
    printf("Second linked list is :- ");
    display(second);
    merge(first,second);
    printf("Merged linked list is :- ");
    display(third);
    return 0;
}

// Agr hum array mai sorted dalte hai toh numbers assending mai sort hoke merge hote hai agr hum arrayy mai unsorted daalte hai toh phele vo array print hoga jo chote number se start hoga th doosra and agr beech mai array unsorted kr denge toh jha tk sorted hai vha tk merge hoke assending uske baad jo chota number vo phele puri print fir baad mai doosri