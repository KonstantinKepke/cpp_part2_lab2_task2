#include <iostream>
#include <set>

#pragma once

template <typename T>
class Library
{
private:
    multiset<T> library;
    // string Library_author;
    // string Library_name;
    // size_t Library_year;
public:
    Library():library{} { cout << "\t\tLibrary ctor 0\n"; };
    Library(Book &el) { library.insert(library.begin(), el); cout << "\t\tLibrary ctor 1\n"; };
    //Library(Book &&el) { library.insert(library.begin(), el); cout << "\t\tLibrary ctor 1.1\n"; };
    Library(tuple<string, string, int> el) { library.insert(el); cout << "\t\tLibrary ctor 1\n"; };
    Library(string author, string name, int age) { library.insert(make_tuple(author, name, age)); cout << "\t\tLibrary ctor 2\n"; };
    Library(const Library &pt) : library(pt.library) { cout << "\t\tLibrary(Library& pt) \n"; };
    

    template< typename... U> Library(const U&... rest):library{rest...}{
        //library.insert(library.begin(), get<0>(rest...));
        cout << "Library(const T&... rest)\n";
    }
    // Library(Library &&pt) = default;

    Library &operator=(Library &other) = default;
    Library &operator=(Library &&other) = default;

    // auto get_author() { return get<0>(Library_el); }
    // auto get_name() { return get<1>(Library_el); }
    // auto get_year() { return get<2>(Library_el); }

    // bool operator<(const Library &other) { return (Library_el < other.Library_el) ? true : false; }
    // bool operator==(const Library &other) { return (Library_el == other.Library_el) ? true : false; }
    // bool operator==(Library &other) { return (Library_el == other.Library_el) ? true : false; }
    // bool operator>(const Library &other) { return (Library_el > other.Library_el) ? true : false; }

    void print()
    {
        for (const auto& el : library)
            el.print();        
    }

};

