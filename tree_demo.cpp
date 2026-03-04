/**
 * 树演示 - 二叉树、多叉树
 * 重点：层次输出、递归/非递归遍历
 */

#include <bits/stdc++.h>
using namespace std;

// ==================== 二叉树结构定义 ====================

struct TreeNode {
    int val;
    TreeNode *left, *right;
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
};

// ==================== 二叉树构建 ====================

// 从层序数组构建（-1表示空节点）
TreeNode* buildTreeFromArray(vector<int>& arr, int index = 0) {
    if (index >= arr.size() || arr[index] == -1) return nullptr;
    TreeNode* node = new TreeNode(arr[index]);
    node->left = buildTreeFromArray(arr, 2 * index + 1);
    node->right = buildTreeFromArray(arr, 2 * index + 2);
    return node;
}

// 从前序和中序构建
TreeNode* buildTreeFromPreIn(vector<int>& preorder, vector<int>& inorder,
                              int preStart, int preEnd, int inStart, int inEnd,
                              unordered_map<int, int>& inMap) {
    if (preStart > preEnd || inStart > inEnd) return nullptr;
    TreeNode* root = new TreeNode(preorder[preStart]);
    int inRoot = inMap[root->val];
    int numsLeft = inRoot - inStart;
    root->left = buildTreeFromPreIn(preorder, inorder, preStart + 1, preStart + numsLeft, inStart, inRoot - 1, inMap);
    root->right = buildTreeFromPreIn(preorder, inorder, preStart + numsLeft + 1, preEnd, inRoot + 1, inEnd, inMap);
    return root;
}

TreeNode* buildTreeFromPreIn(vector<int>& preorder, vector<int>& inorder) {
    unordered_map<int, int> inMap;
    for (int i = 0; i < inorder.size(); i++) inMap[inorder[i]] = i;
    return buildTreeFromPreIn(preorder, inorder, 0, preorder.size() - 1, 0, inorder.size() - 1, inMap);
}

// 释放树
void freeTree(TreeNode* root) {
    if (!root) return;
    freeTree(root->left);
    freeTree(root->right);
    delete root;
}

// ==================== 遍历：递归版本 ====================

void preorderRecursive(TreeNode* root, vector<int>& res) {
    if (!root) return;
    res.push_back(root->val);
    preorderRecursive(root->left, res);
    preorderRecursive(root->right, res);
}

void inorderRecursive(TreeNode* root, vector<int>& res) {
    if (!root) return;
    inorderRecursive(root->left, res);
    res.push_back(root->val);
    inorderRecursive(root->right, res);
}

void postorderRecursive(TreeNode* root, vector<int>& res) {
    if (!root) return;
    postorderRecursive(root->left, res);
    postorderRecursive(root->right, res);
    res.push_back(root->val);
}

// ==================== 遍历：迭代版本 ====================

vector<int> preorderIterative(TreeNode* root) {
    vector<int> res;
    if (!root) return res;
    stack<TreeNode*> stk;
    stk.push(root);
    while (!stk.empty()) {
        TreeNode* node = stk.top(); stk.pop();
        res.push_back(node->val);
        if (node->right) stk.push(node->right);
        if (node->left) stk.push(node->left);
    }
    return res;
}

vector<int> inorderIterative(TreeNode* root) {
    vector<int> res;
    stack<TreeNode*> stk;
    TreeNode* curr = root;
    while (curr || !stk.empty()) {
        while (curr) { stk.push(curr); curr = curr->left; }
        curr = stk.top(); stk.pop();
        res.push_back(curr->val);
        curr = curr->right;
    }
    return res;
}

vector<int> postorderIterative(TreeNode* root) {
    vector<int> res;
    if (!root) return res;
    stack<TreeNode*> stk;
    stack<int> output;
    stk.push(root);
    while (!stk.empty()) {
        TreeNode* node = stk.top(); stk.pop();
        output.push(node->val);
        if (node->left) stk.push(node->left);
        if (node->right) stk.push(node->right);
    }
    while (!output.empty()) { res.push_back(output.top()); output.pop(); }
    return res;
}

// ==================== 层序遍历（BFS）====================

vector<vector<int>> levelOrder(TreeNode* root) {
    vector<vector<int>> res;
    if (!root) return res;
    queue<TreeNode*> q;
    q.push(root);
    while (!q.empty()) {
        int size = q.size();
        vector<int> level;
        for (int i = 0; i < size; i++) {
            TreeNode* node = q.front(); q.pop();
            level.push_back(node->val);
            if (node->left) q.push(node->left);
            if (node->right) q.push(node->right);
        }
        res.push_back(level);
    }
    return res;
}

