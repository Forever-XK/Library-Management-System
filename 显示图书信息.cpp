void printAllBooks() // 输出所有图书信息
{
    ifstream inFile(BOOK_FILE_NAME);
    if (!inFile)
    {
        cout << "文件无法打开！" << endl;
        return;
    }

    cout << "   " << endl;
    cout << "--------------------------------所有图书信息如下：--------------------------------" << endl;
    cout << "   " << endl;
    cout << "----------------------------------------------------------------------------------" << endl;
    cout << "书名\t\t作者\t\t出版年份\t价格" << endl;
    cout << "----------------------------------------------------------------------------------" << endl;
    while (!inFile.eof())
    {
        Book book;
        inFile >> book.name >> book.author >> book.year >> book.price;
        if (inFile.eof())
        {
            break;
        }
        cout << book.name << "\t\t" << book.author << "\t\t" << book.year << "\t\t" << book.price << endl;
    }
    cout << "----------------------------------------------------------------------------------" << endl;
    cout << "   " << endl;

    inFile.close();
}
