#include <iostream>
#include <map>
#include <string>
#include <algorithm>
using namespace std;
int main()
{
    wstring input;
    wcout << "请输入一些中文字符（按Enter键结束输入）：" << endl;
    getline(wcin, input);
    map<wchar_t, int> charCount;
    for (wchar_t c : input) {
        if (iswalpha(c))// 只处理中文字符
            {
            charCount[c]++;
        }
    }

    // 将字符按出现次数从高到低排序
    multimap<int, wchar_t, greater<int>> sortedCharCount;
    for (const auto& pair : charCount) {
        sortedCharCount.insert(make_pair(pair.second, pair.first));
    }

    // 输出结果
    for (const auto& pair : sortedCharCount) {
        wcout << pair.second << " 出现了 " << pair.first << " 次" << endl;
    }

    return 0;
}
