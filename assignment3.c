#include <stdio.h>
int main()
{
    int n = 3;
    int rollNo;
    char name[50];
    float marks;
    FILE *file = fopen("class_records.txt", "w");
    if (file == NULL)
    {
        printf("Error opening file for writing!\n");
        return 1;
    }
    printf("Enter Details for 3 Students\n");
    for (int i = 0; i < n; i++)
    {
        printf("\nStudent %d:\n", i + 1);
        printf("Enter Roll Number: ");
        scanf("%d", &rollNo);
        printf("Enter Name: ");
        scanf("%s", name);
        printf("Enter Marks: ");
        scanf("%f", &marks);
        fprintf(file, "Roll: %d | Name: %s | Marks: %.2f\n", rollNo, name, marks);
    }
    fclose(file);
    printf("\nAll records successfully written to file!\n");
    file = fopen("class_records.txt", "r");
    if (file == NULL)
    {
        printf("Error opening file for reading!\n");
        return 1;
    }
    printf("\nReading Records from File:\n");
    char buffer[150];
    while (fgets(buffer, sizeof(buffer), file) != NULL)
    {
        printf("%s", buffer);
    }
    fclose(file);
    return 0;
}

