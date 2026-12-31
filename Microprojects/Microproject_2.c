#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX 100

struct student
{
    int roll;
    char name[30];
    float marks;
};

struct student s[MAX];
int n = 0;

void load()
{
    FILE *fp = fopen("students.dat", "rb");

    if (fp == NULL)
        return;

    n = fread(s, sizeof(struct student), MAX, fp);
    fclose(fp);
}

void save()
{
    FILE *fp = fopen("students.dat", "wb");

    if (fp == NULL)
    {
        printf("File cannot be opened");
        return;
    }

    fwrite(s, sizeof(struct student), n, fp);
    fclose(fp);
}

void add()
{
    if (n == MAX)
    {
        printf("Record list is full");
        return;
    }

    printf("Enter roll number: ");
    scanf("%d", &s[n].roll);

    for (int i = 0; i < n; i++)
    {
        if (s[i].roll == s[n].roll)
        {
            printf("Roll number already exists");
            return;
        }
    }

    printf("Enter name: ");
    scanf(" %29[^\n]", s[n].name);

    printf("Enter marks: ");
    scanf("%f", &s[n].marks);

    n++;
    save();

    printf("Record added\n");
}

void display()
{
    if (n == 0)
    {
        printf("No records found\n");
        return;
    }

    printf("\nRoll\tName\t\tMarks\n");

    for (int i = 0; i < n; i++)
    {
        printf("%d\t%s\t\t%.2f\n",
               s[i].roll, s[i].name, s[i].marks);
    }
}

void search()
{
    int roll, found = 0;

    printf("Enter roll number: ");
    scanf("%d", &roll);

    for (int i = 0; i < n; i++)
    {
        if (s[i].roll == roll)
        {
            printf("%d %s %.2f\n",
                   s[i].roll, s[i].name, s[i].marks);
            found = 1;
            break;
        }
    }

    if (!found)
        printf("Record not found\n");
}

void update()
{
    int roll, found = 0;

    printf("Enter roll number to update: ");
    scanf("%d", &roll);

    for (int i = 0; i < n; i++)
    {
        if (s[i].roll == roll)
        {
            printf("Enter new name: ");
            scanf(" %29[^\n]", s[i].name);

            printf("Enter new marks: ");
            scanf("%f", &s[i].marks);

            save();
            printf("Record updated\n");
            found = 1;
            break;
        }
    }

    if (!found)
        printf("Record not found\n");
}

int main()
{
    int ch;

    load();

    do
    {
        printf("\n1.Add 2.Display 3.Search 4.Update 5.Exit\n");
        printf("Enter choice: ");
        scanf("%d", &ch);

        switch (ch)
        {
            case 1: add(); break;
            case 2: display(); break;
            case 3: search(); break;
            case 4: update(); break;
            case 5: printf("Exit\n"); break;
            default: printf("Invalid choice\n");
        }

    } while (ch != 5);

    return 0;
}
