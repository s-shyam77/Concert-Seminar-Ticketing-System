// 
#include<stdio.h>
#include<stdlib.h>
struct node{
     int data;
     struct node *next;

};
struct node *front=NULL;
struct node *rear=NULL;
// enqueue
void enqueue(int value)
{
    struct node *newnode;
    newnode=(struct node*)malloc(sizeof(struct node));
    newnode->data=value;
    newnode->next=NULL;
    if(front==NULL)
    {
        front=rear=newnode;
 
    }
    else{
             rear->next=newnode;
             rear=newnode;
    }
printf("%d insert successfully. \n",value);

}
//dequeue
void dequeue(){
    struct node ;
    if( front==NULL)
    printf("delete  =%d\n",front->data);
    front= front->next;
    if(front==NULL)
    {
        rear=NULL;

    }
    free(temp);

}
//display
void display()
{
    struct node *temp;
    if(front==NULL)
    printf("queue is empty. \n");
    return 0;

}
 temp=front;
 printf("queue");
 while(temp!=NULL)
 {
     printf("%d",temp->data);
     temp=temp->next;

 } int main()
   while(1)
   {
     printf("1.enqueue\n");
     printf("2.dequeue\n");
     printf("3.display\n");
     printf(" 4.exit\n");
     printf("enter your choice");
     scanf("%d",&choice);
     switch (choice)
     {
        case 1:
        printf("enter value");
        scanf("%d",&value);
        enqueue(value);
        break;
        case 2:dequeue();break;
        case3:displaye();break;
        cse4;printf("program ended.\n");
        exit(0);
        default;
        printf("invalid choice!\n");
     }
    }
    return 0;
}
        
     
     
     
   