// ==================== 演示：树的输入和遍历输出 ====================

void demo_tree_input_and_traverse() {
    // 从数组构建树
    //        1
    //       / \
    //      2   3
    //     / \
    //    4   5
    vector<int> arr = {1, 2, 3, 4, 5, -1, -1};
    TreeNode* root = buildTreeFromArray(arr);

    // 层序输出
    cout << "层序遍历:" << endl;
    vector<vector<int>> levels = levelOrder(root);
    for (auto& level : levels) {
        for (int v : level) cout << v << " ";
        cout << endl;
    }

    // 递归遍历
    vector<int> res;
    preorderRecursive(root, res);
    cout << "前序(递归): "; for (int v : res) cout << v << " "; cout << endl;

    res.clear();
    inorderRecursive(root, res);
    cout << "中序(递归): "; for (int v : res) cout << v << " "; cout << endl;

    res.clear();
    postorderRecursive(root, res);
    cout << "后序(递归): "; for (int v : res) cout << v << " "; cout << endl;

    // 迭代遍历
    cout << "前序(迭代): "; for (int v : preorderIterative(root)) cout << v << " "; cout << endl;
    cout << "中序(迭代): "; for (int v : inorderIterative(root)) cout << v << " "; cout << endl;
    cout << "后序(迭代): "; for (int v : postorderIterative(root)) cout << v << " "; cout << endl;

    freeTree(root);
}

void demo_tree_input() {
    int n;
    cin >> n;
    vector<int> arr(n);
    for (int i = 0; i < n; i++) cin >> arr[i]; // -1表示空节点

    TreeNode* root = buildTreeFromArray(arr);

    // 验证：层序输出
    vector<vector<int>> levels = levelOrder(root);
    for (auto& level : levels) {
        for (int v : level) cout << v << " ";
        cout << endl;
    }

    freeTree(root);
}

// ==================== 二叉搜索树 ====================

TreeNode* insertBST(TreeNode* root, int val) {
    if (!root) return new TreeNode(val);
    if (val < root->val) root->left = insertBST(root->left, val);
    else root->right = insertBST(root->right, val);
    return root;
}

bool searchBST(TreeNode* root, int val) {
    if (!root) return false;
    if (root->val == val) return true;
    return val < root->val ? searchBST(root->left, val) : searchBST(root->right, val);
}

void demo_bst() {
    vector<int> arr = {5, 3, 7, 1, 4, 6, 8};
    TreeNode* root = nullptr;
    for (int v : arr) root = insertBST(root, v);

    // 中序遍历（应有序）
    vector<int> res;
    inorderRecursive(root, res);
    cout << "BST中序: "; for (int v : res) cout << v << " "; cout << endl;

    cout << "search(4): " << searchBST(root, 4) << endl;
    cout << "search(10): " << searchBST(root, 10) << endl;

    freeTree(root);
}

// ==================== 多叉树 ====================

struct NaryTreeNode {
    int val;
    vector<NaryTreeNode*> children;
    NaryTreeNode(int x) : val(x) {}
};

vector<vector<int>> naryLevelOrder(NaryTreeNode* root) {
    vector<vector<int>> res;
    if (!root) return res;
    queue<NaryTreeNode*> q;
    q.push(root);
    while (!q.empty()) {
        int size = q.size();
        vector<int> level;
        for (int i = 0; i < size; i++) {
            NaryTreeNode* node = q.front(); q.pop();
            level.push_back(node->val);
            for (auto child : node->children) q.push(child);
        }
        res.push_back(level);
    }
    return res;
}

void demo_nary_tree() {
    NaryTreeNode* root = new NaryTreeNode(1);
    NaryTreeNode* n2 = new NaryTreeNode(2);
    NaryTreeNode* n3 = new NaryTreeNode(3);
    NaryTreeNode* n4 = new NaryTreeNode(4);
    root->children = {n2, n3, n4};

    auto levels = naryLevelOrder(root);
    for (auto& level : levels) {
        for (int v : level) cout << v << " ";
        cout << endl;
    }

    delete root; delete n2; delete n3; delete n4;
}

// ==================== 主函数 ====================

int main()
{
    // demo_tree_input_and_traverse();
    // demo_tree_input();
    // demo_bst();
    // demo_nary_tree();

    return 0;
}
