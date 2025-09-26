#include <iostream>
#include <fstream>
#include <sstream>
#include <vector>
#include <algorithm>
using namespace std;
struct Book// 结构体用于存储图书信息
{
    string title;
    string isbn;
    string author;
    string publisher;
};
void loadBooks(vector<Book>& books)// 读取图书信息文件，并存储到books数组中
{
    ifstream file("book.txt");
    string line;
    while (getline(file, line))
        {
        istringstream iss(line);
        Book book;
        getline(iss, book.title, ',');
        getline(iss, book.isbn, ',');
        getline(iss, book.author, ',');
        getline(iss, book.publisher, ',');
        books.push_back(book);
    }
    file.close();
}
void searchByTitle(const vector<Book>& books, const  string& searchInfo) // 根据书名精确查找图书
{
    for (const auto& book : books)
        {
        if (book.title == searchInfo)
        {
            cout << "找到匹配的书籍：" << book.title <<  endl;
            return;
        }
    }
     cout << "未找到匹配的书籍。" <<  endl;
}
void searchByISBN(const  vector<Book>& books, const  string& searchInfo)// 根据ISBN/ISSN精确查找图书
{
    for (const auto& book : books)
        {
        if (book.isbn == searchInfo)
        {
             cout << "找到匹配的书籍：" << book.title <<  endl;
            return;
        }
    }
     cout << "未找到匹配的书籍。" <<  endl;
}

void searchByAuthor(const  vector<Book>& books, const  string& searchInfo) // 根据作者模糊查找图书
{
     vector<Book> matchingBooks;
    for (const auto& book : books)
        {
        if (book.author.find(searchInfo) !=  string::npos)
        {
            matchingBooks.push_back(book);
        }
    }
    if (matchingBooks.empty())
    {
         cout << "未找到匹配的书籍。" <<  endl;
        return;
    }
     sort(matchingBooks.begin(), matchingBooks.end(), [](const Book& a, const Book& b){return a.title < b.title;});
     cout << "找到匹配的书籍：" <<  endl;
    for (const auto& book : matchingBooks)
    {
         cout << "书名：" << book.title << " 作者：" << book.author <<  endl;
    }
}

void searchByPublisher(const  vector<Book>& books, const  string& searchInfo) // 根据出版社模糊查找图书
{
     vector<Book> matchingBooks;
    for (const auto& book : books)
        {
        if (book.publisher.find(searchInfo) !=  string::npos)
        {
            matchingBooks.push_back(book);
        }
    }
    if (matchingBooks.empty())
    {
         cout << "未找到匹配的书籍。" <<  endl;
        return;
    }
     sort(matchingBooks.begin(), matchingBooks.end(), [](const Book& a, const Book& b) {return a.title < b.title;});
     cout << "找到匹配的书籍：" <<  endl;
    for(const auto& book : matchingBooks)
    {
         cout << "书名：" << book.title << " 出版社：" << book.publisher <<  endl;
    }
}
int main()
{
     vector<Book> books;
    loadBooks(books);
    int searchType;
     string searchInfo;
     cout << "请输入搜索类型：" <<  endl;
     cout << "1.书名" <<  endl;
     cout << "2.ISBN/ISSN" <<  endl;
     cout << "3.作者" <<  endl;
     cout << "4.出版社" <<  endl;
     cin >> searchType;
     cout << "请输入搜索信息：" <<  endl;
     cin.ignore();
     getline( cin, searchInfo);
    switch (searchType)
    {
        case 1:  // 书名精确查找
            searchByTitle(books, searchInfo);
            break;
        case 2:  // ISBN/ISSN精确查找
            searchByISBN(books, searchInfo);
            break;
        case 3:  // 作者模糊查找
            searchByAuthor(books, searchInfo);
            break;
        case 4:  // 出版社模糊查找
            searchByPublisher(books, searchInfo);
            break;
        default:
             cout << "无效的搜索类型！" <<  endl;
    }
    return 0;
}
