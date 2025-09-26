#include <iostream>
#include <fstream>
#include <sstream>
#include <cstring>
#include <iomanip>
#include <vector>
#include <algorithm>
#include <map>
#include <unordered_map>
using namespace std;
struct Book// 结构体，用于存储图书信息
{
    string title;
    string isbn;
    string author;
    string publisher;
};
struct Borrow// 结构体，用于存储借阅信息
{
    string name;
    string title;
};
void WriteNewBook()//写入新书
{
	fstream f;
	string title,isbn,author,publisher;
	f.open("book.txt",ios::out|ios::app);
	cout << "-----------------------------------欢迎写入新书-----------------------------------"<< endl;
    cout << "----------------------------------------------------------------------------------" << endl;
	cout<<"请输入书名：";
	cin>>title;
    cout << "----------------------------------------------------------------------------------" << endl;
	f<<title<<",";
	cout<<"请输入ISBN：";
	cin>>isbn;
	cout << "----------------------------------------------------------------------------------" << endl;
	f<<isbn<<",";
	cout<<"请输入作者：";
	cin>>author;
	cout << "----------------------------------------------------------------------------------" << endl;
	f<<author<<",";
	cout<<"请输入出版社：";
	cin>>publisher;
	 cout << "----------------------------------------------------------------------------------" << endl;
	f<<publisher<<endl;
	cout<<"书籍添加成功!"<<endl;
	cout << "----------------------------------------------------------------------------------" << endl;
	f.close();
}
void DeleteBook()//删除图书
{
    string filename="book.txt";
    string target, line;
    cout << "-----------------------------------图书删除系统-----------------------------------"<< endl;
    cout << "----------------------------------------------------------------------------------" << endl;
    cout << "请输入要删除的内容：";// 获取目标字符串
    cin>>target;
    cout << "----------------------------------------------------------------------------------" << endl;
    ifstream fin(filename.c_str()); // 打开文件
    if (!fin)
    {
        cerr << "无法打开文件" << filename << endl;
    }
    ofstream fout("temp.txt");// 创建临时文件
    while (getline(fin, line)) // 逐行读取文件
    {
    if (line.find(target) == string::npos) // 如果当前行不包含目标字符串，就写入临时文件
    {
        fout << line << endl;
    }
    }
    fin.close();
    fout.close();// 关闭文件
    remove(filename.c_str());
    rename("temp.txt", filename.c_str());// 替换原文件
    cout << "删除完成"<< endl;
    cout << "----------------------------------------------------------------------------------" << endl;
}
void BorrowBooks()//借阅新书
{
	fstream F;
	string title,name;
	F.open("borrow.txt",ios::out|ios::app);
	cout <<"-----------------------------------欢迎借阅图书-----------------------------------"<< endl;
	cout<<" "<<endl;
    cout << "----------------------------------------------------------------------------------" << endl;
	cout<<"请输入用户名：";
	cin>>name;
	F<<name<<",";
	cout << "----------------------------------------------------------------------------------" << endl;
	cout<<"请输入要借阅的书名：";
	cin>>title;
	F<<title<<endl;
	cout << "----------------------------------------------------------------------------------" << endl;
	cout<<"书籍借阅成功!感谢您的使用!"<<endl;
	cout << "----------------------------------------------------------------------------------" << endl;
	F.close();
}
void ReturnBooks()//还书
{
    string filename="borrow.txt";
    string name,title,target, line;
    cout <<"--------------------------------感谢您按时归还图书--------------------------------"<< endl;
    cout<<" "<<endl;
    cout << "----------------------------------------------------------------------------------" << endl;
    cout << "请输入用户名：";// 获取目标字符串
    cin>>name;
    cout << "----------------------------------------------------------------------------------" << endl;
    cout << "请输入书名：";
    cin>>title;
    cout << "----------------------------------------------------------------------------------" << endl;
    target=name+','+title;
    ifstream fin(filename.c_str()); // 打开文件
    if (!fin)
    {
        cerr << "无法打开文件" << filename << endl;
    }
    ofstream fout("temp2.txt");// 创建临时文件
    while (getline(fin, line)) // 逐行读取文件
    {
        size_t pos = line.find(target);// 搜索并删除目标字符串
        while (pos != string::npos)
        {
            line.erase(pos, target.length());
            pos = line.find(target, pos);
        }
        fout << line << endl;// 写入临时文件
    }
    fin.close();
    fout.close();// 关闭文件
    remove(filename.c_str());
    rename("temp2.txt", filename.c_str());// 替换原文件
    cout << "还书完成，感谢使用!"<< endl;
    cout << "----------------------------------------------------------------------------------" << endl;
}
void createNewUser()//创建新用户
{
	fstream F;
	string password,name;
	F.open("users.txt",ios::out|ios::app);
	cout <<"------------------------------------欢迎新成员------------------------------------"<< endl;
	cout<<" "<<endl;
    cout << "----------------------------------------------------------------------------------" << endl;
	cout<<"请输入用户名：";
	cin>>name;
	F<<name<<",";
	cout << "----------------------------------------------------------------------------------" << endl;
	cout<<"请输入密码：";
	cin>>password;
	F<<password<<endl;
	cout << "----------------------------------------------------------------------------------" << endl;
	cout<<"注册成功!感谢您的使用!"<<endl;
	cout << "----------------------------------------------------------------------------------" << endl;
	F.close();
}
void DeleteUsers()//删除用户
{
    string filename="users.txt";
    string target, line;
    cout << "-----------------------------------用户删除系统-----------------------------------"<< endl;
    cout << "----------------------------------------------------------------------------------" << endl;
    cout << "请输入要删除的用户名：";// 获取目标字符串
    cin>>target;
    cout << "----------------------------------------------------------------------------------" << endl;
    ifstream fin(filename.c_str()); // 打开文件
    if (!fin)
    {
        cerr << "无法打开文件" << filename << endl;
    }
    ofstream fout("temp3.txt");// 创建临时文件
    while (getline(fin, line)) // 逐行读取文件
    {
    if (line.find(target) == string::npos) // 如果当前行不包含目标字符串，就写入临时文件
    {
        fout << line << endl;
    }
    }
    fin.close();
    fout.close();// 关闭文件
    remove(filename.c_str());
    rename("temp3.txt", filename.c_str());// 替换原文件
    cout << "删除完成"<< endl;
    cout << "----------------------------------------------------------------------------------" << endl;
}
void Change()//修改信息
{
    string filename="users.txt";
    string target, line;
    cout << "-----------------------------------信息修改系统-----------------------------------"<< endl;
    cout << "----------------------------------------------------------------------------------" << endl;
    cout << "请输入旧的用户名：";// 获取目标字符串
    cin>>target;
    cout << "----------------------------------------------------------------------------------" << endl;
    ifstream fin(filename.c_str()); // 打开文件
    if (!fin)
    {
        cerr << "无法打开文件" << filename << endl;
    }
    ofstream fout("temp5.txt");// 创建临时文件
    while (getline(fin, line)) // 逐行读取文件
    {
    if (line.find(target) == string::npos) // 如果当前行不包含目标字符串，就写入临时文件
    {
        fout << line << endl;
    }
    }
    fin.close();
    fout.close();// 关闭文件
    remove(filename.c_str());
    rename("temp5.txt", filename.c_str());// 替换原文件
	fstream F;
	string password,name;
	F.open("users.txt",ios::out|ios::app);
	cout<<"请输入新的用户名：";
	cin>>name;
	F<<name<<",";
	cout << "----------------------------------------------------------------------------------" << endl;
	cout<<"请输入新的密码：";
	cin>>password;
	F<<password<<endl;
	cout << "----------------------------------------------------------------------------------" << endl;
	cout<<"修改成功!感谢您的使用!"<<endl;
	cout << "----------------------------------------------------------------------------------" << endl;
	F.close();
}
void Renew()//重置用户密码
{
    string filename="users.txt";
    string target, line;
    cout << "-----------------------------------密码重置系统-----------------------------------"<< endl;
    cout << "----------------------------------------------------------------------------------" << endl;
    cout << "请输入要重置的用户名：";// 获取目标字符串
    cin>>target;
    cout << "----------------------------------------------------------------------------------" << endl;
    ifstream fin(filename.c_str()); // 打开文件
    if (!fin)
    {
        cerr << "无法打开文件" << filename << endl;
    }
    ofstream fout("temp4.txt");// 创建临时文件
    while (getline(fin, line)) // 逐行读取文件
    {
    if (line.find(target) == string::npos) // 如果当前行不包含目标字符串，就写入临时文件
    {
        fout << line << endl;
    }
    }
    fin.close();
    fout.close();// 关闭文件
    remove(filename.c_str());
    rename("temp4.txt", filename.c_str());// 替换原文件
	fstream F;
	F.open("users.txt",ios::out|ios::app);
	F<<target<<","<<"123456";
	cout<<"重置成功!感谢您的使用!"<<endl;
	cout << "----------------------------------------------------------------------------------" << endl;
	F.close();
}
void loadBooks(vector<Book>& books)// 读取图书信息文件，并存储到books中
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
void loadborrows(vector<Borrow>& lend)// 读取借阅信息文件，并存储到borrows中
{
    ifstream file("borrow.txt");
    string line;
    map<string, int> titleCount;
    while (getline(file, line))
    {
        istringstream iss(line);
        Borrow borrows;
        getline(iss, borrows.name, ',');
        getline(iss, borrows.title, ',');
        lend.push_back(borrows);
    }
    file.close();
}
void loadUsers(unordered_map<string, string>& users)//加载用户信息
{
    ifstream file("users.txt");
    if (file.is_open())
        {
        string line;
        while (getline(file, line))
        {
            size_t pos = line.find(",");
            if (pos != string::npos)
            {
                string username = line.substr(0, pos);
                string password = line.substr(pos + 1);
                users[username] = password;
            }
        }
        file.close();
    }
}
void DisplayAll(const vector<Borrow>& lend)//全部借阅记录展示
{
    map<string, vector<string>> Borrowinfo;// 创建一个map来按姓名分组借阅信息
    for (const Borrow& borrow : lend) // 遍历每个借阅对象
    {
        Borrowinfo[borrow.name].push_back(borrow.title); // 根据姓名将书名添加到相应的分组中
    }
    cout << "--------------------------------------查询系统------------------------------------" << endl;
    cout << "   " << endl;
    for (const auto& pair : Borrowinfo)// 输出借阅信息数组中的分组值
    {
        cout << "姓名: " << pair.first << endl;
        cout << "借阅的书籍: "<<endl;
        for (const string& title : pair.second)
        {
            cout << title << endl;
        }
        cout << "----------------------------------------------------------------------------------" << endl;
    }
}
void DisplayName(const vector<Borrow>& lend)//指定姓名查看借阅信息
{
    cout << "--------------------------------------查询系统------------------------------------" << endl;
    cout << "   " << endl;
    cout << "请输入用户名: ";
    string namee;
    cin >>namee;
    cout << "----------------------------------------------------------------------------------" << endl;
    cout<<"姓名："<<namee<<endl;
    cout<<"借阅的书籍："<<endl;
    for (const Borrow& borrow : lend)// 遍历每个借阅对象
    {
        if (borrow.name == namee)// 判断是否与指定姓名匹配
        {
            cout << borrow.title << endl;
        }
    }
    cout << "----------------------------------------------------------------------------------" << endl;
}
void Championship(const map<string, int>& titleCount)//排行榜函数1
{
    multimap<int, string, greater<int>> sortedTitles;
    for (const auto& pair : titleCount)
    {
        sortedTitles.insert(make_pair(pair.second, pair.first));
    }

    cout <<"------------------------------------借阅排行榜------------------------------------"<< endl;
    cout<<" "<<endl;
    cout << "----------------------------------------------------------------------------------" << endl;
    cout<<"借阅次数"<<"     "<<"书名"<<endl;
    cout << "----------------------------------------------------------------------------------" << endl;
    for (const auto& pair : sortedTitles)
    {
        cout << "    "<<pair.first << "        "<< pair.second << endl;
        cout << "----------------------------------------------------------------------------------" << endl;
    }
}
void Champion(vector<Borrow>& lends)// 排行榜函数2
{
    ifstream file("borrow.txt");
    string line;
    map<string, int> titleCount; // 记录每个"title"出现的次数
    while (getline(file, line))
    {
        istringstream iss(line);
        Borrow borrows;
        getline(iss, borrows.name, ',');
        getline(iss, borrows.title, ',');
        lends.push_back(borrows);

        // 更新"title"计数
        titleCount[borrows.title]++;
    }
    file.close();

    // 调用新的函数来打印title计数
    Championship(titleCount);
}
void Command(const map<string, int>& titleCount)//推荐函数1
{
    multimap<int, string, greater<int>> sortedTitles;
    for (const auto& pair : titleCount)
    {
        sortedTitles.insert(make_pair(pair.second, pair.first));
    }

    cout <<"--------------------------推荐图书（历史借阅记录前五名）--------------------------"<< endl;
    cout<<" "<<endl;
    cout << "----------------------------------------------------------------------------------" << endl;
    int count = 0;
    for (const auto& pair : sortedTitles)
    {
        ++count;
        if (count > 5) {
            break;
        }
        cout <<pair.second << endl;
        cout << "----------------------------------------------------------------------------------" << endl;
    }
}

