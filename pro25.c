#include <stdio.h>

int main()
{
    FILE *fp;
    int rollno;
    char name[20];
    float per;

    fp = fopen("student.txt", "w");
    int i = 0;

    do
    {
        printf("Enter rollno, name, percentage of student %d: ", i + 1);
        scanf("%d %s %f", &rollno, name, &per);
        fprintf(fp, "%d %s %f\n", rollno, name, per);
        i++;
    } while (i < 5);

    fclose(fp);

    fp = fopen("student.txt", "r");

    printf("\nData from the file:\n");
    printf("Rollno\tName\tPercentage\n");

    while (fscanf(fp, "%d %s %f", &rollno, name, &per) != EOF)
    {
        printf("%d\t%s\t%.2f\n", rollno, name, per);
    }

    fclose(fp);

    return 0;
}
