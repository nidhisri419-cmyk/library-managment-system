#include <stdio.h>
#include <string.h>

struct Book
{
    int id;
    char name[50];
    int issued;
};

int main()
{
    struct Book books[100];
    int count = 0;
    int choice, searchId, found;

    while (1)
    {
        printf("\n===== LIBRARY MANAGEMENT SYSTEM =====\n");
        printf("1. Add Book\n");
        printf("2. Display Books\n");
        printf("3. Search Book\n");
        printf("4. Issue Book\n");
        printf("5. Return Book\n");
        printf("6. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        if (choice == 1)
        {
            if (count >= 100)
            {
                printf("Library is full!\n");
                continue;
            }

            printf("Enter Book ID: ");
            scanf("%d", &books[count].id);

            printf("Enter Book Name: ");
            scanf(" %49[^\n]", books[count].name);

            books[count].issued = 0;
            count++;

            printf("Book added successfully!\n");
        }
        else if (choice == 2)
        {
            if (count == 0)
            {
                printf("No books available!\n");
            }
            else
            {
                for (int i = 0; i < count; i++)
                {
                    printf("\nBook ID: %d\n", books[i].id);
                    printf("Book Name: %s\n", books[i].name);

                    if (books[i].issued == 0)
                        printf("Status: Available\n");
                    else
                        printf("Status: Issued\n");
                }
            }
        }
        else if (choice == 3)
        {
            printf("Enter Book ID to search: ");
            scanf("%d", &searchId);

            found = 0;

            for (int i = 0; i < count; i++)
            {
                if (books[i].id == searchId)
                {
                    printf("Book Found!\n");
                    printf("Book Name: %s\n", books[i].name);
                    found = 1;
                    break;
                }
            }

            if (found == 0)
                printf("Book not found!\n");
        }
        else if (choice == 4)
        {
            printf("Enter Book ID to issue: ");
            scanf("%d", &searchId);

            found = 0;

            for (int i = 0; i < count; i++)
            {
                if (books[i].id == searchId)
                {
                    found = 1;

                    if (books[i].issued == 0)
                    {
                        books[i].issued = 1;
                        printf("Book issued successfully!\n");
                    }
                    else
                    {
                        printf("Book is already issued!\n");
                    }

                    break;
                }
            }

            if (found == 0)
                printf("Book not found!\n");
        }
        else if (choice == 5)
        {
            printf("Enter Book ID to return: ");
            scanf("%d", &searchId);

            found = 0;

            for (int i = 0; i < count; i++)
            {
                if (books[i].id == searchId)
                {
                    found = 1;

                    if (books[i].issued == 1)
                    {
                        books[i].issued = 0;
                        printf("Book returned successfully!\n");
                    }
                    else
                    {
                        printf("Book was not issued!\n");
                    }

                    break;
                }
            }

            if (found == 0)
                printf("Book not found!\n");
        }
        else if (choice == 6)
        {
            printf("Thank you for using Library Management System!\n");
            break;
        }
        else
        {
            printf("Invalid choice! Try again.\n");
        }
    }

    return 0;
}