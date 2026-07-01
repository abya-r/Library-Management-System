#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

class book
{

private:
    string title;
    string author;
    string isbn;
    int copies;

public:

    book (string t, string auth, string isbn, int c) : title(t), author(auth), isbn(isbn), copies(c) {}

    string getTitle() const
    {
        return title;
    }
    string getAuthor() const
    {
        return author;
    }
    string getISBN() const
    {
        return isbn;
    }
    int getCopies() const
    {
        return copies;
    }

    void setTitle(string t)
    {
        title = t;
    }
    void setAuthor(string a)
    {
        author = a;
    }
    void setCopies(int c)
    {
        copies = c;
    }

    void display() const
    {
        cout << left << setw(25) << title
                     << setw(20) << author
                     << setw(15) << isbn
                     << setw(10) << copies << "\n";
    }
};

