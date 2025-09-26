case 3:
                    {
                        string name, author;
                        int year;
                        double price;
                        cout << "请输入书名：";
                        cin >> name;
                        cout << "请输入作者：";
                        cin >> author;
                        cout << "请输入出版年份：";
                        cin >> year;
                        cout << "请输入价格：";
                        cin >> price;
                        Book book = {name, author, year, price};

                        ofstream outFile(BOOK_FILE_NAME, ios::app);
                        if (!outFile)
                        {
                            cout << "文件无法打开！" << endl;
                            break;
                        }
                        outFile << name << " " << author << " " << year << " " << price << endl; // 将新书信息写入文件
                        outFile.close();
                        cout << "图书信息添加成功！" << endl;
                    }
                    break;
                case 4:
                    {
                        string name, author;
                        cout << "请输入要删除的书名：";
                        cin >> name;
                        cout << "请输入要删除的作者：";
                        cin >> author;

                        ifstream inFile(BOOK_FILE_NAME);
                        if (!inFile)
                        {
                            cout << "文件无法打开！" << endl;
                            break;
                        }

                        vector<Book> books;
                        while (!inFile.eof()) // 读取所有图书信息
                        {
                            Book book;
                            inFile >> book.name >> book.author >> book.year >> book.price;
                            if (inFile.eof())
                            {
                                break;
                            }
                            if (book.name != name || book.author != author) // 不是要删除的图书，加入到vector中
                            {
                                books.push_back(book);
                            }
                        }
                        inFile.close();

                        ofstream outFile(BOOK_FILE_NAME);
                        if (!outFile)
                        {
                            cout << "文件无法打开！" << endl;
                            break;
                        }
                        for (const auto& book : books) // 将vector中的所有图书信息写入文件
                        {
                            outFile << book.name << " " << book.author << " " << book.year << " " << book.price << endl;
                        }
                        outFile.close();
                        cout << "图书信息删除成功！" << endl;
                    }
                    break;
