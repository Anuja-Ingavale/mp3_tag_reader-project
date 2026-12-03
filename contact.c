#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "contact.h"
#include "file.h"


void listContacts(AddressBook *addressBook,int sort_choice) 
{

  switch(sort_choice)
   {
    case 1:
              printf("\nContact List with Sorting by name\n\n");

              // Rearrange contacts in alphabetical order by name
               for(int i=0;i<addressBook->contactCount -1;i++)
              {
                for(int j=0;j<addressBook->contactCount -1-i;j++)
                {

                  // Swap the two contacts if the first name comes after the second name
                    if(strcmp(addressBook->contacts[j].name,addressBook->contacts[j+1].name)>0)
                    {
                        Contact temp= addressBook->contacts[j];
                        addressBook->contacts[j]=addressBook->contacts[j+1];
                        addressBook->contacts[j+1]=temp;
                    }
                }
              }
              
              // Print table header columns
              printf("\n+-------+----------------------+-----------------+--------------------------------+\n");
              printf("| %-5s | %-20s | %-15s | %-30s |\n", "Sl.No", "Name", "Phone", "Email");
              printf("+-------+----------------------+-----------------+--------------------------------+\n");

                // Print details for every contact in the list
              for(int i=0;i<addressBook->contactCount;i++)
              {
                printf("| %-5d | %-20.20s | %-15.15s | %-30s |\n", i + 1, addressBook->contacts[i].name, addressBook->contacts[i].phone, addressBook->contacts[i].email);
              } 
              printf("+-------+----------------------+-----------------+--------------------------------+\n");
              break;
   

   case 2:
            printf("\nContact List with Sorting by phone\n\n");

            // Rearrange contacts in alphabetical order by mobile No
            for(int i=0;i<addressBook->contactCount -1;i++)
              {
                for(int j=0;j<addressBook->contactCount -1-i;j++)
                {

                   // Swap the two contacts if the first phone number is larger
                    if(strcmp(addressBook->contacts[j].phone,addressBook->contacts[j+1].phone)>0)
                    {
                        Contact temp= addressBook->contacts[j];
                        addressBook->contacts[j]=addressBook->contacts[j+1];
                        addressBook->contacts[j+1]=temp;
                    }
                }
              }

              // Print table header columns
               printf("\n+-------+----------------------+-----------------+--------------------------------+\n");
               printf("| %-5s | %-20s | %-15s | %-30s |\n", "Sl.No", "Name", "Phone", "Email");
               printf("+-------+----------------------+-----------------+--------------------------------+\n");

              // Print details for every contact in the list
              for(int i=0;i<addressBook->contactCount;i++)
              {
                printf("| %-5d | %-20.20s | %-15.15s | %-30s |\n", i + 1, addressBook->contacts[i].name, addressBook->contacts[i].phone, addressBook->contacts[i].email);
              }
             printf("+-------+----------------------+-----------------+--------------------------------+\n");
            break;

   case 3:
            printf("\nContact List with Sorting by email\n\n");

            // Rearrange contacts in alphabetical order by email
            for(int i=0;i<addressBook->contactCount -1;i++)
              {
                for(int j=0;j<addressBook->contactCount -1-i;j++)
                {
                  // Swap the two contacts if the first email comes after the second email
                    if(strcmp(addressBook->contacts[j].email,addressBook->contacts[j+1].email)>0)
                    {
                        Contact temp= addressBook->contacts[j];
                        addressBook->contacts[j]=addressBook->contacts[j+1];
                        addressBook->contacts[j+1]=temp;
                    }
                }
              }

            // Print table header columns
            printf("\n+-------+----------------------+-----------------+--------------------------------+\n");
            printf("| %-5s | %-20s | %-15s | %-30s |\n", "Sl.No", "Name", "Phone", "Email");
            printf("+-------+----------------------+-----------------+--------------------------------+\n");

             // Print details for every contact in the list
              for(int i=0;i<addressBook->contactCount;i++)
              {
                printf("| %-5d | %-20.20s | %-15.15s | %-30s |\n", i + 1, addressBook->contacts[i].name, addressBook->contacts[i].phone, addressBook->contacts[i].email);
              }
               printf("+-------+----------------------+-----------------+--------------------------------+\n");
            break;

  default:
            printf("Invalid Input\n");
      }
}