void Commands(vector<Borrow>& lends)// 推荐函数2
{
    ifstream file("borrow.txt");
    string line;
    map<string, int> titleCount; // 记录每个"title"出现的次数
    while (getline(file, line))
    {
        istringstream iss(line);
        Borrow borrows;
        getline(iss, borrows.name, ',');
        getline(iss, borrows.title, ',');
        lends.push_back(borrows);

        // 更新"title"计数
        titleCount[borrows.title]++;
    }
    file.close();

    // 调用新的函数来打印title计数
    Command(titleCount);
}
void searchByTitle(const vector<Book>& books, const  string& searchInfo) // 根据书名精确查找图书
{
    for (const auto& book : books)
        {
        if (book.title == searchInfo)
        {
            cout << "找到匹配的书籍：" <<  endl;
            cout<<"书名："<<book.title<<endl;
            cout<<"作者："<<book.author<<endl;
            cout<<"出版："<<book.publisher<<endl;
            cout<<"ISBN："<<book.isbn<<endl;
            return;
        }
    }
     cout << "未找到匹配的书籍。" <<  endl;
}
void searchByISBN(const  vector<Book>& books, const  string& searchInfo)// 根据ISBN精确查找图书
{
    for (const auto& book : books)
        {
        if (book.isbn == searchInfo)
        {
            cout<< "找到匹配的书籍："<<endl;
            cout<<"书名："<<book.title<<endl;
            cout<<"作者："<<book.author<<endl;
            cout<<"出版："<<book.publisher<<endl;
            cout<<"ISBN："<<book.isbn<<endl;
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
            cout<<"书名："<<book.title<<endl;
            cout<<"作者："<<book.author<<endl;
            cout<<"出版："<<book.publisher<<endl;
            cout<<"ISBN："<<book.isbn<<endl;
             cout << "----------------------------------------------------------------------------------" << endl;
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
            cout<<"书名："<<book.title<<endl;
            cout<<"作者："<<book.author<<endl;
            cout<<"出版："<<book.publisher<<endl;
            cout<<"ISBN："<<book.isbn<<endl;
             cout << "----------------------------------------------------------------------------------" << endl;
    }
}
void searchbook()//图书检索界面
{
     vector<Book> books;
    loadBooks(books);
    int searchType=5;
     string searchInfo;
     while(searchType!=0)
     {
     cout << "  " <<  endl;
     cout << "-------------------------------------图书检索系统---------------------------------" <<  endl;
     cout<<" "<<endl;
     cout << "----------------------------------------------------------------------------------" << endl;
     cout << "0.退出图书检索系统" <<  endl;
     cout << "----------------------------------------------------------------------------------" << endl;
     cout << "1.书名精确检索" <<  endl;
     cout << "----------------------------------------------------------------------------------" << endl;
     cout << "2.ISBN精确检索" <<  endl;
     cout << "----------------------------------------------------------------------------------" << endl;
     cout << "3.作者模糊检索" <<  endl;
     cout << "----------------------------------------------------------------------------------" << endl;
     cout << "4.出版社模糊检索" <<  endl;
     cout << "----------------------------------------------------------------------------------" << endl;
     cout << "请选择服务类型：" ;
     cin >> searchType;
     cout << "请输入检索信息（若要退出则此项留空）：" ;
     cin.ignore();
     getline( cin, searchInfo);
    switch (searchType)
    {
        case 0:
        return;
        case 1:  // 书名精确查找
            searchByTitle(books, searchInfo);
            system("pause");
            system("cls");
            break;
        case 2:  // ISBN精确查找
            searchByISBN(books, searchInfo);
            system("pause");
            system("cls");
            break;
        case 3:  // 作者模糊查找
            searchByAuthor(books, searchInfo);
            system("pause");
            system("cls");
            break;
        case 4:  // 出版社模糊查找
            searchByPublisher(books, searchInfo);
            system("pause");
            system("cls");
            break;
        default:
             cout << "无效的搜索类型！" <<  endl;
             system("pause");
             system("cls");
    }
     }
}
unordered_map<string, string> users;// 用户信息存储在unordered_map中
void chances()//普通用户登录界面
{
    vector<Borrow> lend;
    loadborrows(lend);
    int chancess=1;
    while(chancess!=0)
    {
    cout<<"--------------------------------欢迎回来，我的朋友--------------------------------"<<endl;
    cout << "   " << endl;
    cout << "----------------------------------------------------------------------------------" << endl;
    cout<<"0.退出当前账户"<<endl;
    cout << "----------------------------------------------------------------------------------" << endl;
    cout<<"1.检索书籍"<<endl;
    cout << "----------------------------------------------------------------------------------" << endl;
    cout<<"2.借阅图书"<<endl;
    cout << "----------------------------------------------------------------------------------" << endl;
    cout<<"3.归还图书"<<endl;
    cout << "----------------------------------------------------------------------------------" << endl;
     cout<<"4.借阅记录查询"<<endl;
    cout << "----------------------------------------------------------------------------------" << endl;
    cout<<"5.修改账户信息"<<endl;
    cout << "----------------------------------------------------------------------------------" << endl;
    cout<<"6.查看书籍借阅排行榜"<<endl;
    cout << "----------------------------------------------------------------------------------" << endl;
    cout<<"7.查看书籍推荐"<<endl;
    cout << "----------------------------------------------------------------------------------" << endl;
    cout<<"请输入您的选择：";
    cin>>chancess;
    switch(chancess)
    {
    case 0:
    return;
    case 1:
        {
        system("cls");
        searchbook();
        system("pause");
        system("cls");
        break;
        }
    case 2:
        {
            system("cls");
            BorrowBooks();
            system("pause");
            system("cls");
            break;
        }
        case 3:
        {
            system("cls");
            ReturnBooks();
            system("pause");
            system("cls");
            break;
        }
        case 4:
        {
            system("cls");
            DisplayName(lend);
            system("pause");
            system("cls");
            break;
        }
         case 5:
        {
            system("cls");
            Change();
            system("pause");
            system("cls");
            break;
        }
         case 6:
        {
           vector<Borrow> lends;
           system("cls");
           Champion(lends);
           system("pause");
           system("cls");
           break;
        }
        case 7:
        {
           vector<Borrow> lends;
           system("cls");
           Commands(lends);
           system("pause");
           system("cls");
           break;
        }
    default:
        cout<<"ERROR"<<endl;
        system("pause");
        system("cls");
    }
    }
}
void userLogin() // 用户登录
{
    string username, password;
    cout << "----------------------------------------------------------------------------------" << endl;
    cout << "请输入用户名：";
    cin >> username;
    cout << "----------------------------------------------------------------------------------" << endl;
    cout << "请输入密码：";
    cin >> password;
    if (users.find(username) != users.end() && users[username] == password)  // 检查用户名和密码是否匹配
        {
        cout << "----------------------------------------------------------------------------------" << endl;
        cout << "登录成功！欢迎回来，" << username << "！" << endl;
        system("pause");
        system("cls");
        chances();
        }
    else
    {
        cout << "----------------------------------------------------------------------------------" << endl;
        cout << "用户名或密码错误！" << endl;
    }
}
 void adminsettings()//管理员模式
 {
      vector<Borrow> lend;
       loadborrows(lend);
      int choice=1;
       while (choice!=0)
        {
            cout << "   " << endl;
            cout << "-------------------------------------管理员模式-----------------------------------" << endl;
            cout << "   " << endl;
            cout << "----------------------------------------------------------------------------------" << endl;
            cout<<"0.退出管理员模式"<<endl;
            cout << "----------------------------------------------------------------------------------" << endl;
            cout << "1.查看所有用户" << endl;
            cout << "----------------------------------------------------------------------------------" << endl;
            cout << "2.删除用户" << endl;
            cout << "----------------------------------------------------------------------------------" << endl;
            cout << "3.重置用户密码" << endl;
            cout << "----------------------------------------------------------------------------------" << endl;
            cout << "4.添加书籍" << endl;
            cout << "----------------------------------------------------------------------------------" << endl;
            cout << "5.删除书籍" << endl;
            cout << "----------------------------------------------------------------------------------" << endl;
            cout << "6.查看所有借阅情况" << endl;
            cout << "----------------------------------------------------------------------------------" << endl;
            cout << "请输入您的选择：";
            cin >> choice;
            switch (choice)
            {
                case 0:
                return;
                case 1:
                    {
                    system("cls");
                    cout << "-----------------------------------所有用户信息-----------------------------------"<< endl;
                    cout << "----------------------------------------------------------------------------------" << endl;
                    for (const auto& user : users)
                    {
                        cout << "用户名：" << user.first << " 密码：" << user.second << endl;
                        cout << "----------------------------------------------------------------------------------" << endl;
                    }
                    system("pause");
                    system("cls");
                    break;
                    }
                case 2:
                    {
                    system("cls");
                    DeleteUsers();
                    system("pause");
                    system("cls");
                    break;
                    }
                 case 3:
                    {
                    system("cls");
                    Renew();
                    system("pause");
                    system("cls");
                    break;
                    }
                 case 4:
                    {
                        system("cls");
                        WriteNewBook();
                        system("pause");
                        system("cls");
                        break;
                    }
                    case 5:
                    {
                        system("cls");
                        DeleteBook();
                        system("pause");
                        system("cls");
                        break;
                    }
                    case 6:
                    {
                        system("cls");
                        DisplayAll(lend);
                        system("pause");
                        system("cls");
                        break;
                    }
                default:
                    cout<<"ERROR"<<endl;
                    system("pause");
                    system("cls");
                    break;
            }
        }
 }
 void adminchances()//管理员登录界面
{
    int chancesss=1;
    while(chancesss!=0)
    {
    cout<<"-------------------------------欢迎回来,管理员朋友--------------------------------"<<endl;
    cout << "   " << endl;
    cout << "----------------------------------------------------------------------------------" << endl;
    cout<<"0.退出当前账户"<<endl;
    cout << "----------------------------------------------------------------------------------" << endl;
    cout<<"1.检索书籍"<<endl;
    cout << "----------------------------------------------------------------------------------" << endl;
    cout<<"2.进入管理员模式"<<endl;
    cout << "----------------------------------------------------------------------------------" << endl;
    cout<<"请输入您的选择：";
    cin>>chancesss;
    switch(chancesss)
    {
    case 0:
    return;
    case 1:
        {
        system("cls");
        searchbook();
        system("pause");
        system("cls");
        break;
        }
    case 2:
        {
            system("cls");
            adminsettings();
            system("pause");
            system("cls");
            break;
        }
    default:
        cout<<"ERROR"<<endl;
        system("pause");
        system("cls");
        break;
    }
    }
}
void adminLogin() // 管理员登录
{
    string username, password;
    cout << "----------------------------------------------------------------------------------" << endl;
    cout << "请输入管理员用户名：";
    cin >> username;
    cout << "----------------------------------------------------------------------------------" << endl;
    cout << "请输入管理员密码：";
    cin >> password;
    if (username == "admin" && password == "123456")  // 检查管理员用户名和密码是否匹配
        {
        cout << "----------------------------------------------------------------------------------" << endl;
        cout << "管理员登录成功！" << endl;
        system("pause");
        system("cls");
        adminchances();
    }
    else
    {
        cout << "----------------------------------------------------------------------------------" << endl;
        cout << "管理员用户名或密码错误！" << endl;
    }
}
int main()//主函数
{
    loadUsers(users);
    int choice=1;
    while (choice!=0)
        {

        cout << "   " << endl;
        cout << "-------------------------------H大学图书馆管理系统V8------------------------------" << endl;
        cout << "   " << endl;
        cout << "---------------------------------------主菜单-------------------------------------" << endl;
        cout<<" "<<endl;
        cout << "----------------------------------------------------------------------------------" << endl;
        cout << "0. 退出系统" << endl;
        cout << "----------------------------------------------------------------------------------" << endl;
        cout << "1. 新用户注册" << endl;
        cout << "----------------------------------------------------------------------------------" << endl;
        cout << "2. 用户登录" << endl;
        cout << "----------------------------------------------------------------------------------" << endl;
        cout << "3. 管理员登录" << endl;
        cout << "----------------------------------------------------------------------------------" << endl;
        cout << "注意：由于系统延迟，注册等涉及写入和删除的操作在下一次打开程序时才会生效，敬请谅解！" << endl;
        cout << "----------------------------------------------------------------------------------" << endl;
        cout << "请输入您的选择：";
        cin >> choice;
        switch (choice)
        {
            case 0:
                cout<<"感谢使用！再见！"<<endl;
                system("pause");
                break;
            case 1:
                createNewUser();
                system("pause");
                system("cls");
                break;
            case 2:
                {
                userLogin();
                system("pause");
                system("cls");
                break;
                }
            case 3:
                adminLogin();
                system("pause");
                system("cls");
                break;
            default:
                cout << "无效的选择！" << endl;
                system("pause");
                system("cls");
                break;
        }
    }
    return 0;
}
/*for (const auto& book : books)是一个范围基于循环（range-based for loop）的语法，用于遍历一个容器（例如向量、数组等）中的元素。
在这个循环中，books是要遍历的容器，book是每次迭代中代表容器中的一个元素的变量名。
auto关键字用于自动推导变量的类型，使得编译器可以根据容器的类型自动确定book的类型。
const关键字表示book是一个常量，即在循环内部不允许修改book的值。
因此，这行代码的意思是对于books中的每一本书，将其赋值给名为book的常量引用，并执行循环体中的操作。
循环会依次遍历books中的每个元素，并依次执行循环体中的代码。*/
