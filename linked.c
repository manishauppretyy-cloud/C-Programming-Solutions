//dummy linked list by krishna
//node1->node2->node3->NULL
//head node is the first
#include<stdio.h>
#include<stdlib.h>

struct student{
    int roll;
    int sem;
    struct student* next_student;
};

struct student* head = NULL;

int main(){
    struct student* krishna;
    struct student* dawman;

    krishna = (struct student *)malloc(sizeof(struct student));
    dawman = (struct student *)malloc(sizeof(struct student));

    krishna->roll=9;
    krishna->sem=3;

    dawman->roll=21;
    dawman->sem=3;

    
    krishna->next_student=dawman;

    head=krishna;

    printf("student information: ");

    printf("krishna's semester number: %d",krishna->sem);

    return 0;
}