void initialize(AddressBook *addressBook)
 {
    addressBook->contactCount = 0;//intialize contactcount as zero
   
    
    // Load contacts from file during initialization (After files)
    loadContactsFromFile(addressBook);
}

void saveAndExit(AddressBook *addressBook) 
{
    saveContactsToFile(addressBook); // Save contacts to file
    exit(EXIT_SUCCESS); // Exit the program
}


void createContact(AddressBook *addressBook)
{
	/* Define the logic to create a Contacts */
  int flag=0;
  char str_name[50];

  // Read and validate the contact name
  printf("Enter the name: ");
  int validate=0;
  do
    {
      scanf(" %[^\n]",addressBook->contacts[addressBook->contactCount].name);
      validate = name_validate(addressBook->contacts[addressBook->contactCount].name);
      if(validate==0)
      {
        printf("Invalid name. Please enter again: ");
      }
    } while (validate!=1);
 
    // Read, validate, and check for duplicate mobile number
    printf("Enter the mobile_no: ");
    do
    {
      scanf(" %[^\n]",addressBook->contacts[addressBook->contactCount].phone);
      validate = phone_validate(addressBook->contacts[addressBook->contactCount].phone);
      if(validate)
      {
        flag=1;

        // Check if phone number is already present in the address book
      for(int i = 0; i < addressBook->contactCount; i++)
      {
        if(strcmp(addressBook->contacts[i].phone ,addressBook->contacts[addressBook->contactCount].phone)==0)
        {
          printf("This Mobile No. is already registered: %s\n", addressBook->contacts[addressBook->contactCount].phone);
          printf("Please enter new mobile_no: ");
          flag=0;
          break;
        }
      }
    }
    else
      printf("Invalid mobile_no. Please enter again: ");
    }while(validate != 1 || flag == 0);

    // Get, validate, and check for duplicate email
    printf("Enter the email: ");
    do
    {
      scanf(" %[^\n]",addressBook->contacts[addressBook->contactCount].email);
      validate=email_validate(addressBook->contacts[addressBook->contactCount].email);
      if(validate)
      {
        flag=1;

        // Search if email already exists
        for(int i = 0; i < addressBook->contactCount; i++)
        {
           if(strcmp(addressBook->contacts[i].email,addressBook->contacts[addressBook->contactCount].email) == 0)
           {
            printf("This Email is already registered: %s\n", addressBook->contacts[addressBook->contactCount].email);
            printf("Please enter another email: ");
            flag=0;
            break;
           }
        }
      }
      else{
       printf("Invalid email. Please enter again: ");
      }
    } while (validate != 1 || flag == 0);

    // Save new contact and show success message
    addressBook->contactCount++;
    printf("\n  ────────────────────────────\n");
    printf("  Contact created successfully!\n");
    printf("  Remember to save changes (Option 6) before exiting.\n");
}

void searchContact(AddressBook *addressBook,int se_choice) 
{
    int res;

    // Choose search type based on user selection
    switch(se_choice)
    {
      case 1:
              printf("\n  Searching by Name...\n");

              // Search contact list by name
              res = name_search(addressBook);
              if(res==0)
              printf("  Contact not found.\n");
              break;

      case 2:
              printf("\n  Searching by Mobile No...\n");

              // Search contact list by phone number
              res = phone_search(addressBook);
              if(res==0)
              printf("  Contact not found.\n");
              break;

      case 3:
              printf("\n  Searching by Email...\n");

              // Search contact list by email address
              res = email_search(addressBook);
              if(res==0)
              printf("  Contact not found.\n");
              break;

      default:
              // Handle invalid menu choice
              printf("  Invalid selection.\n");
    }
}

