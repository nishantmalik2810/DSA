#include <stdio.h>
#include <stdlib.h>
struct node{
    int info;
    struct node *next;
    struct node *prev;
};
struct node *start=NULL;

void display(){
    struct node *ptr;
    if(start==NULL){
        printf("LIST IS EMPTY\n");
        return;
    }
    ptr = start;
    while(ptr!=NULL){
        printf("%d\t",ptr->info);
        ptr=ptr->next;
    }
    printf("\n");
}
void display_reverse(){
    struct node *ptr;
    if(start==NULL){
        printf("LIST IS EMPTY\n");
        return;
    }
    ptr=start;
    while(ptr->next!=NULL){
        ptr=ptr->next;
    }
    while(ptr!=NULL){
        printf("%d\t",ptr->info);
        ptr=ptr->prev;
    }
    printf("\n");
}
void insert_begin(){
    int value;
    printf("ENTER DATA= ");
    scanf("%d",&value);
    struct node *temp;
    temp=(struct node *)malloc(sizeof(struct node));
    temp->info=value;
    temp->prev=NULL;
    temp->next=NULL;
    if(start == NULL){
        start=temp;
        return;
    }
    else{
        start->prev=temp;
        temp->next=start;
        start=temp;
    }
}
void insert_end(){
    int value;
    printf("ENTER DATA= ");
    scanf("%d",&value);
    struct node *temp,*ptr;
    temp=(struct node*)malloc(sizeof (struct node));
    temp->info=value;
    temp->prev=NULL;
    temp->next=NULL;
    if (start==NULL){

        start=temp;
    }
    else{
        ptr=start;
        while(ptr->next!=NULL){
            ptr=ptr->next;
        }
        ptr->next=temp;
        temp->prev=ptr;
    }
}
void insert_any(){
    int location;
    printf("ENTER LOCATION TO INSERT DATA= ");
    scanf("%d",&location);
    int value;
    printf("ENTER DATA= ");
    scanf("%d",&value);
    struct node *temp,*ptr;
    temp=(struct node *)malloc(sizeof(struct node));
    temp->info=value;
    temp->prev=NULL;
    temp->next=NULL;
    ptr=start;
    for(int i=1;i<location-1;i++){
        ptr=ptr->next;
    }
    temp->next=ptr->next;
    ptr->next->prev=temp;
    temp->prev=ptr;
    ptr->next=temp;
}
void delete_begin(){
    struct node *ptr;
    if(start==NULL){
        printf("LIST IS EMPTY\n");
        return;
    }
    else if(start->next==NULL){
        ptr=start;
        start->next=NULL;
        printf("DELETED ELEMENT IS %d\n",ptr->info);
        free(ptr);
    }
    else{
        ptr=start;
        start=start->next;
        start->prev=NULL;
        printf("DELETED ELEMENT IS %d\n",ptr->info);
        free(ptr);
    } 
}
void delete_end(){
    struct node *ptr;
    if(start==NULL){
        printf("LIST IS EMPTY\n");
        return;
    }
    else if(start->next==NULL){
        ptr=start;
        start=NULL;
        printf("DELETED ELEMENT IS %d\n",ptr->info);
        free(ptr);
    }
    else{
        ptr=start;
        while(ptr->next!=NULL){
            ptr=ptr->next;
        }
        ptr->prev->next=NULL;
        ptr->prev=NULL;
        printf("DELETED ELEMENT IS %d\n",ptr->info);
        free(ptr);
    }
}
void delete_any() {
    int position;
    printf("ENTER POSITION TO DELETE = ");
    scanf("%d", &position);
    if (start == NULL) {
        printf("LIST IS EMPTY\n");
        return;
    }
    struct node *ptr = start;
    if (position == 1) {
        start = ptr->next;
        start->prev = NULL;
        printf("DELETED ELEMENT IS %d\n", ptr->info);
        free(ptr);
        return;
    }
    for (int i = 1; ptr != NULL && i < position; i++) {
        ptr = ptr->next;
    }
    if (ptr == NULL) {
        printf("NO SUCH POSITION\n");
        return;
    }
    if (ptr->prev != NULL)
        ptr->prev->next = ptr->next;
    if (ptr->next != NULL)
        ptr->next->prev = ptr->prev;
    printf("DELETED ELEMENT IS %d\n", ptr->info);
    free(ptr);
}
void search(){
    int x,p=0;
    printf("ENTER DATA TO SEARCH :- ");
    scanf("%d",&x);
    struct node *ptr;
    ptr=start;
    while(ptr!=NULL){
        if(x==ptr->info){
            printf("ELEMENT FOUND\n");
            p++;
            return;
        }
        else{
            ptr=ptr->next;
        }
    }
    if(p==0){
        printf("NO SUCH ELEMENT\n");
    }
}
void menu(){
    int choice;
    printf("1. DISPLAY\n2. REVERSE DISPLAY\n3. INSERT AT BEGINNING\n4. INSERT AT END\n5. INSERT AT ANY POSITION\n6. DELETE BEGINNING\n7. DELETE END\n8. DELETE AT ANY POSITION\n9. SEARCH FOR AN ELEMENT\n10. EXIT\n");
    do{
        
        printf("ENTER YOUR CHOICE = ");
        scanf("%d",&choice);
        if(choice==1){
            printf("DISPLAYING LINKED LIST == ");
            display();
        }
        else if (choice==2){
            printf("DISPLAYING REVERSE OF LINKED LIST == ");
            display_reverse();
        }
        else if (choice==3){
            insert_begin();
            printf("INSERTION COMPLETE\n");
        }
        else if (choice==4){
            insert_end();
            printf("INSERTION COMPLETE\n");
        }
        else if (choice==5){
            insert_any();
            printf("INSERTION COMPLETE\n");
        }
        else if (choice==6){
            delete_begin();
            printf("DELETION COMPLETE\n");
        }
        else if (choice==7){
            delete_end();
            printf("DELETION COMPLETE\n");
        }
        else if (choice==8){
            delete_any();
            printf("DELETION COMPLETE\n");
        }
        else if(choice==9){
            printf("SEARCHING FOR AN ELEMENT\n");
            search();
        }
        else if(choice==10){
            printf("EXITING THE PROGRAM\n");
            break;
        }
        else {
            printf("INVALID NUMBER\nENTER AGAIN\n");
        }
    }while(choice!=10);
}
int main(){
    menu();
    return 0;
}