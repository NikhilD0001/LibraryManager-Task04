#include "../library_algorithms.h"
#include <cassert>
#include <iostream>

int main() {
    vector<Book> books = {
        {105, "Operating Systems", "Galvin", true},
        {102, "Data Structures", "Seymour", false},
        {104, "Computer Networks", "Tanenbaum", true},
        {101, "Database Systems", "Korth", false},
        {103, "C++ Programming", "Stroustrup", false}
    };

    // Linear search: normal, missing and boundary/invalid IDs
    assert(linearSearch(books, 101) == 3);
    assert(linearSearch(books, 999) == -1);
    assert(linearSearch(books, 105) == 0);
    assert(linearSearch(books, -1) == -1);

    // Search by title
    assert(linearSearchByTitle(books, "C++ Programming") == 4);
    assert(linearSearchByTitle(books, "Unknown Book") == -1);

    // Bubble sort by ID
    vector<Book> sortedById = books;
    bubbleSortById(sortedById);
    for (int i = 0; i < (int)sortedById.size() - 1; ++i)
        assert(sortedById[i].id < sortedById[i + 1].id);

    // Binary search requires sorted IDs
    assert(binarySearchById(sortedById, 101) == 0);
    assert(binarySearchById(sortedById, 103) == 2);
    assert(binarySearchById(sortedById, 999) == -1);
    assert(binarySearchById(sortedById, -1) == -1);

    // Selection sort by title
    vector<Book> sortedByTitle = books;
    selectionSortByTitle(sortedByTitle);
    for (int i = 0; i < (int)sortedByTitle.size() - 1; ++i)
        assert(sortedByTitle[i].title < sortedByTitle[i + 1].title);

    // Empty vector cases
    vector<Book> emptyBooks;
    assert(linearSearch(emptyBooks, 1) == -1);
    assert(linearSearchByTitle(emptyBooks, "Book") == -1);
    assert(binarySearchById(emptyBooks, 1) == -1);
    bubbleSortById(emptyBooks);
    selectionSortByTitle(emptyBooks);

    // Single-record boundary case
    vector<Book> singleBook = {{1, "Test Book", "Author", false}};
    assert(linearSearch(singleBook, 1) == 0);
    bubbleSortById(singleBook);
    selectionSortByTitle(singleBook);
    assert(binarySearchById(singleBook, 1) == 0);

    std::cout << "All tests passed successfully!\\n";
    return 0;
}
