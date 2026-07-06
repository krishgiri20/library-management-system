#include <iostream>
#include <string>
using namespace std;

class Library
{
private:
    int bookID;
    string title;
    string author;
    bool issued;

public:
    void input()
    {
        cout << "\nEnter Book ID: ";
        cin >> bookID;
        cin.ignore();

        cout << "Enter Book Title: ";
        getline(cin, title);

        cout << "Enter Author Name: ";
        getline(cin, author);

        issued = false;
    }

    void display()
    {
        cout << "\nBook ID    : " << bookID;
        cout << "\nTitle      : " << title;
        cout << "\nAuthor     : " << author;
        cout << "\nStatus     : " << (issued ? "Issued" : "Available") << endl;
    }

    int getBookID()
    {
        return bookID;
    }

    void issueBook()
    {
        if (!issued)
        {
            issued = true;
            cout << "Book Issued Successfully.\n";
        }
        else
        {
            cout << "Book is already issued.\n";
        }
    }

    void returnBook()
    {
        if (issued)
        {
            issued = false;
            cout << "Book Returned Successfully.\n";
        }
        else
        {
            cout << "Book was not issued.\n";
        }
    }
};

int main()
{
    Library books[100];
    int count = 0;
    int choice, id;
    bool found;

    do
    {
        cout << "\n========== LIBRARY MANAGEMENT SYSTEM ==========\n";
        cout << "1. Add Book\n";
        cout << "2. Display All Books\n";
        cout << "3. Search Book\n";
        cout << "4. Issue Book\n";
        cout << "5. Return Book\n";
        cout << "6. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            books[count].input();
            count++;
            break;

        case 2:
            if (count == 0)
            {
                cout << "No books available.\n";
            }
            else
            {
                for (int i = 0; i < count; i++)
                {
                    books[i].display();
                }
            }
            break;

        case 3:
            cout << "Enter Book ID to Search: ";
            cin >> id;
            found = false;

            for (int i = 0; i < count; i++)
            {
                if (books[i].getBookID() == id)
                {
                    books[i].display();
                    found = true;
                    break;
                }
            }

            if (!found)
                cout << "Book not found.\n";
            break;

        case 4:
            cout << "Enter Book ID to Issue: ";
            cin >> id;
            found = false;

            for (int i = 0; i < count; i++)
            {
                if (books[i].getBookID() == id)
                {
                    books[i].issueBook();
                    found = true;
                    break;
                }
            }

            if (!found)
                cout << "Book not found.\n";
            break;

        case 5:
            cout << "Enter Book ID to Return: ";
            cin >> id;
            found = false;

            for (int i = 0; i < count; i++)
            {
                if (books[i].getBookID() == id)
                {
                    books[i].returnBook();
                    found = true;
                    break;
                }
            }

            if (!found)
                cout << "Book not found.\n";
            break;

        case 6:
            cout << "Thank you for using Library Management System!\n";
            break;

        default:
            cout << "Invalid Choice!\n";
        }

    } while (choice != 6);

    return 0;
}