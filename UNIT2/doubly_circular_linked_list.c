#include <stdio.h>
#include <stdlib.h>
struct node{
    int info;
    struct node *next;
    struct node *prev;
};
struct node *start=NULL;
void create(){
    int data,n;
    printf("Enter number of nodes :- ");
    scanf("%d",&n);
    struct node *new,*prev;
    start = (struct node*)malloc(sizeof(struct node));
    printf("Enter data of node 1 :- ");
    scanf("%d", &data);
    start->info = data;
    start->next = start;
    start->prev = start;
    prev = start;

    for (int i = 2; i <= n; i++) {
        new = (struct node*)malloc(sizeof(struct node));
        printf("Enter data of node %d :- ", i);
        scanf("%d", &data);
        new->info = data;

        new->next = start;
        new->prev = prev;
        prev->next = new;
        start->prev = new;

        prev = new;
    }
}
void display(){
    struct node *ptr;
    if(start==NULL){
        printf("LIST IS EMPTY\n");
        return;
    }
    ptr = start;
    do
    {
        printf("%d\t",ptr->info);
        ptr=ptr->next;
    }while(ptr!=start);
    printf("\n");
}
void search(){
    int x,p=0;
    printf("ENTER DATA TO SEARCH :- ");
    scanf("%d",&x);
    struct node *ptr;
    ptr=start;
    do{
        if(x==ptr->info){
            printf("ELEMENT FOUND\n");
            p++;
            return;
        }
        else{
            ptr=ptr->next;
        }
    }while(ptr!=start);
    if(p==0){
        printf("NO SUCH ELEMENT\n");
    }
}
void insert_begin(){
    int value;
    printf("ENTER DATA= ");
    scanf("%d",&value);
    struct node *temp,*ptr;
    temp=(struct node *)malloc(sizeof(struct node));
    temp->info=value;
    temp->prev=NULL;
    temp->next=NULL;
    if(start == NULL){
        temp->next=temp;
        temp->prev=temp;
        start=temp;
        return;
    }
    else{
        struct node *last=start->prev;
        temp->next=start;
        temp->prev=last;
        last->next=temp;
        start->prev=temp;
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
        temp->next=temp;
        temp->prev=temp;
        start=temp;
    }
    else{
        struct node *last = start->prev;
        temp->next = start;
        temp->prev = last;
        last->next = temp;
        start->prev = temp;        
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
    struct node *ptr,*temp;
    if(start==NULL){
        printf("LIST IS EMPTY\n");
        return;
    }
    else if(start->next==start&&start->prev==start){
        ptr=start;
        start->next=NULL;
        start->prev=NULL;
        printf("DELETED ELEMENT IS %d\n",ptr->info);
        free(ptr);
    }
    else{
        ptr = start;
        struct node *last = start->prev;
        start = start->next;
        start->prev = last;
        last->next = start;
        printf("DELETED ELEMENT IS %d\n", ptr->info);
        free(ptr);

    } 
}
void delete_end(){
    struct node *ptr,*temp;
    if(start==NULL){
        printf("LIS IS EMPTY\n");
        return;
    }
    else if(start->next==start){
        ptr=start;
        start=NULL;
        printf("DELETED ELEMENT IS %d\n",ptr->info);
        free(ptr);
    }
    else{
        struct node *last = start->prev;
        struct node *second_last = last->prev;
        second_last->next = start;
        start->prev = second_last;
        printf("DELETED ELEMENT IS %d\n", last->info);
        free(last);
        }
}
int count(){
    int p=0;
    struct node *ptr=start;
    do{
        p++;
        ptr=ptr->next;
    }while(ptr->next!=start);
    return p;
}
void delete_any() {
    int position;
    printf("ENTER POSITION TO DELETE = ");
    scanf("%d", &position);
    if (start == NULL) {
        printf("LIST IS EMPTY\n");
        return;
    }
    int ct=count();
    if(position<1&&position>ct){
        printf("NO SUCH POSITION\n");
    }
    else
    {
    if (position == 1) {
       delete_begin();
    }
    else if(position==ct){
        delete_end();
    }
    else
    {
        struct node *ptr=start;
        for (int i = 1; i < position; i++)
        {
            ptr = ptr->next;
        }
        ptr->prev->next=ptr->next;
        ptr->next->prev=ptr->prev;
        printf("DELETED ELEMENT IS %d\n", ptr->info);
        free(ptr);
    }
    }   
}
void menu(){
    int choice;
    printf("1. DISPLAY\n2. CREATE\n3. INSERT AT BEGINNING\n4. INSERT AT END\n5. INSERT AT ANY POSITION\n6. DELETE BEGINNING\n7. DELETE END\n8. DELETE AT ANY POSITION\n9. SEARCH FOR AN ELEMENT\n10. EXIT\n");
    do{
        
        printf("ENTER YOUR CHOICE = ");
        scanf("%d",&choice);
        if(choice==1){
            printf("DISPLAYING LINKED LIST == ");
            display();
        }
        else if(choice==2){
            create();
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