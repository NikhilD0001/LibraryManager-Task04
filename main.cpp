#include "library_algorithms.h"

int main() {
    vector<Book> books = {
        {105, "Operating Systems", "Galvin", true},
        {102, "Data Structures", "Seymour", false},
        {104, "Computer Networks", "Tanenbaum", true},
        {101, "Database Systems", "Korth", false},
        {103, "C++ Programming", "Stroustrup", false}
    };

    cout << "LIBRARY MANAGER - ALGORITHM DEMO\\n";
    int searchId = 104;
    int index = linearSearch(books, searchId);
    cout << "\\nLinear Search for ID " << searchId << ":\\n";
    if (index != -1) cout << "Found: " << books[index].title << "\\n";
    else cout << "Book not found.\\n";

    bubbleSortById(books);
    cout << "\\nBooks sorted by ID:\\n";
    for (const Book& book : books) cout << book.id << " - " << book.title << "\\n";

    int binaryId = 103;
    int binaryIndex = binarySearchById(books, binaryId);
    cout << "\\nBinary Search for ID " << binaryId << ":\\n";
    if (binaryIndex != -1) cout << "Found: " << books[binaryIndex].title << "\\n";
    else cout << "Book not found.\\n";

    selectionSortByTitle(books);
    cout << "\\nBooks sorted alphabetically:\\n";
    for (const Book& book : books) cout << book.title << "\\n";

    generateReport(books);
    return 0;
}