void editContact(AddressBook *addressBook,int ed_choice)
{
  int res=0;
  int index=0;
  int validate=0;
  int flag=0;
  char choose;
	switch(ed_choice)
  {
    
    case 1: 
          printf("\n  Edit by Name\n");

          // Find contact by name search
          res = name_search(addressBook);
          if(res==1)
          {
            // Prompt for contact index to modify
            printf("  Enter the index to edit > ");
            scanf("%d",&index);
            // Loop until a valid new name is provided
            do
            {
            printf("  Enter new name > ");
            scanf(" %[^\n]",addressBook->contacts[index-1].name);
            // Validate format of the new name
            validate=name_validate(addressBook->contacts[index-1].name);
            if(validate==0)
            {
              printf("  Invalid name. Please try again.\n");
            }
            else
            {
              // Display confirmation message after successful update
              printf("\n  ────────────────────────────\n");
              printf("  Contact updated successfully.\n");
              printf("  Remember to save changes (Option 6) before exiting.\n");
            }
            }while(validate!=1);
          }
          else
          printf("  Contact not found.\n");
          break;

    case 2:
          printf("\n  Edit by Phone\n");
          // Find contact by phone search
          res = phone_search(addressBook);
        if(res==1)
        {
          // Prompt for contact index to modify
            printf("  Enter the index to edit > ");
            scanf("%d",&index);

            // Loop until a valid and unique new mobile number is provided
          do
          {
            printf("  Enter new mobile_no > ");
            scanf(" %[^\n]",addressBook->contacts[index-1].phone);

            // Validate format of the new mobile number
            validate=phone_validate(addressBook->contacts[index-1].phone);
            if(validate)
           {
              flag=1;
              // Check if the mobile number is already registered
              for(int i = 0; i < addressBook->contactCount; i++)
              {
                if(strcmp(addressBook->contacts[i].phone ,addressBook->contacts[index-1].phone)==0)
                {
                  // Display error if mobile number already exists
                  printf("This Mobile No. is already registered: %s\n", addressBook->contacts[addressBook->contactCount].phone);
                  flag = 0;
                  break;
                }
              }
              if(flag)
              break;
            }
            else
            printf("Invalid mobile_no. Please enter again: ");
          } while(validate != 1);
        }
          else
          printf("  Contact not found.\n");
          break;

    case 3:
          printf("\n  Edit by Email\n");

          // Find contact by email search
          res = email_search(addressBook);
          if (res == 1)
          {
            // Prompt for contact index to modify
            printf("  Enter the index to edit > ");
            scanf("%d", &index);

            // Loop until a valid and unique new email is provided
            do
            {
              printf("  Enter new email > ");
              scanf(" %[^\n]", addressBook->contacts[index - 1].email);

              // Validate format of the new email address
              validate = email_validate(addressBook->contacts[index - 1].email);
              if(validate)
            {
              flag=1;

              // Check if the email address is already registered
              for(int i = 0; i < addressBook->contactCount; i++)
              {
                if(strcmp(addressBook->contacts[i].phone ,addressBook->contacts[index-1].email)==0)
                {
                  // Display error if email already exists
                  printf("This Email is already registered: %s\n", addressBook->contacts[addressBook->contactCount].email);
                  flag=0;
                  break;
                }
              }
            }
            else
            printf("Invalid mobile_no. Please enter again: ");
          } while(validate != 1 || flag == 0);
          }
          else
          {
            printf("  Contact not found.\n");
          }
          break;
         default:
        // Handle invalid user option choices
          printf("Invalid Input\n");
  }
    
}

void deleteContact(AddressBook *addressBook,int de_choice)
{
       int res=0;
       int validate=0;
       int index=0;
      switch(de_choice)
      {
        case 1:
              printf("\n  Delete by Name\n");

              // Find contact by name search
              res=name_search(addressBook);
              if(res==1)
              {
                // Prompt for contact index to delete
                printf("  Enter the index to delete > ");
                scanf("%d",&index);

              // Shift remaining contacts left to fill the deleted slot
              for(int i=index-1;i<addressBook->contactCount;i++)
              {
                  addressBook->contacts[i]=addressBook->contacts[i+1];
              }
                // Decrement total contact count
                addressBook->contactCount--;

                // Display confirmation message after successful deletion
                printf("\n  ────────────────────────────\n");
                printf("  Contact deleted successfully.\n");
                printf("  Remember to save changes (Option 6) before exiting.\n");
              }
              else
              printf("  Contact not found.\n");
         break;
        
        case 2:
              printf("\n  Delete by Phone\n");

              // Find contact by phone search
              res=phone_search(addressBook);
              if(res==1)
              {
                // Find contact by phone search
                printf("  Enter the index to delete > ");
                scanf("%d",&index);

              // Shift remaining contacts left to fill the deleted slot
              for(int i=index-1;i<addressBook->contactCount;i++)
              {
                  addressBook->contacts[i]=addressBook->contacts[i+1];
              }

                // Decrement total contact count
                addressBook->contactCount--;

                // Display confirmation message after successful deletion
                printf("\n  ────────────────────────────\n");
                printf("  Contact deleted successfully.\n");
                printf("  Remember to save changes (Option 6) before exiting.\n");
              }
              else
               printf("  Contact not found.\n");
          break;

        case 3:
              printf("\n  Delete by Email\n");
              // Find contact by email search
              res=email_search(addressBook);
              if(res==1)
              {
                // Prompt for contact index to delete
                printf("  Enter the index to delete > ");
                scanf("%d",&index);

              // Shift remaining contacts left to fill the deleted slot
              for(int i=index-1;i<addressBook->contactCount;i++)
              {
                  addressBook->contacts[i]=addressBook->contacts[i+1];
              }

                // Decrement total contact count
                addressBook->contactCount--;

                // Display confirmation message after successful deletion
                printf("\n  ────────────────────────────\n");
                printf("  Contact deleted successfully.\n");
                printf("  Remember to save changes (Option 6) before exiting.\n");
              }
              else
               printf("  Contact not found.\n");
         break;

        default:
                // Handle invalid user deletion option choices
                printf("Invalid Input\n");

    }
}
   

