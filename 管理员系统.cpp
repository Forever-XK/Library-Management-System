void adminLogin() // 管理员登录
{
    string username, password;
    cout << "请输入管理员用户名：";
    cin >> username;
    cout << "请输入管理员密码：";
    cin >> password;
    if (username == "admin" && password == "123456") // 检查管理员用户名和密码是否匹配
    {
        cout << "管理员登录成功！" << endl;

        int choice;
        while (true)
        {
            cout << "   " << endl;
            cout << "--------------------------------欢迎进入管理员界面！-------------------------------" << endl;
            cout << "   " << endl;
            cout << "----------------------------------------------------------------------------------" << endl;
            cout << "1. 查看所有用户" << endl;
            cout << "----------------------------------------------------------------------------------" << endl;
            cout << "2. 删除用户" << endl;
            cout << "----------------------------------------------------------------------------------" << endl;
            cout << "3. 返回上一级" << endl;
            cout << "----------------------------------------------------------------------------------" << endl;
            cout << "请输入您的选择：";
            cin >> choice;
            switch (choice)
            {
                case 1:
                    cout << "所有用户信息如下：" << endl;
                    for (const auto& user : users)
                    {
                        cout << "用户名：" << user.first << " 密码：" << user.second << endl;
                    }
                    break;
                case 2:
                    string username;
                    cout << "请输入要删除的用户名：";
                    cin >> username;
                    if (users.find(username) != users.end())
                    {
                        users.erase(username);
                        cout << "用户删除成功！" << endl;
                    }
                    else
                    {
                        cout << "用户不存在！删除失败。" << endl;
                    }
                    break;
                case 3:
                    return;
                default:
                    cout << "无效的选择！" << endl;
            }
        }
    }
    else
    {
        cout << "管理员用户名或密码错误！" << endl;
    }
}
