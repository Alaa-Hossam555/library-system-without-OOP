#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;
vector<string> library = {"7 habits of highly effective people", "atomic habits", "c++ programming"};
vector<string> borrowed_books;

void displaybooks()
{
    if (library.empty())
    {
        cout << "No books in library for now" << endl;
        return;
    }
    else
    {
        for (int i = 0; i < library.size(); i++)
        {
            cout << i + 1 << "." << library[i] << endl;
        }
    }
}
void viewborrowedBook()
{

    if (borrowed_books.empty())
    {
        cout << "You haven't borrowed a book" << endl;
        return;
    }
    else
    {
        for (int i = 0; i < borrowed_books.size(); i++)
        {
            cout << i + 1 << "." << borrowed_books[i];
        }
    }
}
void borrowBook()
{
    displaybooks();
    int choice;
    cout << "Enter the number of the book you want to borrow ";
    cin >> choice;
    if (choice < 1 || choice > library.size())
    {
        cout << "Invalid choice" << endl;
    }
    else
    {
        string borrowedBook = library[choice - 1];
        borrowed_books.push_back(borrowedBook);
        cout << "What you have borrowed until now " << endl;
        viewborrowedBook();
        library.erase(library.begin() + (choice - 1));
    }
}
void addBook()
{
    string newbook;
    cin.ignore();
    cout << "Enter name of new book" << endl;
    getline(cin, newbook);
    library.push_back(newbook);
    cout << "Book added successfully" << endl;
    displaybooks();
}
void returnbook()
{
    viewborrowedBook();
    int choice;
    cout << "\nEnter the number of book you want to return";
    cin >> choice;
    if (choice < 1 || choice > library.size())
    {
        cout << "Invalid choice" << endl;
    }
    else
    {
        string returnedBook;
        returnedBook = borrowed_books[choice - 1];
        library.push_back(returnedBook);
        cout << "The book returned successfully" << endl;
        displaybooks();
        borrowed_books.erase(borrowed_books.begin() + (choice - 1));
    }
}

int main()
{
    int option;
    do
    {
        cout << "\nlibrary system" << endl;
        cout << "--------------" << endl;
        cout << "1.display avaliable books" << endl;
        cout << "2.Borrow a book" << endl;
        cout << "3.return a book" << endl;
        cout << "4.view Borrrowed books" << endl;
        cout << "5.Add book to library" << endl;
        cout << "6.exit" << endl;

        cout << "Enter your choice " << endl;
        cin >> option;
        if (option < 1 || option > 6)
        {
            cout << "Invalid choice" << endl;
            continue;
        }
        switch (option)
        {
        case 1:
            displaybooks();
            break;
        case 2:
            borrowBook();
            break;
        case 3:
            returnbook();
            break;
        case 4:
            viewborrowedBook();
            break;
        case 5:
            addBook();
            break;
        case 6:
            cout << "Thank you for using our library system" << endl;
            break;
        }

    } while (option != 6);
}