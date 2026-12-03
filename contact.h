#ifndef CONTACT_H
#define CONTACT_H

#define MAX_CONTACTS 100

typedef struct {
    char name[50];
    char phone[20];
    char email[50];
} Contact;

typedef struct {
    Contact contacts[100];
    int contactCount;
} AddressBook;

void createContact(AddressBook *addressBook);
void searchContact(AddressBook *addressBook,int se_choice);
void editContact(AddressBook *addressBook,int ed_choice);
void deleteContact(AddressBook *addressBook,int de_choice);
void listContacts(AddressBook *addressBook,int Sortchoice);
void initialize(AddressBook *addressBook);
void saveContactsToFile(AddressBook *AddressBook);
int name_validate(char *str);
int phone_validate(char *str);
int email_validate(char *str);
int name_search(AddressBook *addressbook);
int phone_search(AddressBook *addressBook);
int email_search(AddressBook *addressBook);
#endif
