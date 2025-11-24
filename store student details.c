#include <stdio.h>
#include <string.h>

struct Student {
    int id;
    char name[50];
    float grade;
};

// Function prototypes
void inputStudents(struct Student s[], int n);
void displayStudents(struct Student s[], int n);

int main() {
    int n;

    printf("Enter number of students: ");
    scanf("%d", &n);
    getchar();  // clear newline left by scanf

    struct Student s[n];

    inputStudents(s, n);
    displayStudents(s, n);

    return 0;
}

// Function to input student details using fgets
void inputStudents(struct Student s[], int n) {
    for (int i = 0; i < n; i++) {
        printf("\nEnter details of student %d:\n", i + 1);

        printf("Enter ID: ");
        scanf("%d", &s[i].id);
        getchar();  // remove leftover newline

        printf("Enter Name: ");
        fgets(s[i].name, sizeof(s[i].name), stdin);
        s[i].name[strcspn(s[i].name, "\n")] = '\0';  // remove newline

        printf("Enter Grade: ");
        scanf("%f", &s[i].grade);
        getchar();  // remove leftover newline
    }
}

// Function to display student details
void displayStudents(struct Student s[], int n) {
    printf("\n------- Student Records -------\n");
    for (int i = 0; i < n; i++) {
        printf("\nStudent %d\n", i + 1);
        printf("ID    : %d\n", s[i].id);
        printf("Name  : %s\n", s[i].name);
        printf("Marks : %.2f\n", s[i].grade);
    }
}