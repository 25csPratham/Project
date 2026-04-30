#include <iostream>
using namespace std;

class Book
{
public:
    int id;
    string name;
    bool issued;
};


Book *b;
int countBook = 0;

void addBook()
    {
    Book *temp = new Book[countBook + 1];

    for (int i = 0; i < countBook; i++)
    {
        temp[i] = b[i];
    }

    cout << "\nEnter Book ID: ";
    cin >> temp[countBook].id;
    cout << "Enter Book Name: ";
    cin >> temp[countBook].name;
    temp[countBook].issued = false;

    delete[] b;
    b = temp;
    countBook++;

    cout << " Book Added Successfully!\n";
}


void displayBook()
{
    if (countBook == 0)
        {
        cout << "\nNo Books Available!\n";
        return;
    }

    cout << "\n===== Book List =====\n";
    for (int i = 0; i < countBook; i++)
        {
        cout << "\nID: " << b[i].id;
        cout << "\nName: " << b[i].name;
        cout << "\nStatus: " << (b[i].issued ? "Issued" : "Available") << endl;
    }
}


void issueBook()
{
    int id;
    cout << "\nEnter Book ID to Issue: ";
    cin >> id;

    for (int i = 0; i < countBook; i++)
        {
        if (b[i].id == id)
        {
            if (!b[i].issued)
            {
                b[i].issued = true;
                cout << " Book Issued!\n";
            } else
            {
                cout << "Already Issued!\n";
            }
            return;
        }
    }
    cout << "Book Not Found!\n";
}


void returnBook()
{
    int id;
    cout << "\nEnter Book ID to Return: ";
    cin >> id;

    for (int i = 0; i < countBook; i++)
        {
        if (b[i].id == id)
        {
            if (b[i].issued)
            {
                b[i].issued = false;
                cout << " Book Returned!\n";
            } else {
                cout << "Book was not issued!\n";
            }
            return;
        }
    }
    cout << "Book Not Found!\n";
}

void menu()
{
    cout << "\n=================================\n";
    cout << "   LIBRARY MANAGEMENT SYSTEM\n";
    cout << "=================================\n";
    cout << "1. Add Book\n";
    cout << "2. Display Books\n";
    cout << "3. Issue Book\n";
    cout << "4. Return Book\n";
    cout << "5. Exit\n";
    cout << "=================================\n";
    cout << "Enter your choice: ";
}

int main()
{
    int choice;

    do {
        menu();
        cin >> choice;

        switch (choice) {
            case 1: addBook(); break;
            case 2: displayBook(); break;
            case 3: issueBook(); break;
            case 4: returnBook(); break;
            case 5: cout << "\nExiting Program...\n"; break;
            default: cout << "\nInvalid Choice!\n";
        }

    } while (choice != 5);

    delete[] b;
    return 0;
}
