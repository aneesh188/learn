#include<stdint.h>
#include<string.h>
struct student
{
    char usn[15];
char name[50];
char programme[30];
int semester;
char phone[15];
struct student* next;

}
struct student* create(struct student* head);
{struct student* new_student = (struct student*)malloc(sizeof(struct student));
    
    printf("Enter USN: ");
    scanf("%s", new_student->usn);

    printf("Enter Name: ");
    scanf("%s", new_student->name);

    printf("Enter Programme: ");
    scanf("%s", new_student->programme);

    printf("Enter Semester: ");
    scanf("%d", &new_student->semester);

    printf("Enter Phone: ");
    scanf("%s", new_student->phone);
new_student->next = NULL;

    return new_student;


}
struct student* insertfront(struct student* head)
{
struct student newstudent* new_student = create();

}

