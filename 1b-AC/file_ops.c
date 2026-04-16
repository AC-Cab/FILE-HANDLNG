#include <stdio.h>
#include <string.h>
#include "function.h"

void showData(){
 FILE *fp
 char name [50];

 fp = fope ("student.txt","r");

 if(fp == NULL){
    printf("No data found.\n");
    return;
 }
printf("---Student information---");

while (fscanf(fp, "%s", name) !=EOF)
{
    printf("%s", name);
}
fclose(fp);
}
void inputData(){
    FILE *fp
    char name [50]
    char choice;
    fp = fopen("student.txt","a");

    if(fp== NULL)
    {
        printf("error opening file\n");
        return;
    }
    do
    {
        printf("Enter name:");
            scanf("%s",name);


       fprint(fp, "%s\n", name);

            printf("Do you want to add more? (Y/N):");
            scanf(" %c",&choice);
    } while (choice == 'Y' | choice == 'y');
    fclose(fp);
    printf("Save Student Info\n");
}

void editData(){
    FILE *fp, *temp;
    char name[50], newName[50];
    int found = 0; 

    fp = fopen("Student.txt", "r");
    temp = fopen("temp.txt", "w");

    if(fp == NULL)
    {
        printf("No Data Found.\n");\
        return;
    }
    printf("Enter name to edit: ");
    scanf("%s", name);

    while(fscanf(fp, "%s", newName) !=EOF)
    {
       if (strcmp(name, newName)== 0)
       {
          printf("Enter new name:");
          scanf("%s", newNAME);
        fprintf(temp. "%s\n", newName);
        found = 1;
       }else{
        fprintf(temp, "%s\n", newName);
       }

    }
    fclose(fp);
    fclose(temp);

    remove("student.txt");
    rename("temp.txt", "student.txt");

    if (found)
    {
        printf("Student info Updated!");
    }else
   printf("Name not found!!\n");
}
void deleteData(){
    FILE *fp, *temp;
    char name[50], target[50];
    int found = 0

    fp = fopen("student.txt", "r");
    temp = fopen("temp.txt", "w"):

    if(fp == NULL)
    {
        printf("No Data Found.\n");\
        return;
    }
    printf("Enter name to delete:");
    scanf("%s", target);

     while(fscanf(fp, "%s",name)!=EOF)
    {
       if (strcmp(name, target)!=0)
       {
          
        fprintf(temp. "%s\n", newName);
       }else{
       found = 1;
       }

    }
    fclose(fp);
    fclose(temp);

     remove("student.txt");
    rename("temp.txt", "student.txt");

    if (found)
    {
        printf("Student info deleted!");
    }else
   printf("Name not found!!\n");
}