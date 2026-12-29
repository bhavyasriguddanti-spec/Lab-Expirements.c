#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[])
{
    int n, i, total = 0;
    int *marks, *temp;

    if(argc < 2)
    {
        printf("Enter number of subjects");
        return 1;
    }

    n = atoi(argv[1]);

    if(n <= 0 || argc != n+3)
    {
        printf("Invalid arguments");
        return 1;
    }

    printf("Student Name: %s\n", argv[2]);

    marks = (int *)malloc(n * sizeof(int));

    if(marks == NULL)
        return 1;

    for(i = 0; i < n; i++)
    {
        temp = (int *)realloc(marks, (i+1) * sizeof(int));

        if(temp == NULL)
        {
            free(marks);
            return 1;
        }

        marks = temp;
        marks[i] = atoi(argv[i+3]);
        total += marks[i];
    }

    printf("Total Marks = %d", total);

    free(marks);

    return 0;
}
