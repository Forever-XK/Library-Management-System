#include <iostream>
#include <string>

using namespace std;

// 用户结构体
struct User {
    string username;
    string password;
};

// 模拟数据库中的用户数据
User database[] = {
    {"user1", "password1"},
    {"user2", "password2"},
    {"user3", "password3"}
};

// 登录函数
bool login(string username, string password) {
    for (const auto& user : database) {
        if (user.username == username && user.password == password) {
            return true;
        }
    }
    return false;
}

// 修改密码函数
void changePassword(string username, string newPassword) {
    for (auto& user : database) {
        if (user.username == username) {
            user.password = newPassword;
            cout << "密码修改成功！" << endl;
            return;
        }
    }
    cout << "用户不存在！" << endl;
}

int main() {
    string username, password;

    // 登录过程
    cout << "请输入用户名：";
    cin >> username;
    cout << "请输入密码：";
    cin >> password;

    if (login(username, password)) {
        cout << "登录成功！" << endl;

        // 修改密码过程
        string newPassword;
        cout << "请输入新密码：";
        cin >> newPassword;
        changePassword(username, newPassword);
    } else {
        cout << "用户名或密码错误！" << endl;
    }

    return 0;
}
