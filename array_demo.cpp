/**
 * 数组演示 - 一维、二维、三维数组 + 排序
 */

#include <bits/stdc++.h>
using namespace std;

// ==================== 一维数组 ====================

void demo_1d_array()
{
    // 初始化方式
    int arr1[10] = {0};               // 全0初始化
    int arr2[5] = {1, 2, 3, 4, 5};    // 指定值初始化

    int arr3[10];
    memset(arr3, 0x3f, sizeof(arr3)); // 初始化为0x3f3f3f3f (无穷大)

    int arr4[10];
    fill(arr4, arr4 + 10, 100);       // fill填充
}

void demo_1d_array_input()
{
    int n;
    cin >> n;
    int arr[100];
    for (int i = 0; i < n; i++) cin >> arr[i];
}

void demo_1d_array_sort()
{
    int arr[] = {5, 2, 8, 1, 9, 4};
    int n = sizeof(arr) / sizeof(arr[0]);

    sort(arr, arr + n);                           // 升序
    sort(arr, arr + n, greater<int>());           // 降序
    sort(arr, arr + n, [](int a, int b) { return a > b; }); // lambda降序
}

// ==================== 二维数组 ====================

void demo_2d_array()
{
    int matrix1[3][4] = {0};           // 全0初始化
    int matrix2[2][3] = {{1,2,3}, {4,5,6}}; // 指定值

    int matrix3[5][5];
    memset(matrix3, 0x3f, sizeof(matrix3)); // 初始化为0x3f3f3f3f

    int matrix4[3][3];
    fill(&matrix4[0][0], &matrix4[0][0] + 9, 99); // fill填充
}

void demo_2d_array_input()
{
    int rows, cols;
    cin >> rows >> cols;
    int matrix[100][100];
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            cin >> matrix[i][j];
}

// ==================== 三维数组 ====================

void demo_3d_array()
{
    int cube[2][3][4] = {0};           // 全0初始化
    int cube2[2][2][2] = {{{1,2},{3,4}}, {{5,6},{7,8}}}; // 指定值

    int cube3[3][3][3];
    memset(cube3, 0x3f, sizeof(cube3)); // 初始化为0x3f3f3f3f
}

void demo_3d_array_input()
{
    int x, y, z;
    cin >> x >> y >> z;
    int cube[10][10][10];
    for (int i = 0; i < x; i++)
        for (int j = 0; j < y; j++)
            for (int k = 0; k < z; k++)
                cin >> cube[i][j][k];
}

// ==================== Vector ====================

void demo_vector_operations()
{
    vector<int> vec = {1, 2, 3, 4, 5};

    vec.push_back(6);                  // 尾部添加
    vec.insert(vec.begin() + 2, 100);  // 索引2处插入100
    vec.pop_back();                    // 删除尾部
    vec.erase(vec.begin() + 1);        // 删除索引1
    vec.erase(vec.begin() + 1, vec.begin() + 3); // 删除区间[1,3)

    vec.size();    // 大小
    vec.empty();   // 是否为空
    vec.front();   // 首元素
    vec.back();    // 尾元素
    vec.clear();   // 清空
}

void demo_vector_2d()
{
    vector<vector<int>> matrix(3, vector<int>(4, 0)); // 3x4初始化为0
    matrix.size();        // 行数
    matrix[0].size();     // 列数
}

void demo_vector_sort()
{
    vector<int> vec = {5, 2, 8, 1, 9};

    sort(vec.begin(), vec.end());                  // 升序
    sort(vec.begin(), vec.end(), greater<int>());  // 降序

    // 自定义排序：按绝对值升序
    vector<int> vec2 = {-5, 2, -8, 1};
    sort(vec2.begin(), vec2.end(), [](int a, int b) {
        return abs(a) < abs(b);
    });
}

// ==================== 结构体排序 ====================

struct Point {
    int x, y;
};

void demo_struct_sort()
{
    vector<Point> points = {{3,4}, {1,2}, {3,1}, {2,5}};

    // 按x升序，x相同按y升序
    sort(points.begin(), points.end(), [](const Point& a, const Point& b) {
        return a.x != b.x ? a.x < b.x : a.y < b.y;
    });

    // 按x降序，x相同按y降序
    sort(points.begin(), points.end(), [](const Point& a, const Point& b) {
        return a.x != b.x ? a.x > b.x : a.y > b.y;
    });
}

// ==================== 区间排序 ====================

void demo_interval_sort()
{
    vector<vector<int>> intervals = {{1,3}, {2,6}, {8,10}, {15,18}};

    // 按起点升序
    sort(intervals.begin(), intervals.end(), [](const vector<int>& a, const vector<int>& b) {
        return a[0] < b[0];
    });

    // 按终点升序
    sort(intervals.begin(), intervals.end(), [](const vector<int>& a, const vector<int>& b) {
        return a[1] < b[1];
    });
}

// ==================== 主函数 ====================

int main()
{
    // demo_1d_array();
    // demo_1d_array_input();
    // demo_1d_array_sort();
    // demo_2d_array();
    // demo_2d_array_input();
    // demo_3d_array();
    // demo_3d_array_input();
    // demo_vector_operations();
    // demo_vector_2d();
    // demo_vector_sort();
    // demo_struct_sort();
    // demo_interval_sort();

    return 0;
}
