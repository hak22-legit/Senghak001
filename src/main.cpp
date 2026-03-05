#include "Book.hpp"
#include "Library.hpp"

int main() {
    
    Library lib;

    lib.addBook({1, "English for children", "Loki"});
    lib.addBook({2, "Grammar", "Thanos"});

    lib.getAllBooks();

    return 0;
}