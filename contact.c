#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "contact.h"
#include "file.h"
void valid_phonenumber(AddressBook *addressBook)
{
char duplicate[20];
   int flag=0;
  do{
    flag=0;
   scanf("%s",duplicate);
   int i=0;
   while(duplicate[i]!='\0')
   {
    i++;
   }
   if(i!=10)
   {
      flag=1;
      printf("enter 10 digitsnumber");
   }
   else if(duplicate[0]<'6'||duplicate[0]>'9')
   {
      flag=1;
      printf("first should be greater 5");
   }
   else{
         for(i=0;duplicate[i]!='\0';i++)
         {
            if(duplicate[i]<'0'||duplicate[i]>'9')
            {
                flag=1;
                break;
            }
         }
   }
   if(flag == 0)
    {     
        for(int j = 0; j < addressBook->contactCount; j++)
        
            if(strcmp(duplicate,addressBook->contacts[j].phone) == 0)
 
            {
                printf("Phone number already exists\n");
                flag = 1;
                break;
            }
        }
    }

    while(flag==1);
    strcpy(addressBook->contacts[addressBook->contactCount].phone, duplicate);
}
void valid_gmail(AddressBook *addressBook)
{
   char gmail[50];
     int flag=0;
    do
    {
        /* code */
        
        scanf("%s",gmail);
        int i=0,count=0,ind=-1;
        for(i=0;gmail[i]!='\0';i++)
        {
            if(gmail[i]=='@')
            {
              ind=i;
             count++;
            }
             
        }
        if(count!=1||ind==0)
            {
                flag=1;
            printf("enter corect gmail");
            }
         int len = strlen(gmail);
  // Check .com at the end
  if(len < 6 || strcmp(gmail + len - 4, ".com") != 0)
        flag = 1;

    // At least one character between @ and .com
    if(ind >= 0 && ind >= len - 5)
        flag = 1;

    if(flag == 1)
        printf("Invalid email. Enter again\n");
    if(flag == 0)
    {
        for(int j = 0; j < addressBook->contactCount; j++)
        {
            if(strcmp(gmail,addressBook->contacts[j].email) == 0)
                
            {
                printf("email already exists\n");
                flag = 1;
                break;
            }
           
        } 
    } 
}while(flag == 1);

strcpy(addressBook->contacts[addressBook->contactCount].email, gmail);
}
void listContacts(AddressBook *addressBook) 
{
   for(int i=0;i<addressBook->contactCount;i++)
    {  
        printf("%d.  %-30s",i,addressBook->contacts[i].name);
        printf("%-30s",addressBook->contacts[i].phone);
        printf("%-30s\n",addressBook->contacts[i].email);
    
    }
    
}

void initialize(AddressBook *addressBook) {  
    // Load contacts from file during initialization (After files)
    //loadContactsFromFile(addressBook);

}

void saveAndExit(AddressBook *addressBook) {
 //   saveContactsToFile(addressBook); Save contacts to file
    
}


void createContact(AddressBook *addressBook)
{
	/* Define the logic to create a Contacts */
    //printf("Enter name: ");
    scanf(" %[^\n]",addressBook->contacts[addressBook->contactCount].name);
  //  printf("Enter the phone number: ");
   //char duplicate[20];
  valid_phonenumber(addressBook);
  //  printf("Enter email: ");
  valid_gmail(addressBook);
  (addressBook->contactCount)++;
}

void searchContact(AddressBook *addressBook) 
{
    /* Define the logic for search */
    int option;
    printf("1.name\n2.phone number\n3.email\n");
    printf("enter option : ");
    scanf("%d",&option);
    char str[50];
    switch(option)
    {
        case 1:
        printf("enter name : ");
        scanf("%s",str);
        int found=0;
        for(int i=0;i<addressBook->contactCount;i++)
        {
            if(strstr(addressBook->contacts[i].name,str)!=NULL)
            {
                printf("%d. %-50s",i,addressBook->contacts[i].name);
                 printf("%-50s",addressBook->contacts[i].phone);
                 printf("%-25s\n",addressBook->contacts[i].email); 
                 found=1;
            }
        }
        if(found==0)
        printf("contact is not found");
        break;
        case 2:
        char str[30];
        
        int flag =0;
        do
        {
            flag=0;
            scanf("%s",str);
            int i=0;
             while(str[i]!='\0')
            {
              i++;
             }
             if(i!=10)
             {
              flag=1;
              printf("enter 10 digitsnumber");
             }
         }while(flag==1);
        
        
        for(int i=0;i<addressBook->contactCount;i++)
        {
            if(strstr(addressBook->contacts[i].phone,str)!=NULL)
            {
                printf("%s\n",addressBook->contacts[i].name);
                 printf("%s\n",addressBook->contacts[i].phone);
                 printf("%s\n",addressBook->contacts[i].email); 
                
                 found=1;
            }
        }
        if(found==0)
        printf("phone number is not found");
        break;
        case 3:
        char gmail[50];

    do
    {
        /* code */
        flag=0;
        scanf("%s",gmail);
        int i=0,count=0,ind=-1;
        for(i=0;gmail[i]!='\0';i++)
        {
            if(gmail[i]=='@')
            {
              ind=i;
             count++;
            }
             
        }
        if(count!=1||ind==0)
            {
                flag=1;
            printf("enter corect gmail");
            }
         int len = strlen(gmail);
  // Check .com at the end
    if(len < 6 || strcmp(gmail + len - 4, ".com") != 0)
        flag = 1;

    // At least one character between @ and .com
    if(ind >= 0 && ind >= len - 5)
        flag = 1;

    if(flag == 1)
        printf("Invalid email. Enter again\n");
    if(flag == 0)
    {
        for(int j = 0; j < addressBook->contactCount; j++)
        {
            if(strcmp(gmail,addressBook->contacts[j].email) == 0)
                
            {
                printf("email already exists\n");
                flag = 1;
                break;
            }
           
        } 
    } 
}while(flag == 1);

       /*char str1[50];
        printf("enter the gmail : ");
        scanf("%s",str1);*/
        for(int i=0;i<addressBook->contactCount;i++)
        {
            if(strstr(addressBook->contacts[i].email,gmail)!=NULL)
            {
                printf("%s\n",addressBook->contacts[i].name);
                 printf("%s\n",addressBook->contacts[i].phone);
                 printf("%s\n",addressBook->contacts[i].email); 
                 found=1;
            }
        }
        if(found==0)
        printf("invalid email");
        break;
        default:
        printf("invalid");


    }
    
}

void editContact(AddressBook *addressBook)
{
	/* Define the logic for Editcontact */
    
}

void deleteContact(AddressBook *addressBook)
{
	/* Define the logic for deletecontact */
   //search(addressBook);

    
   
}
