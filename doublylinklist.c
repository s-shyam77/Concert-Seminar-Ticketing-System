#include <stdio.h>
#include <stdlib.h>
struct Node
{
    int data;
    struct Node *next;
};
struct Node *top= NULL;
void push(int value)
{
    struct Node *newNode;
    int value;
    newNode = (struct Node *)malloc(sizeof(struct Node));
    newNode->data =value;
    newNode->next = top;
    top =newNode;}
    void pop()
    {
        stuct Node *temp;
        if(top==NULL)
        {
            printf("stack is empty\n");
            return;
        }temp=top;
        printf("deletd =%d\n", top-> data);
        top=top->next;
        free(temp);


    }
    void dislay()
    {
        strcut NOde *temp=top;
        if(temp==NULL)
        {
            printf("stack is empty\n");
            return;
        }
        while(tem[p !=NULL])
        {
            printf("%D", temp->next);
            temp=temp_>next;

        }
        printf("\n");

    }
    int main()
    {
        push(10);
        push(30);
        push(30);
        printf("stack");
        dislay();
        pop();
        printf("after pop:");
        dislay();
        return 0;
        
        


    }

