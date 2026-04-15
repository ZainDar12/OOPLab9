#include "OOPLabTask9_Q3_Book.h"

int main() {
    Book b("The Alchemist", "Paulo Coelho", "978-0062315007");

    cout << "--- Book Details ---" << endl;
    cout << "Title:  " << b.getTitle() << endl;
    cout << "Author: " << b.getAuthor() << endl;
    cout << "ISBN:   " << b.getISBN() << endl;

    return 0;
}
