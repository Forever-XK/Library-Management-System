#include <iostream>
#include <string>
#include <unordered_map>
using namespace std;
unordered_map<string, string> users;// 用户信息存储在unordered_map中
void createNewUser() // 建立新用户
{
    string username, password;
    cout << "请输入新用户名：";
    cin >> username;
    cout << "请输入密码：";
    cin >> password;
    users[username] = password;// 将新用户名和密码存入map中
    cout << "用户创建成功！" << endl;
}
void userLogin() // 用户登录
{
    string username, password;
    cout << "请输入用户名：";
    cin >> username;
    cout << "请输入密码：";
    cin >> password;
    if (users.find(username) != users.end() && users[username] == password)  // 检查用户名和密码是否匹配
        {
        cout << "登录成功！欢迎回来，" << username << "！" << endl;
    }
    else
    {
        cout << "用户名或密码错误！" << endl;
    }
}
void adminLogin() // 管理员登录
{
    string username, password;
    cout << "请输入管理员用户名：";
    cin >> username;
    cout << "请输入管理员密码：";
    cin >> password;
    if (username == "admin" && password == "123456")  // 检查管理员用户名和密码是否匹配
        {
        cout << "管理员登录成功！" << endl;
    } else
    {
        cout << "管理员用户名或密码错误！" << endl;
    }
}
int main()
{
    int choice;
    while (true)
        {
        cout << "   " << endl;
        cout << "--------------------------------欢迎使用登录系统！--------------------------------" << endl;
         cout << "   " << endl;
        cout << "----------------------------------------------------------------------------------" << endl;
        cout << "1. 建立新用户" << endl;
        cout << "----------------------------------------------------------------------------------" << endl;
        cout << "2. 用户登录" << endl;
        cout << "----------------------------------------------------------------------------------" << endl;
        cout << "3. 管理员登录" << endl;
        cout << "----------------------------------------------------------------------------------" << endl;
        cout << "请输入您的选择：";
        cin >> choice;
        switch (choice)
        {
            case 1:
                createNewUser();
                break;
            case 2:
                userLogin();
                break;
            case 3:
                adminLogin();
                break;
            default:
                cout << "无效的选择！" << endl;
        }
    }
    return 0;
}
