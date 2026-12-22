#include <stdio.h>
#include <string.h>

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

void show(struct Student *arr3, int x3){
 for(int i = 0; i < x3; i++){
    printf("The roll number of student %d is %d\n", i + 1, arr3[i].roll);
    printf("The name of the student %d is %s\n", i + 1, arr3[i].name);
    printf("The total marks of the student %d is %.2f\n", i + 1, arr3[i].totalMarks);
 }
}

void read(struct Student *arr2, int x2){

    for(int i = 0; i < x2; i++){
        printf("ENter the roll number of the student %d:\n", i+1);
        scanf("%d", &arr2[i].roll);
        printf("ENter the name of the student %d:\n", i+1);
        scanf("%59s", arr2[i].name);
        printf("ENter the marks of english of the student %d:\n", i+1);
        scanf("%f", &arr2[i].englishMarks);
        printf("ENter the makrs of ece of the student %d:\n", i+1);
        scanf("%f", &arr2[i].eceMarks);
        printf("ENter the marks of dd of the student%d:\n", i+1);
        scanf("%f", &arr2[i].ddMarks);
        arr2[i].totalMarks = arr2[i].ddMarks + arr2[i].eceMarks + arr2[i].englishMarks;
    }
}

int menu(struct Student *arr1, int x1){
int choice;
printf("\n======MAIN MENU======\n");
printf("1. Read the student details\n2. Show the student details\n3. Exit\n");
scanf("%d", &choice);
switch(choice){
case 1:
read(arr1, x1);
menu(arr1, x1);
    break;
case 2:
show(arr1, x1);
menu(arr1, x1);
    break;
case 3:
    return 0;
    break;
    }
}






int main(){
int n;

printf("\nEnter the number of students you want to display:");
scanf("%d", &n);
struct Student arr[n];
menu(arr, n);
}
