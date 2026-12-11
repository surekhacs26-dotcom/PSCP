#include<stdio.h>
#include<string.h>
struct Evidence 
{
    int id;
    char name[50];
    char type[30];
    char description[100];
};
int main()
{
    struct Evidence e[100];
    int choice, count=0,searched, found;
    while(1)
        {
            printf("\n---Digital Forensic Evidence Management System ---\n");
            printf ("1.Add Evidence \n");
            printf("2.View Evidence \n");
            printf ("3.Search Evidence \n");
            printf ("4.Exit\n");
            printf ("Enter your choice:");
            scanf("%d",& choice);
            switch (choice )
                case 1:
                   if(count>=100)
                   {
            printf("Evidence storage is full!\n");
            break;
       }

printf("Enter Evidence ID: ");
scanf("%d", &e[count].id);

printf("Enter Evidence Name: ");
scanf(" %49[^\n]", e[count].name);

printf("Enter Evidence Type: ");
scanf(" %29[^\n]", e[count].type);

printf("Enter Description: ");
scanf(" %99[^\n]", e[count].description);

count++;

printf("Evidence added successfully!\n");
break;

case 2:
    if (count == 0) {
        printf("No evidence records found.\n");
    } else {
        for (int i = 0; i < count; i++) {

            printf("\nEvidence ID: %d\n", e[i].id);
            printf("Name: %s\n", e[i].name);
            printf("Type: %s\n", e[i].type);
            printf("Description: %s\n",
                   e[i].description);
        }
    }
    break;

case 3:
    printf("Enter Evidence ID to search: ");
    scanf("%d", &searched);

    found = 0;

    for (int i = 0; i < count; i++) {
        if (e[i].id == searchId) {

            printf("\nEvidence Found!\n");
            printf("ID: %d\n", e[i].id);
            printf("Name: %s\n", e[i].name);
            printf("Type: %s\n", e[i].type);

            printf("Description: %s\n",
                   e[i].description);

            found = 1;
            break;
        }
    }

    if (found == 0) {
        printf("Evidence not found!\n");
    }

    break;

case 4:
    printf("Exiting the system...\n");
    return 0;

default:
    printf("Invalid choice! Try again.\n");

}
}

return 0;
}
