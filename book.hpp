#include <iostream>
#pragma once

//template <typename... Args>
class Book
{
private:
    tuple<string, string, int> book_el;
    // string book_author;
    // string book_name;
    // size_t book_year;
public:
    Book() { cout << "\t\tBook ctor 0\n"; };
    Book(tuple<string, string, int> el) : book_el(el) { cout << "\t\tBook ctor 1\n"; };
    Book(string author, string name, int age) : book_el(make_tuple(author, name, age)) { cout << "\t\tBook ctor 2\n"; };
    Book(const Book &pt) : book_el(pt.book_el) { cout << "\t\tBook(Book& pt)  " << get<0>(book_el) << endl;};
    Book(Book &&pt) = default;

    Book &operator=(Book &other) = default;
    Book &operator=(Book &&other) = default;

    auto get_author() { return get<0>(book_el); }
    auto get_name() { return get<1>(book_el); }
    auto get_year() { return get<2>(book_el); }

    bool operator<(const Book &other) { return (book_el < other.book_el) ? true : false; }
    bool operator<(const Book &other) const { return (book_el < other.book_el) ? true : false; }
    bool operator<( Book &other) { return (book_el < other.book_el) ? true : false; }
    bool operator==(const Book &other) { return (book_el == other.book_el) ? true : false; }
    bool operator==(Book &other) { return (book_el == other.book_el) ? true : false; }
    bool operator>(const Book &other) { return (book_el > other.book_el) ? true : false; }

    void print() const
    {
        cout << "book author = " << get<0>(book_el) << " book_name = " << get<1>(book_el) << " year = " << get<2>(book_el) << endl;
    }

    //template <typename U>
    friend ostream &operator<<(ostream &s, const tuple<string, string, int> &el);
};

//template <typename U>
std::ostream &operator<<(std::ostream &s, const tuple<string, string, int> &book_el)
{
    s << "book author =" << get<0>(book_el) << " book_name = " << get<1>(book_el) << " year = " << get<2>(book_el) << endl;
    return s;
}
