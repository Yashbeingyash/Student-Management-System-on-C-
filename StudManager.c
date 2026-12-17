#include <stdio.h>

struct Student {
int roll;
char name[60];
float englishMarks;
float eceMarks;
float ddMarks;
float totalMarks;
};

/* void menu(){
printf("============== MAIN MENU ===============");
pritnf("\nSTUDENT MANAGER");
printf("\nOptions:");
printf("\n1. Manage Database");
printf("\n2. Read Database");
printf("\n3. Exit Application");
int n;
printf("\nEnter your choice:");
scanf("%d", &n);
switch(n){}
} */

void menu(){
    int n;
    printf("MAIN MENU");
    printf("Enter the number of students you want to display");
    scanf("%d", &n);
    struct Student arr[n];
    for(int i = 0; i < n; i++){
        printf("ENter the roll number of the student:\n");
        scanf("%d", &arr[i].roll);
        printf("ENter the name of the student:\n");
        scanf("%59s", arr[i].name);
        printf("ENter the marks of english of the student:\n");
        scanf("%f", &arr[i].englishMarks);
        printf("ENter the makrs of ece of the student:\n");
        scanf("%f", &arr[i].eceMarks);
        printf("ENter the marks of dd of the student:\n");
        scanf("%f", &arr[i].ddMarks);
        
    }
}


void read(){
    
}



int main(){
menu();
}
