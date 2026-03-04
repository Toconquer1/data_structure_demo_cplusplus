/**
 * 栈和队列演示 - stack、queue、deque
 */

#include <bits/stdc++.h>
using namespace std;

// ==================== Stack 栈 ====================

void demo_stack() {
    stack<int> s;

    s.push(1);
    s.push(2);
    s.emplace(3);       // 更高效

    s.top();            // 访问栈顶
    s.pop();            // 弹出栈顶
    s.size();
    s.empty();
}

// 应用：括号匹配
bool isValidParentheses(string s) {
    stack<char> stk;
    for (char c : s) {
        if (c == '(' || c == '[' || c == '{') stk.push(c);
        else {
            if (stk.empty()) return false;
            char top = stk.top();
            if ((c == ')' && top != '(') || (c == ']' && top != '[') || (c == '}' && top != '{')) return false;
            stk.pop();
        }
    }
    return stk.empty();
}

// 应用：逆波兰表达式
int evalRPN(vector<string>& tokens) {
    stack<int> s;
    for (const string& token : tokens) {
        if (token == "+" || token == "-" || token == "*" || token == "/") {
            int b = s.top(); s.pop();
            int a = s.top(); s.pop();
            if (token == "+") s.push(a + b);
            else if (token == "-") s.push(a - b);
            else if (token == "*") s.push(a * b);
            else s.push(a / b);
        } else {
            s.push(stoi(token));
        }
    }
    return s.top();
}

// 应用：单调栈（下一个更大元素）
vector<int> nextGreaterElement(vector<int>& nums) {
    int n = nums.size();
    vector<int> result(n, -1);
    stack<int> s; // 存储索引
    for (int i = 0; i < n; i++) {
        while (!s.empty() && nums[s.top()] < nums[i]) {
            result[s.top()] = nums[i];
            s.pop();
        }
        s.push(i);
    }
    return result;
}

// ==================== Queue 队列 ====================

void demo_queue() {
    queue<int> q;

    q.push(1);
    q.push(2);
    q.emplace(3);

    q.front();         // 队首
    q.back();          // 队尾
    q.pop();           // 弹出队首
    q.size();
    q.empty();
}

// ==================== Deque 双端队列 ====================

void demo_deque() {
    deque<int> dq;

    dq.push_back(1);   // 尾部添加
    dq.push_front(0);  // 头部添加

    dq.front();        // 首元素
    dq.back();         // 尾元素
    dq[0];             // 随机访问
    dq.at(0);

    dq.pop_front();    // 删除首部
    dq.pop_back();     // 删除尾部

    dq.size();
    dq.empty();
    dq.clear();
}

// 应用：滑动窗口最大值
vector<int> maxSlidingWindow(vector<int>& nums, int k) {
    vector<int> result;
    deque<int> dq; // 存储索引，保持单调递减
    for (int i = 0; i < nums.size(); i++) {
        while (!dq.empty() && dq.front() < i - k + 1) dq.pop_front();
        while (!dq.empty() && nums[dq.back()] < nums[i]) dq.pop_back();
        dq.push_back(i);
        if (i >= k - 1) result.push_back(nums[dq.front()]);
    }
    return result;
}

// ==================== 输入演示 ====================

void demo_stack_input() {
    int n;
    cin >> n;
    stack<int> s;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        s.push(x);
    }
}

void demo_queue_input() {
    int n;
    cin >> n;
    queue<int> q;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        q.push(x);
    }
}

// ==================== 主函数 ====================

int main()
{
    // demo_stack();
    // demo_queue();
    // demo_deque();
    // demo_stack_input();
    // demo_queue_input();

    return 0;
}
