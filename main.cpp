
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

void issueBook()
{
    int id;

    cout << "\nEnter Book ID to issue: ";
    cin >> id;

    for (Book &book : books)
    {
        if (book.id == id)
        {
            if (!book.available)
            {
                cout << "\nBook is already issued!\n";
                return;
            }

            book.available = false;
            cout << "\nBook issued successfully!\n";
            return;
        }
    }

    cout << "\nBook not found!\n";
}

void returnBook()
{
    int id;

    cout << "\nEnter Book ID to return: ";
    cin >> id;

    for (Book &book : books)
    {
        if (book.id == id)
        {
            if (book.available)
            {
                cout << "\nBook is already available!\n";
                return;
            }

            book.available = true;
            cout << "\nBook returned successfully!\n";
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
        cout << "\n========== Library Manager - Circulation Edition ==========\n";
        cout << "1. Add Book\n";
        cout << "2. Display All Books\n";
        cout << "3. Issue Book\n";
        cout << "4. Return Book\n";
        cout << "5. Exit\n";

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
            issueBook();
            break;

        case 4:
            returnBook();
            break;

        case 5:
            cout << "\nExiting Library Manager...\n";
            break;
        default:
            cout << "\nInvalid choice! Try again.\n";
        }

    } while (choice != 5);

    return 0;
}
