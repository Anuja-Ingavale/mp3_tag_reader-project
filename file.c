#include <stdio.h>
#include "file.h"

void saveContactsToFile(AddressBook *addressBook) 
{
    // Open the CSV file in write mode
  FILE *fp = fopen("contact.csv","w");

  // Write the total contact count to the first line of the file
  fprintf(fp,"%d\n", addressBook->contactCount);

  // Iterate through each contact in the address book
  for(int i=0;i<addressBook->contactCount;i++)
    {
        // Write comma-separated name, phone, and email to the file
        fprintf(fp,"%s,%s,%s\n",addressBook->contacts[i].name,addressBook->contacts[i].phone,addressBook->contacts[i].email);
    }

    // Close the file stream after writing
    fclose(fp);
}

void loadContactsFromFile(AddressBook *addressBook) {

    // Open the CSV file in read mode
    FILE *fp = fopen("contact.csv", "r"); 

    // Check if the file failed to open
    if(fp==NULL)
    {
      perror(" ");
      return;
    }

    // Read the total count of saved contacts from the first line of the file
    fscanf(fp, "%d", &addressBook->contactCount);

    // Check if the address book contains no contacts
    if(addressBook->contactCount==0)
    {
        printf("Contact is not present\n");
        return;
    }

    // Iterate through the file to read each contact's details
    for(int i=0;i<addressBook->contactCount;i++)
    {
        // Read comma-separated name, phone, and email
        fscanf(fp," %[^,], %[^,], %[^\n]\n",addressBook->contacts[i].name,addressBook->contacts[i].phone,addressBook->contacts[i].email);
    }

    // Close the file stream after reading
    fclose(fp);
}