int name_validate(char *s)
{
  // Ensure the name starts with an uppercase letter
  if(! (s[0] >= 'A' && s[0] <= 'Z'))
    return 0;
   
    // Iterate through the remaining characters of the name string
    for(int i = 1; s[i] != '\0'; i++)
    {
        // Allow lowercase letters anywhere after the first character
        if((s[i] >= 'a' && s[i] <= 'z'))
        continue;
        
        // Handle space characters and ensure proper casing after spaces
        else if(s[i] == ' ')
        {
            // Reject consecutive spaces (e.g., "John  Doe")
            if(s[i+1] == ' ')
            return 0;
            
            // Ensure the character following a space is an uppercase letter
            else if(!(s[i+1] >= 'A' && s[i+1] <= 'Z'))
            return 0;
            
            continue;
        }
        // Allow uppercase letters if they immediately follow a space (e.g., "John Doe")
        if (s[i] >= 'A'&& s[i] <= 'Z' && s[i-1] == ' ')
        continue;
        
        // Reject any other character (numbers, symbols, or unspaced uppercase letters)
        return 0;
      }
    return 1;
}

int phone_validate(char *s)
{
  int count=0;
 
  // Reject phone numbers that start with zero
  if(s[0]=='0')
  return 0;

  // Iterate through each character of the string
  for(int i = 0; s[i] != '\0'; i++)
  {
    count++;
    
    // Ensure every character is a digit between '0' and '9'
    if(!(s[i] >= '0' && s[i] <= '9'))
    return 0;

    // Reject any spaces within the phone number string
    else if(s[i]==' ')
    return 0;
  }

  // Ensure the total length of the phone number is exactly 10 digits
  if(count!=10)
  return 0;

  // Phone number passes all validation checks
  return 1;
}

int email_validate(char *s)
{
  int ch_count = 0;
  int at_count = 0;
  int l = strlen(s);
    
  // Reject email string if length is less than minimum valid length (6 chars)
    if (l < 6)
    return 0;

    // Ensure the email string ends strictly with ".com"
    if (!(s[l-1] == 'm' && s[l-2] == 'o' && s[l-3] == 'c' && s[l-4] == '.'))
        return 0;

    // Exclude the ".com" suffix from loop iterations
    l = l - 4;

    // Ensure the email starts with a lowercase letter
     if (!(s[0] >= 'a' && s[0] <= 'z'))
        return 0;

    // Iterate through the string up to the top-level domain
    for (int i = 0; i < l; i++)
    {
      
        if(at_count>=1)
        {
          // Only allow lowercase letters or hyphens in the domain body
          if(!((s[i]>='a' && s[i]<='z') || s[i]=='-'))
          return 0;
        }

        // Count lowercase letters in the username part
        else if (s[i] >= 'a' && s[i] <= 'z')
        {
            if (at_count == 0)
            ch_count++;
        }

        // Count digits in the username part
        else if (s[i] >= '0' && s[i] <= '9')
        {
            if (at_count == 0)
                ch_count++;
        }

        // Handle dots in username and prevent consecutive dots
        else if(s[i] =='.' )
        {
          if(s[i+1] == '.')
          return 0;

          if(at_count==0)
           ch_count++;
        }

        // Handle underscores in username and prevent consecutive underscores
        else if(s[i] =='_' )
        {
          if(s[i+1] == '_')
          return 0;

          if(at_count==0)
           ch_count++;
        }

        // Validate the '@' symbol structure and character limits
         else if (s[i] == '@')
        {
            at_count++;

            // Reject multiple '@' symbols
            if (at_count != 1)
                return 0;

            // Ensure username length is between 6 and 65 characters
            if (ch_count < 6 || ch_count > 65)
                return 0;

            // Ensure domain name starts with a lowercase letter immediately after '@'
            if (!(s[i + 1] >= 'a' && s[i + 1] <= 'z'))
            return 0;
        }
       else
        {
          // Reject any unsupported special characters
            return 0;
        }
    }

    // Final check to verify that exactly one '@' symbol was found
    if (at_count != 1 || at_count > 255)
        return 0;

    // Email passes all validation rules
    return 1;
  }

