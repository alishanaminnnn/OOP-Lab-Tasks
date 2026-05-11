#include<iostream>
using namespace std;

class LibraryBook{
    private:
    static int bookCounter;
    public:
    string bookName;
    int publishYear;
    LibraryBook(string s,int y)
    {
        if (bookCounter<5)
        {
            bookName=s;
            publishYear=y;
            bookCounter++;
        }
        else
        {
            cout<<"\nLibrary is Full";
        }
    }
    ~LibraryBook()
    {
        bookCounter--;
    }
    static void books()
    {
        cout<<"\nBooks: "<<bookCounter;
    }

};
int LibraryBook::bookCounter=0;
int main(){
    LibraryBook l1("13RW", 2005);
    LibraryBook l2("Book2", 2001);
    LibraryBook::books();
    LibraryBook l3("Book3", 2002);
    LibraryBook::books();
    LibraryBook l4("Book4", 2003);
    LibraryBook l5("Book5", 2004);
    LibraryBook::books();
    LibraryBook l6("Book6", 2005); 




    return 0;
}
