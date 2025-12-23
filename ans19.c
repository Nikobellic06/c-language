#include <stdio.h>
#include <string.h>

// Define the structure for Employee
struct Employee {
    int EmpID;         // Employee ID
    char Name[50];     // Employee name
    char Designation[50]; // Employee designation
    float Salary;      // Employee salary
};

int main() {
    struct Employee emp[50];  
    int n = 50; 
    int i;

    
    printf("Enter details for 50 employees:\n");
    for (i = 0; i < n; i++) {
        printf("\nEmployee %d:\n", i + 1);
        
        printf("Enter EmpID: ");
        scanf("%d", &emp[i].EmpID);

        printf("Enter Name: ");
        getchar();  
        fgets(emp[i].Name, sizeof(emp[i].Name), stdin);
        emp[i].Name[strcspn(emp[i].Name, "\n")] = 0; 
        
        printf("Enter Designation: ");
        fgets(emp[i].Designation, sizeof(emp[i].Designation), stdin);
        emp[i].Designation[strcspn(emp[i].Designation, "\n")] = 0; 

        printf("Enter Salary: ");
        scanf("%f", &emp[i].Salary);
    }
    printf("\nEmployees who are Managers:\n");
    for (i = 0; i < n; i++) {
        if (strcmp(emp[i].Designation, "Manager") == 0) {
            printf("%s\n", emp[i].Name);
        }
    }

    return 0;
}

