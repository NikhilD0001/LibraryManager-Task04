#ifndef LIBRARY_ALGORITHMS_H
#define LIBRARY_ALGORITHMS_H

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

struct Book {
    int id;
    string title;
    string author;
    bool borrowed;
};

inline int linearSearch(const vector<Book>& books, int id) {
    for (int i = 0; i < (int)books.size(); ++i)
        if (books[i].id == id) return i;
    return -1;
}

inline int linearSearchByTitle(const vector<Book>& books, const string& title) {
    for (int i = 0; i < (int)books.size(); ++i)
        if (books[i].title == title) return i;
    return -1;
}

inline void bubbleSortById(vector<Book>& books) {
    int n = (int)books.size();
    for (int i = 0; i < n - 1; ++i) {
        bool swapped = false;
        for (int j = 0; j < n - i - 1; ++j) {
            if (books[j].id > books[j + 1].id) {
                swap(books[j], books[j + 1]);
                swapped = true;
            }
        }
        if (!swapped) break;
    }
}

inline int binarySearchById(const vector<Book>& books, int id) {
    int low = 0, high = (int)books.size() - 1;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (books[mid].id == id) return mid;
        if (books[mid].id < id) low = mid + 1;
        else high = mid - 1;
    }
    return -1;
}

inline void selectionSortByTitle(vector<Book>& books) {
    int n = (int)books.size();
    for (int i = 0; i < n - 1; ++i) {
        int minIndex = i;
        for (int j = i + 1; j < n; ++j)
            if (books[j].title < books[minIndex].title) minIndex = j;
        swap(books[i], books[minIndex]);
    }
}

inline void generateReport(const vector<Book>& books) {
    int borrowed = 0;
    for (const Book& book : books) if (book.borrowed) ++borrowed;
    cout << "\\n--- Library Report ---\\n"
         << "Total Books     : " << books.size() << "\\n"
         << "Borrowed Books  : " << borrowed << "\\n"
         << "Available Books : " << books.size() - borrowed << "\\n";
}

#endif
