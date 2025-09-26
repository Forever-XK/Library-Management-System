#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main()
{
    string filename="book.txt", target, line;

    // 获取文件名和目标字符串
    cout << "请输入要删除的内容：";
    getline(cin,target);

    // 打开文件
    ifstream fin(filename.c_str());
    if (!fin)
    {
        cerr << "无法打开文件" << filename << endl;
        return -1;
    }

    // 创建临时文件
    ofstream fout("temp.txt");

    // 逐行读取文件
    while (getline(fin, line))
    {
        // 搜索并删除目标字符串
        size_t pos = line.find(target);
        while (pos != string::npos)
        {
            line.erase(pos, target.length());
            pos = line.find(target, pos);
        }

        // 写入临时文件
        fout << line << endl;
    }

    // 关闭文件
    fin.close();
    fout.close();

    // 替换原文件
    remove(filename.c_str());
    rename("temp.txt", filename.c_str());

    cout << "已从文件中删除\"" << target << "\"" << endl;

    return 0;
}
