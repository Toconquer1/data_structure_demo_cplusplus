/**
 * 优先队列/堆演示 - priority_queue
 * 重点：自定义排序
 */

#include <bits/stdc++.h>
using namespace std;

// ==================== 基本堆 ====================

void demo_max_heap() {
    priority_queue<int> maxHeap; // 默认最大堆

    maxHeap.push(3);
    maxHeap.push(1);
    maxHeap.push(5);

    maxHeap.top();    // 5 (最大值)
    maxHeap.pop();    // 删除堆顶
    maxHeap.size();
    maxHeap.empty();
}

void demo_min_heap() {
    // greater<int> 创建最小堆
    priority_queue<int, vector<int>, greater<int>> minHeap;

    minHeap.push(3);
    minHeap.push(1);
    minHeap.push(5);

    minHeap.top();    // 1 (最小值)
}

// ==================== 自定义排序方式1：结构体比较器 ====================

struct MinHeapComparator {
    bool operator()(int a, int b) {
        return a > b; // > 表示小顶堆
    }
};

void demo_custom_comparator() {
    priority_queue<int, vector<int>, MinHeapComparator> pq;
    pq.push(3); pq.push(1); pq.push(5);
    // pq.top() = 1
}

// ==================== 自定义排序方式2：自定义类型 ====================

struct Node {
    int val, priority;
    Node(int v, int p) : val(v), priority(p) {}
};

struct NodeComparator {
    bool operator()(const Node& a, const Node& b) {
        return a.priority < b.priority; // 按priority降序
    }
};

void demo_custom_type() {
    priority_queue<Node, vector<Node>, NodeComparator> pq;
    pq.push(Node("A", 2));
    pq.push(Node("B", 5));
    pq.push(Node("C", 1));
    // pq.top() = Node("B", 5)
}

// ==================== 自定义排序方式3：pair + greater ====================

void demo_pair_pq() {
    // pair默认按first排序，greater变成小顶堆
    priority_queue<pair<int, string>, vector<pair<int, string>>, greater<pair<int, string>>> pq;

    pq.push({3, "task3"});
    pq.push({1, "task1"});
    pq.push({2, "task2"});
    // pq.top() = {1, "task1"}
}

// ==================== 自定义排序方式4：Lambda比较器 ====================

void demo_lambda_comparator() {
    auto cmp = [](const pair<int, int>& a, const pair<int, int>& b) {
        return a.second < b.second; // 按second降序
    };

    priority_queue<pair<int, int>, vector<pair<int, int>>, decltype(cmp)> pq(cmp);

    pq.push({1, 100});
    pq.push({2, 50});
    pq.push({3, 200});
    // pq.top() = {3, 200}
}

// ==================== 应用：Top K ====================

vector<int> topK_Largest(vector<int>& nums, int k) {
    // 最小堆保持k个最大元素
    priority_queue<int, vector<int>, greater<int>> minHeap;
    for (int num : nums) {
        minHeap.push(num);
        if (minHeap.size() > k) minHeap.pop();
    }
    vector<int> result;
    while (!minHeap.empty()) {
        result.push_back(minHeap.top());
        minHeap.pop();
    }
    return result;
}

// ==================== 手动实现堆 ====================

class Heap {
    vector<int> data;
    bool isMaxHeap;

    int parent(int i) { return (i - 1) / 2; }
    int left(int i) { return 2 * i + 1; }
    int right(int i) { return 2 * i + 2; }

    bool compare(int a, int b) { return isMaxHeap ? a > b : a < b; }

    void heapifyUp(int i) {
        while (i > 0 && compare(data[i], data[parent(i)])) {
            swap(data[i], data[parent(i)]);
            i = parent(i);
        }
    }

    void heapifyDown(int i) {
        while (true) {
            int target = i;
            int l = left(i), r = right(i);
            if (l < data.size() && compare(data[l], data[target])) target = l;
            if (r < data.size() && compare(data[r], data[target])) target = r;
            if (target == i) break;
            swap(data[i], data[target]);
            i = target;
        }
    }

public:
    Heap(bool isMax = true) : isMaxHeap(isMax) {}

    void push(int val) { data.push_back(val); heapifyUp(data.size() - 1); }
    int top() { return data[0]; }
    void pop() { data[0] = data.back(); data.pop_back(); if (!data.empty()) heapifyDown(0); }
    int size() { return data.size(); }
    bool empty() { return data.empty(); }
};

// ==================== 主函数 ====================

int main()
{
    // demo_max_heap();
    // demo_min_heap();
    // demo_custom_comparator();
    // demo_custom_type();
    // demo_pair_pq();
    // demo_lambda_comparator();

    return 0;
}
