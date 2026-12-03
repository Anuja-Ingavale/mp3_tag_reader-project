// Name -> Anuja Ingavale
// Student id -> 26018_075
// Start date -> 31st Aug 2026.
// End date -> 06th Sep 2026.

#include <stdio.h>
#include "contact.h"

int get_valid_choice() 
{
    int choice;
    int value = scanf("%d", &choice);

    if (value != 1) 
    {
        while (getchar() != '\n');
        return -1;                 
    }
    return choice;
}

int main() 
{
    int choice;
    AddressBook addressBook; // structure var
    initialize(&addressBook); // Initialize the address book

    do 
    {
        printf("\n=====================================================\n");
        printf("                 ADDRESS BOOK SYSTEM                 \n");
        printf("=====================================================\n");
        printf("  Total Contacts: %d\n\n",addressBook.contactCount);
        printf("  [1] Create Contact\n");
        printf("  [2] Search Contact\n");
        printf("  [3] Edit Contact\n");
        printf("  [4] Delete Contact\n");
        printf("  [5] List All Contacts\n");
        printf("  [6] Save Contacts\n");
        printf("  [7] Exit\n");
        printf("-----------------------------------------------------\n");
        printf("Enter your choice (1-7): ");
        
        choice = get_valid_choice();
        if (choice == -1) 
        {
            printf("\n[ERROR] Invalid input! Please enter a number.\n");
            continue;
        }
        
        switch (choice) 
        {
            case 1:
                printf("\n  CREATE NEW CONTACT\n");
                printf("  ────────────────────────────\n\n");
                createContact(&addressBook);
                break;

            case 2:
               
                printf("\n  Search Directory\n");
                printf("  ────────────────────────────\n");
                printf("  1. By Name\n");
                printf("  2. By Mobile No.\n");
                printf("  3. By Email\n");
                printf("  ────────────────────────────\n");
                printf("  Option > ");
                int se_choice =get_valid_choice();
                if (se_choice == -1) {
                    printf("\n[ERROR] Invalid input!\n");
                    break;
                }
                printf("\n");
                searchContact(&addressBook,se_choice);
                break;

            case 3:
               
                printf("\n  Edit Contact\n");
                printf("  ────────────────────────────\n");
                printf("  1. Edit Name\n");
                printf("  2. Edit Mobile No.\n");
                printf("  3. Edit Email\n");
                printf("  ────────────────────────────\n");
                printf("  Option > ");
                int ed_choice = get_valid_choice();
                if (ed_choice == -1) {
                    printf("\n[ERROR] Invalid input!\n");
                    break;
                }
                printf("\n");
                editContact(&addressBook,ed_choice);
                break;

            case 4:
                
                printf("\n  Delete Contact\n");
                printf("  ────────────────────────────\n");
                printf("  1. Delete by Name\n");
                printf("  2. Delete by Mobile No.\n");
                printf("  3. Delete by Email\n");
                printf("  ────────────────────────────\n");
                printf("  Option > ");
                int de_choice = get_valid_choice();
                if (de_choice == -1) {
                    printf("\n[ERROR] Invalid input!\n");
                    break;
                }
                printf("\n");
                deleteContact(&addressBook,de_choice);
                break;

            case 5:  
                
                printf("\n  List Contacts\n");
                printf("  ────────────────────────────\n");
                printf("  1. Sort by Name\n");
                printf("  2. Sort by Mobile No.\n");
                printf("  3. Sort by Email\n");
                printf("  ────────────────────────────\n");
                printf("  Option > ");
               int Sort_choice = get_valid_choice();
                if (Sort_choice == -1) {
                    printf("\n[ERROR] Invalid input!\n");
                    break;
                }
                printf("\n");
                listContacts(&addressBook,Sort_choice);
                break;   

            case 6:
                saveContactsToFile(&addressBook);
                printf("\n[SUCCESS] Contacts saved successfully.\n");
                break;

	      case 7:
               printf("\n       Thank you for using Address Book System!     \n");
               break;

            default:
               printf("\n[ERROR] Invalid choice! Please enter a number between 1 and 7.\n");
        }
       
    }while (choice != 7);

    return 0;
}