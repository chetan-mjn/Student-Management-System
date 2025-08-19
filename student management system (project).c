/*
Language: C
Level: Easy
You are welcome to give suggestions to add more functionality to this simple project */

#include <stdio.h>
#include <string.h>


struct Student {
  char name[30];
  int roll;
  int marks;
};

int main() {
  
  int n;
  char decide;
  int found;
  int searchroll;
  
  printf("Enter the no. of students: ");
  scanf("%d", &n);
  printf("\n");
  
  struct Student students[n];
  
  
  for(int i= 0; i<n; i++) {
    
    printf("---Enter the data for student %d---\n", i+1);  
    
    printf("Enter name: ");
    scanf("%s", students[i].name);
    
    printf("Enter roll number: ");
    scanf("%d", &students[i].roll);
    
    printf("Enter marks: ");
    scanf("%d", &students[i].marks);
    
    printf("\n");
  
  }
  
    
      
    printf("Do you want to find any student's data?\nPress 'Y' to proceed or 'N' to cancel\n");
    scanf(" %c", &decide);
    
    
    if(decide == 'Y' || decide == 'y'){
      printf("Enter roll number to fetch student's data: ");
      scanf("%d", &searchroll);
    
      found =0;
      for(int i=0; i<n; i++) {
      
        if(searchroll == students[i].roll) {
         printf("Name: %s\n", students[i].name);
          printf("Roll number: %d\n", students[i].roll);
          printf("Marks: %d\n", students[i].marks);
        
          found=1;
          break;
     }
    }
  }
    if (!found) {
      printf("No student found with %d roll number.", searchroll);
    }
    
  
  
  return 0;
}
