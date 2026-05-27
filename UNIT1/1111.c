#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct node {
    int roll;
    char name[50];
    float marks;
    struct node* next;
};
struct node* start = NULL;
void insert(struct node** start, int roll_number, char name[], float marks) {
    struct node* temp,*ptr;
    temp = (struct node*)malloc(sizeof(struct node));
    temp->roll = roll_number;
    strcpy(temp->name, name);
    temp->marks = marks;
    temp->next = NULL;

    if (*start == NULL) {
        *start = temp;
    } 
    else {
        ptr = *start;
        while (ptr->next != NULL) {
            ptr = ptr->next;
        }
        ptr->next = temp;
    }
}
void display(struct node* start) {
    struct node* ptr = start;
    
    printf("\nStudent Records:\n");
    while (ptr != NULL) {
        if (ptr->roll > 0) {
            printf("Roll No: %d\n", ptr->roll);
            printf("Name: %s\n", ptr->name);
            printf("Marks: %.2f\n\n", ptr->marks);
        }
        ptr = ptr->next;
    }
    ptr = start;
    float avg_marks = 0, max_marks = 0;
    int count = 0;

    while (ptr != NULL) {
        if (ptr->roll > 0) {  
            avg_marks += ptr->marks;
            if (ptr->marks > max_marks) {
                max_marks = ptr->marks;
            }
            count++;
        }
        ptr = ptr->next;
    }

    if (count > 0) {
        avg_marks /= count;
        printf("\nAverage Marks: %.2f\n", avg_marks);
        printf("Max Marks: %.2f\n", max_marks);
    }
}

void cal(struct node** start) {
    if (*start == NULL) {
        return;
    }

    struct node* ptr = *start;
    float sum = 0, max_marks = ptr->marks;
    int count = 0;

    while (ptr != NULL) {
        sum += ptr->marks;
        if (ptr->marks > max_marks) {
            max_marks = ptr->marks;
        }
        count++;
        ptr = ptr->next;
    }
    
    float avg_marks = sum / count;
    insert(start, -2, "Average Marks", avg_marks);
    insert(start, -1, "Max Marks", max_marks);
}

void free_list(struct node** start) {
    struct node* temp;
    while (*start != NULL) {
        temp = *start;
        *start = (*start)->next;
        free(temp);
    }
}

int main() {
    int n, roll_number;
    char name[50];
    float marks;

    printf("Enter the number of students: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("\nEnter details for student %d:\n", i + 1);
        
        printf("Roll No: ");
        scanf("%d", &roll_number);
        printf("Name: ");
        scanf("%s",&name);
        printf("Marks: ");
        scanf("%f", &marks); 
        insert(&start, roll_number, name, marks);
    }
    cal(&start);
    display(start);
    free_list(&start);
    return 0;
}
