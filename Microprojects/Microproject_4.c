#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct contact
{
    char name[30];
    char phone[15];
};

struct contact *book = NULL;
int count = 0;

int find(char name[])
{
    for (int i = 0; i < count; i++)
    {
        if (strcmp(book[i].name, name) == 0)
            return i;
    }

    return -1;
}

void add()
{
    struct contact c;
    struct contact *temp;

    printf("Enter name: ");
    scanf(" %29[^\n]", c.name);

    printf("Enter phone number: ");
    scanf(" %14s", c.phone);

    if (find(c.name) != -1)
    {
        printf("Contact already exists\n");
        return;
    }

    temp = realloc(book, (count + 1) *
                   sizeof(struct contact));

    if (temp == NULL)
    {
        printf("Memory allocation failed\n");
        return;
    }

    book = temp;
    book[count] = c;
    count++;

    printf("Contact added\n");
}

void search()
{
    char name[30];

    printf("Enter name to search: ");
    scanf(" %29[^\n]", name);

    int i = find(name);

    if (i == -1)
        printf("Contact not found\n");
    else
        printf("%s : %s\n",
               book[i].name, book[i].phone);
}

void deleteContact()
{
    char name[30];

    printf("Enter name to delete: ");
    scanf(" %29[^\n]", name);

    int i = find(name);

    if (i == -1)
    {
        printf("Contact not found\n");
        return;
    }

    for (; i < count - 1; i++)
        book[i] = book[i + 1];

    count--;

    if (count == 0)
    {
        free(book);
        book = NULL;
    }
    else
    {
        struct contact *temp =
            realloc(book, count * sizeof(struct contact));

        if (temp != NULL)
            book = temp;
    }

    printf("Contact deleted\n");
}

void display()
{
    if (count == 0)
    {
        printf("Contact book is empty\n");
        return;
    }

    printf("\nName\t\tPhone\n");

    for (int i = 0; i < count; i++)
    {
        printf("%s\t\t%s\n",
               book[i].name, book[i].phone);
    }
}

int main()
{
    int ch;

    do
    {
        printf("\n1.Add 2.Search 3.Delete 4.Display 5.Exit\n");
        printf("Enter choice: ");
        scanf("%d", &ch);

        switch (ch)
        {
            case 1: add(); break;
            case 2: search(); break;
            case 3: deleteContact(); break;
            case 4: display(); break;
            case 5: printf("Exit\n"); break;
            default: printf("Invalid choice\n");
        }

    } while (ch != 5);

    free(book);

    return 0;
}
