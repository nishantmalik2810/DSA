#include <stdio.h>
#include <stdlib.h>
struct node{
    int info;
    struct node *next;
};
struct node *start=NULL;
void search();
void create(){
    struct node *ptr,*temp;
    temp=(struct node *)malloc(sizeof(struct node));
    if(temp == NULL){
        printf("OUT OF MEMORY\n");
        return;
    }
    printf("ENTER DATA = ");
    scanf("%d",&temp->info);
    temp->next=NULL;
    if(start==NULL){
        start=temp;
    }
    else{
        ptr = start;
        while(ptr->next!=NULL){
            ptr=ptr->next;
        }
        ptr->next=temp;
    }
}

void display(){
    struct node *ptr;
    if(start==NULL){
        printf("List is empty\n");
        return;
    }
    else{
        printf("ELEMENTS OF LINKED LIST == ");
        ptr=start;
        while(ptr!=NULL){
            printf("%d\t",ptr->info);
            ptr = (*ptr).next;//ptr = ptr->next;
        }
    }
}

void insert_beginning(){
    struct node *temp;
    temp=(struct node*)malloc(sizeof(struct node));
    if(temp==NULL){
        printf("Out of memory");
        return;
    }
    printf("ENTER DATA TO INSERT AT THE BEGINNING OF THE LINKED LIST = ");
    scanf("%d",&temp->info);
    temp->next=NULL;
    if(start==NULL){
        start=temp;
    }
    else{
        temp->next=start;
        start=temp;
    }
}

int get_count(struct node *start){
    int count =0;
    struct node *temp;
    temp=start;
    while(temp!=NULL){
        count++;
        temp =temp->next;
    }
    return count;
}

void insert_end(){
    struct node *ptr,*temp;
    temp=(struct node *)malloc(sizeof(struct node));
    if(temp == NULL){
        printf("OUT OF MEMORY");
        return;
    }
    printf("ENTER DATA TO INSERT AT THE END OF THE LINKED LIST = ");
    scanf("%d",&temp->info);
    temp->next=NULL;
    if(start==NULL){
        start=temp;
    }
    else{
        ptr = start;
        while(ptr->next!=NULL){
            ptr=ptr->next;
        }
        ptr->next=temp;
    }
}

void insert_any_position(){
    struct node *ptr,*temp;
    int position;
    printf("ENTER POSITION = ");
    scanf("%d",&position);
    int count = get_count(start);
    if(position>count+1||position<1){
        printf("NO SUCH POSTION");
        return;
    }
    else if(position==1){
        insert_beginning();
    }
    else if(position==count+1){
        insert_end();
    }
    else{
        ptr=start;
        temp=(struct node *)malloc(sizeof(struct node));
        if(temp==NULL){
            printf("OUT OF MEMORY");
            return;
        }
        printf("ENTER DATA = ");
        scanf("%d",&temp->info);
        for(int i=1;i<position;i++){
            ptr = ptr->next;
        }
        temp->next=ptr->next;
        ptr->next=temp;
    }
}

void delete_beginning(){
    struct node *ptr;
    if(start== NULL){
        printf("List is empty\n");
        return;
    }
    else if(start->next==NULL){
        ptr=start;
        start->next=NULL;
        printf("Deleted element is %d\n",ptr->info);
        free(ptr);
    }
    else{
        ptr=start;
        start=start->next;
        printf("Deleted element is %d\n",ptr->info);
        free(ptr);
    }
}

void delete_any_position(){
    struct node *temp,*ptr;
    if(start==NULL){
        printf("LIST IS EMPTY\n");
        return;
    }
    else{
        printf("ENTER POSITION = ");
        int position;
        scanf("%d",&position);
        int count = get_count(start);
        if(position < 1 || position > count){
            printf("INVALID POSITION\n");
            return;
        }
        if(position==1){
            ptr = start;
            start=start->next;
            printf("THE DELETED ELEMENT IS %d",ptr->info);
            free(ptr);
        }
        else{
            ptr= start;
            for(int i=0;i<(position-1);i++){
                temp=ptr;
                ptr=ptr->next;
            }
            temp->next=ptr->next;
            printf("THE DELETED ELEMENT IS %d",ptr->info);
            free(ptr);
        }
    }
}

void delete_end(){
    struct node *ptr,*temp;
    if(start==NULL){
        printf("LIS IS EMPTY\n");
        return;
    }
    else if(start->next==NULL){
        ptr = start;
        start=NULL;
        printf("DELETED ELEMENT IS %d\n",ptr->info);
        free(ptr);
    }
    else{
        ptr =start;
        while(ptr->next!=NULL){
            temp=ptr;
            ptr=ptr->next;
        }
        temp->next=NULL;
        printf("DELETD ELEMENT IS %d\n",ptr->info);
        free(ptr);
    }
}

void reverse(){
    struct node *prev=NULL;
    struct node *current=start;
    struct node *next=NULL;
    while(current!=NULL){
        next=current->next;
        current->next=prev;
        prev=current;
        current=next;
    }
    start=prev;
}

int detect_loop(){
    struct node *slow_p=start,*fast_p=start;
    while(slow_p&&fast_p&&fast_p->next){
        slow_p=slow_p->next;
        fast_p=fast_p->next->next;
        if(slow_p==fast_p){
            return 1;
        }
    }
    return 0;
}

void menu(){
    printf("\n1-CREATE\n2-DISPLAY\n3-INSERT AT BEGINNING\n4-COUNT OF ELEMENTS\n5-INSERT AT ANY POSITION\n6-DELETE AT BEGINNING\n7-DELETE AT ANY POSITION\n8-DELETE FROM END\n9-REVERSE\n10-DETECT LOOP\n11-INSERT AT END\n12-SEARCH FOR ELEMENT\n13-EXIT\n");
    int choice;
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
            insert_beginning();
        }
        else if (choice==4){
           int result= get_count(start);
           printf("COUNT IS %d\n",result);
        }
        else if (choice==5){
            insert_any_position();
        }
        else if (choice==6){
            delete_beginning();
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
        else if (choice==10){
           int r= detect_loop();
           if(r==1){printf("LOOP FOUND\n");}
           else {printf("NO LOOP\n");}
        }
        else if(choice==11){
            insert_end();
        }
        else if(choice==12){
            search();
        }
        else if(choice==13){
            printf("EXITING\n");
            break;
        }
        else{
            printf("ENTER VALID VALUE\n");
        }
    }while(choice!=13);
}

void search(){
    struct node *ptr;
    ptr=start;
    int x;
    int p=0;
    printf("Enter the element to search :- ");
    scanf("%d",&x);
    int count = get_count(start);
    for(int i=0;i<count;i++){
        if(x==ptr->info){
            printf("ELEMENT FOUND\n");
            p++;
            break;
        }
        else{
            ptr=ptr->next;
        }
    }
    if(p==0){
        printf("NO SUCH ELEMENT\n");
    }
}

int main(){
    menu();
    return 0;
}