#include <stdio.h>
#include "function.h"

int main(){

int option;
printf("---Student Portal---");
printf("1 Creat Student info\n");
printf("2.Read student info\n");
printf("3.Update student info\n");
printf("4.Delete Student info\n");
printf("5.Exit Program\n");
printf("Choose Option (1-5):");
scanf("%d",&option);

switch (option)
{
    case 1:
        showData();
        break;

    case 2:
    inputData();
    break;

    case 3:
    editData();
    break;

    case 4:
    deleteData();
    break;
    
    default:
    printf("Invalid option\n");
}

    return 0;
}