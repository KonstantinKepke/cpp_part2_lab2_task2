
#include <iostream>
#include <vector>
#include <thread>
#include <string>
#include <map>
#include <list>
#include <array>
#include <string>

#include <tuple>
#include <utility>

#include <typeinfo>
// #include <boost/core/demangle.hpp>

using namespace std;
#include "book.hpp"
#include "library.hpp"

#include <iostream>
#include <tuple>
#include <string>

int main()
{

    cout << "home work c++part2 2_2 - library" << endl;
    Book b0{"Gibson", "Standart", 1997};
    Book b1{make_tuple("Fender", "Telecaster", 1995)};
    Book b2{make_tuple("Godin", "4acoustic", 1995)};
    Book b3{make_tuple("Godin", "3acoustic", 1995)};
    Book b4{make_tuple("Godin", "1acoustic", 1990)};
    Book b5{make_tuple("Godin", "1acoustic", 1995)};
    //Book b3{b1};
    b0.print();
    b1.print();
    cout << b0.get_author() << endl;
    cout << "b0 < b1 - " << (b0 < b1) << endl;
    cout << "b0 > b1 - " << (b0 > b1) << endl;
    cout << "b0 == b1 - " << (b3 == b1) << endl;

    //Library<tuple<string, string, int>> lib1={b0};
    Library<Book> lib1{b0};
    cout << "====\n";

    Library<Book> lib2{b0, b1, b1, b2, b3, b4, b5};
    lib2.print();
    cout << "end of lib\n";
    return 0;
}