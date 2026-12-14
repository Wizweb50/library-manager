
#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Book
{
    int id;
    string title;
    string author;
    bool available;
};

vector<Book> books;

void addBook()
{
    Book book;

    cout << "\nEnter Book ID: ";
    cin >> book.id;
    cin.ignore();

    cout << "Enter Book Title: ";
    getline(cin, book.title);

    cout << "Enter Author Name: ";
    getline(cin, book.author);

    book.available = true;

    books.push_back(book);

    cout << "\nBook added successfully!\n";
}

void displayBooks()
{
    if (books.empty())
    {
        cout << "\nNo books available.\n";
        return;
    }

    cout << "\n========== Library Books ==========\n";

    for (const Book &book : books)
    {
        cout << "\nBook ID: " << book.id;
        cout << "\nTitle: " << book.title;
        cout << "\nAuthor: " << book.author;
        cout << "\nAvailability: "
             << (book.available ? "Available" : "Issued");
        cout << "\n-----------------------------------\n";
    }
}

void searchBook()
{
    int searchId;

    cout << "\nEnter Book ID to search: ";
    cin >> searchId;

    for (const Book &book : books)
    {
        if (book.id == searchId)
        {
            cout << "\nBook Found!\n";
            cout << "Book ID: " << book.id << "\n";
            cout << "Title: " << book.title << "\n";
            cout << "Author: " << book.author << "\n";
            cout << "Availability: "
                 << (book.available ? "Available" : "Issued")
                 << "\n";
            return;
        }
    }

    cout << "\nBook not found!\n";
}

int main()
{
    int choice;
    
    do
    {
        cout << "\n========== Library Manager - Search Edition ==========\n";
        cout << "1. Add Book\n";
        cout << "2. Display All Books\n";
        cout << "3. Search Book by ID\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";

        cin >> choice;

        switch (choice)
        {
        case 1:
            addBook();
            break;

        case 2:
            displayBooks();
            break;

        case 3:
            searchBook();
            break;

        case 4:
            cout << "\nExiting Library Manager...\n";
            break;
        default:
            cout << "\nInvalid choice! Try again.\n";
        }

    } while (choice != 4);

    return 0;
}
