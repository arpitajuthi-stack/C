/* grade_management.c
   Simple Student Grade Management System using file handling.
   Build: gcc grade_management.c -o grade_management
*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_NAME 50
#define DATA_FILE "grades.dat"

typedef struct
{
    int id;
    char name[MAX_NAME];
    float grade;
} Student;

void add_student();
void view_students();
void search_student();
void update_student();
void delete_student();
void stats();
void menu();

int main()
{
    menu();
    return 0;
}

void add_student()
 {
    FILE *f = fopen(DATA_FILE, "ab");
    if (f == NULL)
        {
             perror("File open");
             return;
        }

    Student s;
    printf("Enter ID: ");
    scanf("%d", &s.id);
    printf("Enter Name: ");
    getchar(); // consume newline
    fgets(s.name, MAX_NAME, stdin);
    s.name[strcspn(s.name, "\n")] = '\0';
    printf("Enter Grade: ");
    scanf("%f", &s.grade);

    fwrite(&s, sizeof(Student), 1, f);
    fclose(f);
    printf("Student added successfully!\n");
}

void view_students()
{
    FILE *f = fopen(DATA_FILE, "rb");
    if (f == NULL)
    {
        printf("No records found.\n");
        return;
    }

    Student s;
    printf("\n%-5s %-20s %-6s\n","ID","Name","Grade");
    printf("--------------------------------------\n");
    while (fread(&s, sizeof(Student), 1, f) == 1)
    {
        printf("%-5d %-20s %-6.2f\n", s.id, s.name, s.grade);
    }
    fclose(f);
}

void search_student()
 {
    FILE *f = fopen(DATA_FILE, "rb");
    if (f == NULL)
    {
        printf("No records found.\n");
        return;
    }

    int id, found = 0;
    printf("Enter ID to search: ");
    scanf("%d", &id);

    Student s;
    while (fread(&s, sizeof(Student), 1, f) == 1)
    {
        if (s.id == id)
        {
            printf("Found: ID:%d Name:%s Grade:%.2f\n", s.id, s.name, s.grade);
            found = 1;
            break;
        }
    }
    if (found == 0)
    {
        printf("Student not found.\n");
    }
    fclose(f);
}

void update_student()
{
    FILE *f = fopen(DATA_FILE, "rb+");
    if (f == NULL)
        {
             printf("No records found.\n");
             return;
        }

    int id, found = 0;
    printf("Enter ID to update: ");
    scanf("%d", &id);

    Student s;
    while (fread(&s, sizeof(Student), 1, f) == 1)
    {
        if (s.id == id)
        {
            found = 1;
            printf("Enter new name: ");
            getchar();
            fgets(s.name, MAX_NAME, stdin);
            s.name[strcspn(s.name, "\n")] = '\0';
            printf("Enter new grade: ");
            scanf("%f", &s.grade);
            fseek(f, -sizeof(Student), SEEK_CUR);
            fwrite(&s, sizeof(Student), 1, f);
            printf("Student updated!\n");
            break;
        }
    }
    if (found == 0)
    {
        printf("Student not found.\n");
    }
    fclose(f);
}

void delete_student()
{
    FILE *f = fopen(DATA_FILE, "rb");
    if (f == NULL)
        {
            printf("No records found.\n");
            return;
        }

    FILE *temp = fopen("temp.dat", "wb");
    if (temp == NULL)
        {
            perror("Temp file");
            fclose(f);
            return;
        }

    int id, found = 0;
    printf("Enter ID to delete: ");
    scanf("%d", &id);

    Student s;
    while (fread(&s, sizeof(Student), 1, f) == 1)
        {
        if (s.id == id)
        {
            found = 1;
        }
        else
        {
            fwrite(&s, sizeof(Student), 1, temp);
        }
    }
    fclose(f);
    fclose(temp);

    remove(DATA_FILE);
    rename("temp.dat", DATA_FILE);

    if (found == 0)
    {
        printf("Student deleted.\n");
    }
    else
    {
        printf("Student not found.\n");
    }
}

void stats()
{
    FILE *f = fopen(DATA_FILE, "rb");
    if (f == NULL)
        {
            printf("No records found.\n");
            return;
        }

    Student s;
    int count = 0;
    float sum = 0, max = -1, min = 101;

    while (fread(&s, sizeof(Student), 1, f) == 1)
        {
        sum += s.grade;
        if (s.grade > max) max = s.grade;
        if (s.grade < min) min = s.grade;
        count++;
    }
    fclose(f);

    if (count == 0)
        {
            printf("No records to analyze.\n");
            return;
        }

    printf("Total students: %d\n", count);
    printf("Average grade: %.2f\n", sum / count);
    printf("Highest grade: %.2f\n", max);
    printf("Lowest grade: %.2f\n", min);
}

void menu()
 {
    int choice;
    do
        {
        printf("\n===== Student Grade Management =====\n");
        printf("1. Add Student\n");
        printf("2. View All Students\n");
        printf("3. Search Student by ID\n");
        printf("4. Update Student\n");
        printf("5. Delete Student\n");
        printf("6. Grade Statistics\n");
        printf("0. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch(choice)
         {
            case 1: add_student(); break;
            case 2: view_students(); break;
            case 3: search_student(); break;
            case 4: update_student(); break;
            case 5: delete_student(); break;
            case 6: stats(); break;
            case 0: puts("Exiting..."); break;
            default: puts("Invalid choice.");
        }
    }
     while (choice != 0);
}
