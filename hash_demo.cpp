/**
 * 哈希演示 - 哈希集合、哈希表
 */

#include <bits/stdc++.h>
using namespace std;

// ==================== unordered_set 哈希集合 ====================

void demo_unordered_set() {
    unordered_set<int> s;

    s.insert(10);        // 插入
    s.insert(20);
    s.insert(10);        // 重复插入无效

    s.count(10);         // 检查存在: 1存在, 0不存在
    s.find(20);          // 返回迭代器，未找到返回s.end()

    s.erase(10);         // 删除
    s.size();            // 大小
    s.empty();           // 是否为空
    s.clear();           // 清空
}

void demo_set_operations() {
    unordered_set<int> set1 = {1, 2, 3, 4, 5};
    unordered_set<int> set2 = {4, 5, 6, 7, 8};

    // 交集
    vector<int> intersection;
    for (int v : set1) if (set2.count(v)) intersection.push_back(v);

    // 并集
    unordered_set<int> unionSet = set1;
    for (int v : set2) unionSet.insert(v);

    // 差集 (set1 - set2)
    vector<int> difference;
    for (int v : set1) if (!set2.count(v)) difference.push_back(v);
}

// ==================== unordered_map 哈希表 ====================

void demo_unordered_map() {
    unordered_map<string, int> map;

    // 插入
    map["apple"] = 5;
    map.insert({"banana", 3});
    map.emplace("orange", 8);

    // 访问
    map["apple"];              // 直接访问（不存在会创建默认值）
    map.at("apple");           // at访问（不存在抛异常）
    map.count("apple");        // 检查存在
    map.find("apple");         // 返回迭代器

    // 修改
    map["apple"] = 100;

    // 删除
    map.erase("banana");

    // 遍历
    for (auto& [key, val] : map) { /* key, val */ }

    map.size();
    map.empty();
    map.clear();
}

// ==================== 应用：频率统计 ====================

void demo_frequency_count() {
    vector<int> arr = {1, 3, 2, 1, 4, 3, 1, 2, 3, 5};
    unordered_map<int, int> freq;
    for (int v : arr) freq[v]++;
}

// ==================== 应用：两数之和 ====================

vector<int> twoSum(vector<int>& nums, int target) {
    unordered_map<int, int> map; // 值 -> 索引
    for (int i = 0; i < nums.size(); i++) {
        int complement = target - nums[i];
        if (map.count(complement)) return {map[complement], i};
        map[nums[i]] = i;
    }
    return {};
}

// ==================== set 有序集合 ====================

void demo_ordered_set() {
    set<int> s = {5, 2, 8, 1, 9}; // 自动排序

    s.insert(3);
    s.erase(5);

    s.lower_bound(4);  // 第一个 >= 4 的元素
    s.upper_bound(4);  // 第一个 > 4 的元素
}

// ==================== map 有序映射 ====================

void demo_ordered_map() {
    map<string, int> m;
    m["cherry"] = 15;
    m["apple"] = 10;   // 按key自动排序

    // 遍历按键有序
    for (auto& [key, val] : m) { /* key有序 */ }
}

// ==================== multiset 允许重复 ====================

void demo_multiset() {
    multiset<int> ms = {5, 2, 5, 1, 2, 5}; // 自动排序，允许重复

    ms.count(5);  // 返回5出现的次数: 3
    ms.erase(5);  // 删除所有5
}

// ==================== 主函数 ====================

int main()
{
    // demo_unordered_set();
    // demo_set_operations();
    // demo_unordered_map();
    // demo_frequency_count();
    // demo_ordered_set();
    // demo_ordered_map();
    // demo_multiset();

    return 0;
}
