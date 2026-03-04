/**
 * 链表演示 - 单链表、双向链表
 */

#include <bits/stdc++.h>
using namespace std;

// ==================== 单链表结构定义 ====================

struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

// ==================== 单链表基本操作 ====================

// 从数组创建链表
ListNode* createListFromArray(vector<int>& arr) {
    if (arr.empty()) return nullptr;
    ListNode* head = new ListNode(arr[0]);
    ListNode* curr = head;
    for (int i = 1; i < arr.size(); i++) {
        curr->next = new ListNode(arr[i]);
        curr = curr->next;
    }
    return head;
}

// 释放链表
void freeList(ListNode* head) {
    while (head) {
        ListNode* temp = head;
        head = head->next;
        delete temp;
    }
}

// 头部添加
ListNode* prependNode(ListNode* head, int val) {
    ListNode* newNode = new ListNode(val);
    newNode->next = head;
    return newNode;
}

// 尾部添加
ListNode* appendNode(ListNode* head, int val) {
    ListNode* newNode = new ListNode(val);
    if (!head) return newNode;
    ListNode* curr = head;
    while (curr->next) curr = curr->next;
    curr->next = newNode;
    return head;
}

// 删除指定值节点
ListNode* deleteNode(ListNode* head, int val) {
    if (!head) return nullptr;
    if (head->val == val) {
        ListNode* temp = head;
        head = head->next;
        delete temp;
        return head;
    }
    ListNode* curr = head;
    while (curr->next && curr->next->val != val) curr = curr->next;
    if (curr->next) {
        ListNode* temp = curr->next;
        curr->next = curr->next->next;
        delete temp;
    }
    return head;
}

// 反转链表
ListNode* reverseList(ListNode* head) {
    ListNode *prev = nullptr, *curr = head;
    while (curr) {
        ListNode* next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }
    return prev;
}

// 获取长度
int getListLength(ListNode* head) {
    int len = 0;
    while (head) { len++; head = head->next; }
    return len;
}

// ==================== 单链表演示 ====================

void demo_single_list() {
    vector<int> arr = {1, 2, 3, 4, 5};
    ListNode* head = createListFromArray(arr);

    head = prependNode(head, 0);      // 头部添加
    head = appendNode(head, 6);       // 尾部添加
    head = deleteNode(head, 3);       // 删除值为3的节点
    head = reverseList(head);         // 反转
    int len = getListLength(head);    // 获取长度

    freeList(head);
}

void demo_single_list_input() {
    int n;
    cin >> n;
    vector<int> arr(n);
    for (int i = 0; i < n; i++) cin >> arr[i];

    // 数组转链表
    ListNode* head = createListFromArray(arr);

    freeList(head);
}

// ==================== STL list 双向链表 ====================

void demo_stl_list() {
    list<int> lst = {1, 2, 3, 4, 5};

    lst.push_front(0);     // 头部添加
    lst.push_back(6);      // 尾部添加
    lst.pop_front();       // 删除头部
    lst.pop_back();        // 删除尾部

    auto it = lst.begin();
    advance(it, 2);        // 移动到索引2
    lst.insert(it, 100);   // 指定位置插入

    lst.remove(100);       // 删除指定值

    lst.front();           // 首元素
    lst.back();            // 尾元素
    lst.size();            // 大小
    lst.empty();           // 是否为空

    lst.reverse();         // 反转
    lst.sort();            // 排序(升序)
    lst.sort(greater<int>()); // 排序(降序)
    lst.clear();           // 清空
}

// ==================== 双向链表结构定义 ====================

struct DoublyListNode {
    int val;
    DoublyListNode *prev, *next;
    DoublyListNode(int x) : val(x), prev(nullptr), next(nullptr) {}
};

void demo_doubly_list() {
    DoublyListNode *n1 = new DoublyListNode(1);
    DoublyListNode *n2 = new DoublyListNode(2);
    DoublyListNode *n3 = new DoublyListNode(3);

    n1->next = n2; n2->prev = n1;
    n2->next = n3; n3->prev = n2;

    delete n1; delete n2; delete n3;
}

// ==================== 主函数 ====================

int main()
{
    // demo_single_list();
    // demo_single_list_input();
    // demo_stl_list();
    // demo_doubly_list();

    return 0;
}