int name_search(AddressBook *addressBook)
{
  char str_name[50];
  int flag=0; 
  // Prompt user to enter the search query
  printf("Enter The Name For Search: ");
  scanf(" %[^\n]",str_name);

  // Print table header for search results formatting
   printf("\n+-------+----------------------+-----------------+--------------------------------+\n");
   printf("| %-5s | %-20s | %-15s | %-30s |\n", "Sl.No", "Name", "Phone", "Email");
   printf("+-------+----------------------+-----------------+--------------------------------+\n");

  // Iterate through all contacts in the address book
  for(int i=0;i<addressBook->contactCount;i++)
  {
      // Case-insensitive substring search for matching contact names
      if(strcasestr(addressBook->contacts[i].name,str_name)!=NULL)
      {
        // Print matching contact details in structured row format
        printf("| %-5d | %-20.20s | %-15.15s | %-30s |\n", i + 1, addressBook->contacts[i].name, addressBook->contacts[i].phone, addressBook->contacts[i].email);      
        flag=1;
      }
  }

  printf("+-------+----------------------+-----------------+--------------------------------+\n");

  // Return 1 if at least one match was found, otherwise return 0
  if(flag==1)
  return 1;
  else
  return 0;
}

int phone_search(AddressBook *addressBook)
{
  char str_phone[20];
  int flag=0; 

  // Prompt user to enter the search query
  printf("Enter The Mobile No for Search: ");
  scanf(" %[^\n]",str_phone);

  // Print table header for search results formatting
   printf("\n+-------+----------------------+-----------------+--------------------------------+\n");
     printf("| %-5s | %-20s | %-15s | %-30s |\n", "Sl.No", "Name", "Phone", "Email");
     printf("+-------+----------------------+-----------------+--------------------------------+\n");

     // Iterate through all contacts in the address book
   for(int i=0;i<addressBook->contactCount;i++)
   {
    // Case-insensitive substring search for matching phone numbers
      if(strcasestr(addressBook->contacts[i].phone,str_phone)!=NULL)
      {
        // Print matching contact details in structured row format
        printf("| %-5d | %-20.20s | %-15.15s | %-30s |\n", i + 1, addressBook->contacts[i].name, addressBook->contacts[i].phone, addressBook->contacts[i].email); 
        flag=1;
      }
   }
  printf("+-------+----------------------+-----------------+--------------------------------+\n");

  // Return 1 if at least one match was found, otherwise return 0
  if(flag==1)
  return 1;
  else
  return 0;
}

int email_search(AddressBook *addressBook)
{
  char str_email[50];
  int flag=0; 

  // Prompt user to enter the search query
  printf("Enter The email For Search: ");
  scanf(" %[^\n]",str_email);

  // Print table header for search results formatting
   printf("\n+-------+----------------------+-----------------+--------------------------------+\n");
     printf("| %-5s | %-20s | %-15s | %-30s |\n", "Sl.No", "Name", "Phone", "Email");
     printf("+-------+----------------------+-----------------+--------------------------------+\n");

  // Iterate through all contacts in the address book
  for(int i=0;i<addressBook->contactCount;i++)
  {
    // Case-insensitive substring search for matching email addresses
      if(strcasestr(addressBook->contacts[i].email,str_email)!=NULL)
      {
        // Print matching contact details in structured row format
        printf("| %-5d | %-20.20s | %-15.15s | %-30s |\n", i + 1, addressBook->contacts[i].name, addressBook->contacts[i].phone, addressBook->contacts[i].email); 
        flag=1;
      }
  }
  printf("+-------+----------------------+-----------------+--------------------------------+\n");

  // Return 1 if at least one match was found, otherwise return 0
  if(flag==1)
  return 1;
  else
  return 0;
}