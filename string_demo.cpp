/**
 * 字符串演示 - string操作、排序
 */

#include <bits/stdc++.h>
using namespace std;

// ==================== String 基本操作 ====================

void demo_string_init() {
    string s1 = "hello";
    string s2("world");
    string s3(5, 'a');       // "aaaaa"
    string s4 = s1.substr(0, 3); // "hel"
}

void demo_string_operations() {
    string s = "Hello";

    s += " World";          // 拼接
    s.append("!");
    s.push_back('?');

    s[0];                   // 访问字符
    s.at(1);
    s.front();
    s.back();

    s.length();             // 长度
    s.size();

    s.pop_back();           // 删除末尾
    s.erase(5, 6);          // 从位置5删除6个字符
    s.insert(5, " C++");    // 位置5插入
    s.replace(6, 3, "++");  // 替换
    s.clear();
}

void demo_string_find() {
    string s = "Hello World";

    s.find("World");              // 查找子串，返回位置
    s.find("World", 7);           // 从位置7开始查找
    s.rfind("World");             // 反向查找
    s.find_first_of("aeiou");     // 第一个元音位置
    s.find_last_of("aeiou");      // 最后一个元音位置

    // 未找到返回 string::npos
    if (s.find("xyz") == string::npos) { /* 未找到 */ }
}

// ==================== String 输入 ====================

void demo_string_input() {
    string s;

    cin >> s;              // 遇到空格停止
    getline(cin, s);       // 读取整行
    getline(cin, s, ',');  // 以逗号分隔
}

// ==================== String 排序 ====================

void demo_string_sort() {
    // 字符串内部字符排序
    string s = "dcbae";
    sort(s.begin(), s.end());              // 升序: "abcde"
    sort(s.begin(), s.end(), greater<char>()); // 降序
}

void demo_string_array_sort() {
    vector<string> words = {"banana", "apple", "cherry"};

    sort(words.begin(), words.end());      // 字典序

    // 按长度升序
    sort(words.begin(), words.end(), [](const string& a, const string& b) {
        return a.length() < b.length();
    });

    // 按长度降序，相同按字典序
    sort(words.begin(), words.end(), [](const string& a, const string& b) {
        return a.length() != b.length() ? a.length() > b.length() : a < b;
    });
}

// ==================== String 与数字转换 ====================

void demo_string_convert() {
    int num = 123;
    string s1 = to_string(num);     // 数字转字符串
    string s2 = to_string(3.14);

    int n = stoi("456");            // 字符串转整数
    double d = stod("3.14159");     // 字符串转浮点

    size_t pos;
    int val = stoi("123abc", &pos); // val=123, pos=3
}

// ==================== 常用技巧 ====================

// 分割字符串
vector<string> split(const string& s, char delimiter) {
    vector<string> tokens;
    stringstream ss(s);
    string token;
    while (getline(ss, token, delimiter)) tokens.push_back(token);
    return tokens;
}

// 反转字符串
void demo_string_reverse() {
    string s = "hello";
    reverse(s.begin(), s.end());    // "olleh"
    string s2(s.rbegin(), s.rend()); // 反向构造
}

// 判断回文
bool isPalindrome(const string& s) {
    int left = 0, right = s.length() - 1;
    while (left < right) {
        if (s[left++] != s[right--]) return false;
    }
    return true;
}

// ==================== 主函数 ====================

int main()
{
    // demo_string_init();
    // demo_string_operations();
    // demo_string_find();
    // demo_string_input();
    // demo_string_sort();
    // demo_string_array_sort();
    // demo_string_convert();
    // demo_string_reverse();

    return 0;
}
