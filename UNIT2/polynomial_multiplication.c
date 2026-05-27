#include <stdio.h>
#include <stdlib.h>

struct node{
    int coef;
    int exp;
    struct node *next;
};

typedef struct node node;

void insert(node ** poly,int coef,int exp){
    node* temp = (node *)malloc(sizeof(node));
    temp->coef=coef;
    temp->exp=exp;
    temp->next=NULL;
    if(*poly==NULL){
        *poly= temp;
        return;
    }
    node * current = *poly;
    while(current->next!=NULL){
        current=current->next;
    }
    current->next=temp;
}

void print(node*poly){
    if(poly==NULL){
        printf("0\n");
        return;
    }
    node *current = poly;
    while(current!=NULL){
        printf("%dx^%d",current->coef,current->exp);
        if(current->next!=NULL){
            printf(" + ");
        }
        current = current -> next;
    }
    printf("\n");
}

node* multiply(node* poly1, node* poly2) {
    node* result = NULL;

    for (node* p1 = poly1; p1 != NULL; p1 = p1->next) {
        for (node* p2 = poly2; p2 != NULL; p2 = p2->next) {
            int coef = p1->coef * p2->coef;
            int exp = p1->exp + p2->exp;
            node* current = result;
            node* prev = NULL;
            int found = 0;
            while (current != NULL) {
                if (current->exp == exp) {
                    current->coef += coef;
                    found = 1;
                    break;
                }
                prev = current;
                current = current->next;
            }
            if (!found) {
                insert(&result, coef, exp);
            }
        }
    }

    return result;
}


int main(){
    node* poly1=NULL;

    printf("Enter the number of terms of variable x in polynomial 1 :- ");
    int x;
    scanf("%d",&x);
    for(int i=0;i<x;i++){
        printf("Enter exponext %d :- ",i+1);
        int a;
        scanf("%d",&a);
        printf("Enter the coefficient of %d :- ",a);
        int b;
        scanf("%d",&b);
        insert(&poly1,b,a);
    }
    node * poly2=NULL;
    printf("Enter the number of terms of variable x in polynomial 2 :- ");
    int y;
    scanf("%d",&y);
    for(int i=0;i<y;i++){
        printf("Enter exponext %d :- ",i+1);
        int a;
        scanf("%d",&a);
        printf("Enter the coefficient of %d :- ",a);
        int b;
        scanf("%d",&b);
        insert(&poly2,b,a);
    }
    printf("First polynomial :- ");
    print(poly1);
    printf("Second polynomial :- ");
    print(poly2);
    node * result=multiply(poly1,poly2);
    printf("Result of multiplication :- ");
    print(result);
    return 0;
}