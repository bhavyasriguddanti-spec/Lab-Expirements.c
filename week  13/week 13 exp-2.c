#include <stdio.h>
#include <stdlib.h>

struct student
{
    int roll;
    float marks;
    struct student *next;
};

int main()
{
    struct student *head = NULL, *temp, *newnode;
    int n, i;

    printf("Enter number of students: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        newnode = (struct student *)calloc(1, sizeof(struct student));

        if(newnode == NULL)
            return 1;

        printf("Enter roll number and marks: ");
        scanf("%d%f", &newnode->roll, &newnode->marks);

        newnode->next = NULL;

        if(head == NULL)
            head = newnode;
        else
        {
            temp = head;

            while(temp->next != NULL)
                temp = temp->next;

            temp->next = newnode;
        }
    }

    printf("\nStudent Details:\n");

    temp = head;

    while(temp != NULL)
    {
        printf("Roll = %d, Marks = %.2f\n",
               temp->roll, temp->marks);

        temp = temp->next;
    }

    while(head != NULL)
    {
        temp = head;
        head = head->next;
        free(temp);
    }

    return 0;
}
