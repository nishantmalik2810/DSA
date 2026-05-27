#include <stdio.h>
#include <stdlib.h>
struct node{
    int info;
    struct node *next;
};
struct node *start=NULL;
int get_count() {
    int x = 0;
    struct node *ptr;
    if (start == NULL) {
        printf("NUMBER OF NODES ARE 0\n");
        return 0;
    }
    ptr = start;
    do {
        x++;
        ptr = ptr->next;
    } while (ptr != start);
    printf("NUMBER OF NODES ARE %d\n", x);
    return x;
}
void create(){
    printf("ENTER NUMBBER OF NODES :- ");
    int n,data;
    scanf("%d",&n);
    struct node *prev,*new;
    if(n>=1){
        start=(struct node*)malloc(sizeof(struct node));
        printf("Enter data of node 1 :- ");
        scanf("%d",&data);
        start->info=data;
        start->next=NULL;
        prev=start;
        for(int i=2;i<=n;i++){
            new=(struct node *)malloc(sizeof(struct node));
            printf("Enter data of node %d :- ",i);
            scanf("%d",&data);
            new->info=data;
            new->next=NULL;
            prev->next=new;
            prev=new;
        }
        prev->next=start;
        printf("Circular linked list created successfully\n");
    }
}
void display(){
    struct node *temp;
    if(start==NULL){
        printf("EMPTY LIST\n");
        return;
    }
    else{
        temp=start;
        do{
            printf("%d\t",temp->info);
            temp=temp->next;
        }while(temp!=start);
    }
    printf("\n");
}
void insert_begin(){
    struct node *temp,*ptr;
    temp=(struct node*)malloc(sizeof(struct node));
    if(temp==NULL){
        printf("oUT OF SPACE\n");
        return;
    }
    printf("ENTER DATA TO INSERT :- ");
    scanf("%d",&temp->info);
    temp->next=NULL;
    if(start==NULL){
        temp->next=temp;
        start=temp;
    }
    else{
        ptr=start;
        while(ptr->next!=start){
            ptr=ptr->next;
        }
        temp->next=start;
        ptr->next=temp;
        start=temp;
    }
}
void insert_end(){ 
    struct node *ptr,*temp;
    temp=(struct node*)malloc(sizeof(struct node));
    if(temp==NULL){
        printf("PUT OF SPACE\n");
    }
    printf("ENTER DATA TO INSERT :- ");
    scanf("%d",&temp->info);
    temp->next=NULL;
    if(start==NULL){
        temp->next=temp;
        start=temp;
    }
    else{
        ptr=start;
        while(ptr->next!=start){
            ptr=ptr->next;
        }
        ptr->next=temp;
        temp->next=start;
    }
}
void insert_any_position(){
    int count = get_count();
    struct node *ptr,*temp;
    int position;
    printf("ENTER POSITION AT WHICH U WANT TO INSERT DATA :- ");
    scanf("%d",&position);
    if(position>count+1||position<1){
        printf("NO SUCH POSITION");
    }
    else{
        if(position==1){
            insert_begin();
        }
        else if(position==count+1){
            insert_end();
        }
        else {
            ptr=start;
            temp=(struct node *)malloc(sizeof(struct node));
            if(temp==NULL){
                printf("OUT OF MEMORY");
                return;
            }
            printf("ENTER DATA = ");
            scanf("%d",&temp->info);
            for(int i=1;i<(position-1);i++){
                ptr = ptr->next;
            }
            temp->next=ptr->next;
            ptr->next=temp;
        }
    }
}
void delete_begin(){
    struct node *ptr,*temp;
    if(start== NULL){
        printf("List is empty\n");
        return;
    }
    else if(start->next==start){
        printf("Deleted element is %d\n",start->info);
        free(start);
        start=NULL;
    }
    else{
        temp=start;
        ptr=start;
        while(ptr->next!=start){
            ptr=ptr->next;
        }
        start=start->next;
        ptr->next=start;
        printf("Deleted element is %d\n", temp->info);
        free(temp);
    }
}
void delete_end(){
    struct node *ptr,*temp;
    if(start==NULL){
        printf("LIS IS EMPTY\n");
        return;
    }
    else if(start->next==start){
        printf("DELETED ELEMENT IS %d\n",start->info);
        free(start);
        start=NULL;
    }
    else{
        ptr =start;
        while(ptr->next!=start){
            temp=ptr;
            ptr=ptr->next;
        }
        temp->next=start;
        printf("DELETD ELEMENT IS %d\n",ptr->info);
        free(ptr);
    }
}
void delete_any_position(){
    struct node *ptr, *temp;
    int position, i;

    if(start == NULL){
        printf("LIST IS EMPTY\n");
        return;
    }

    printf("ENTER POSITION = ");
    scanf("%d", &position);
    if(position == 1){
        delete_begin();
        return;
    }
    else {
        ptr = start;
        for(i = 1; i < position-1; i++){
            ptr = ptr->next;
            if(ptr == start){
                printf("INVALID POSITION\n");
                return;
            }
        }
        temp = ptr->next;
        if(temp == start){
            printf("INVALID POSITION\n");
            return;
        }
        ptr->next = temp->next;
        printf("Deleted element is %d\n", temp->info);
        free(temp);
    }
}
void search(){
    int x,p=0;
    printf("Enter data to search :- ");
    scanf("%d",&x);
    struct node *ptr;
    ptr=start;
    do{
        if(x==ptr->info){
            printf("ELEMENT FOUND\n");
            p++;
            break;
        }
        else{
            ptr=ptr->next;
        }
    }while(ptr!=start);
    if(p==0){
        printf("NO SUCH ELEMENT\n");
    }
}
void reverse(){
    struct node *prev=NULL;
    struct node *current=start;
    struct node *next=NULL;
    struct node *first=start;
    do{
        next=current->next;
        current->next=prev;
        prev=current;
        current=next;
    }while(current!=start);
    first->next = prev;
    start=prev;
}
void menu(){
    int choice;
    printf("\n1-CREATE\n2-DISPLAY\n3-INSERT AT BEGINNING\n4-COUNT OF ELEMENTS\n5-INSERT AT ANY POSITION\n6-DELETE AT BEGINNING\n7-DELETE AT ANY POSITION\n8-DELETE FROM END\n9-REVERSE\n10-INSERT AT END\n11-SEARCH FOR ELEMENT\n12-EXIT\n");
    do{
        printf("ENTER YOUR CHOICE :-- ");
        scanf("%d",&choice);
        if (choice==1){
            create();
        }
        else if (choice==2){
            display();
        }
        else if (choice==3){
            insert_begin();
        }
        else if (choice==4){
           get_count();
        }
        else if (choice==5){
            insert_any_position();
        }
        else if (choice==6){
            delete_begin();
        }
        else if (choice==7){
            delete_any_position();
        }
        else if (choice==8){
            delete_end();
        }
        else if (choice==9){
            reverse();
        }
        else if(choice==10){
            insert_end();
        }
        else if(choice==11){
            search();
        }
        else if(choice==12){
            printf("EXITING\n");
            break;
        }
        else{
            printf("ENTER VALID VALUE\n");
        }
    }while(choice!=12);
}
int main(){
    menu();
    return 0;
}