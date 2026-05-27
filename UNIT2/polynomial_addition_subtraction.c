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

node * add(node *poly1,node* poly2){
    node* result = NULL;
    while(poly1!=NULL&&poly2!=NULL){
        if(poly1->exp==poly2->exp){
            insert(&result,poly1->coef+poly2->coef,poly1->exp);
            poly1=poly1->next;
            poly2=poly2->next;
        }
        else if (poly1->exp>poly2->exp){
            insert(&result, poly1->coef, poly1->exp);
            poly1=poly1->next;
        }
        else{
            insert(&result,poly2->coef,poly2->exp);
            poly2=poly2->next;
        }
    }
    while(poly1 != NULL){
        insert(&result, poly1->coef, poly1->exp);
        poly1 = poly1->next;
    }

    while(poly2 != NULL){
        insert(&result, poly2->coef, poly2->exp);
        poly2 = poly2->next;
    }

    return result; 
}

node * subtract(node *poly1,node* poly2){
    node* result = NULL;
    printf("How you want to subtract polynomial :- \n");
    printf("1- polynomail 1 - polynomial 2\n2- polynomial 2 - polynomial 1\n");
    printf("Enter your choice :- ");
    int l;
    scanf("%d",&l);
    if(l==1){
        while(poly1!=NULL&&poly2!=NULL){
            if(poly1->exp==poly2->exp){
                insert(&result,poly1->coef-poly2->coef,poly1->exp);
                poly1=poly1->next;
                poly2=poly2->next;
            }
            else if (poly1->exp>poly2->exp){
                insert(&result, poly1->coef, poly1->exp);
                poly1=poly1->next;
            }
            else{
                insert(&result,poly2->coef,poly2->exp);
                poly2=poly2->next;
            }
        }
        while(poly1 != NULL){
            insert(&result, poly1->coef, poly1->exp);
            poly1 = poly1->next;
        }
    
        while(poly2 != NULL){
            insert(&result, poly2->coef, poly2->exp);
            poly2 = poly2->next;
        }
    
        return result; 
    }
    else if (l==2){
        while(poly1!=NULL&&poly2!=NULL){
            if(poly1->exp==poly2->exp){
                insert(&result,poly2->coef-poly1->coef,poly1->exp);
                poly1=poly1->next;
                poly2=poly2->next;
            }
            else if (poly1->exp>poly2->exp){
                insert(&result, poly1->coef, poly1->exp);
                poly1=poly1->next;
            }
            else{
                insert(&result,poly2->coef,poly2->exp);
                poly2=poly2->next;
            }
        }
        while(poly1 != NULL){
            insert(&result, poly1->coef, poly1->exp);
            poly1 = poly1->next;
        }
    
        while(poly2 != NULL){
            insert(&result, poly2->coef, poly2->exp);
            poly2 = poly2->next;
        }
    
        return result; 
    }
    else{
        printf("Invalid input\nTry again\n");
        subtract(poly1,poly2);
    }
    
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
    printf("Enter the number of terms of variable x in polynomial 1 :- ");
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
    node * result=add(poly1,poly2);
    printf("Result of addition :- ");
    print(result);
    node * resul=subtract(poly1,poly2);
    printf("Result of subtraction :- ");
    print(resul);
    return 0;
}