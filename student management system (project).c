/*
Language: C
Level: Easy
You are welcome to give suggestions to add more functionality to this simple project */
/* 
I made some add a menu this student management systum feel free to send me some review on my mail :- abhayanshsharma71@gmail.com
*/
#include <stdio.h>

// making structure for student
struct student {
    char name[50];
    int rollno;
    int marks;
};

int main() {
    int n, i, choice;
    
    printf("How many students? ");
    scanf("%d", &n);
    
    struct student s[n];  // array of students
    
    // taking input for all students
    for(i = 0; i < n; i++) {
        printf("\nStudent %d:\n", i+1);
        printf("Enter name: ");
        scanf(" %[^\n]", s[i].name);
        printf("Enter roll number: ");
        scanf("%d", &s[i].rollno);
        printf("Enter marks: ");
        scanf("%d", &s[i].marks);
    }
    
    // menu starts here
    while(1) {
        printf("\n\n*** MENU ***\n");
        printf("1. Show all students\n");
        printf("2. Search student\n");
        printf("3. Find topper\n");
        printf("4. Exit\n");
        printf("What do you want to do? ");
        scanf("%d", &choice);
        
        if(choice == 1) {
            // display all students
            printf("\n=== ALL STUDENTS ===\n");
            for(i = 0; i < n; i++) {
                printf("%d. Name: %s, Roll: %d, Marks: %d\n", i+1, s[i].name, s[i].rollno, s[i].marks);
            }
        }
        else if(choice == 2) {
            // search student by roll number
            int search_roll, found = 0;
            printf("Enter roll number to search: ");
            scanf("%d", &search_roll);
            
            for(i = 0; i < n; i++) {
                if(s[i].rollno == search_roll) {
                    printf("\nStudent found!\n");
                    printf("Name: %s\n", s[i].name);
                    printf("Roll: %d\n", s[i].rollno);
                    printf("Marks: %d\n", s[i].marks);
                    found = 1;
                    break;
                }
            }
            if(found == 0) {
                printf("Sorry, no student with roll %d found.\n", search_roll);
            }
        }
        else if(choice == 3) {
            // find student with highest marks
            int max_marks = s[0].marks;
            int topper_index = 0;
            
            for(i = 1; i < n; i++) {
                if(s[i].marks > max_marks) {
                    max_marks = s[i].marks;
                    topper_index = i;
                }
            }
            printf("\n*** TOPPER ***\n");
            printf("Name: %s\n", s[topper_index].name);
            printf("Roll: %d\n", s[topper_index].rollno);
            printf("Marks: %d\n", s[topper_index].marks);
        }
        else if(choice == 4) {
            printf("Thank you! Goodbye!\n");
            break;
        }
        else {
            printf("Wrong choice! Please try again.\n");
        }
    }
    
    return 0;
}
