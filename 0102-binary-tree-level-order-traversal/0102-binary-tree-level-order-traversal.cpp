/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    vector<vector<int>> levelOrder(TreeNode* root) {

       vector<vector<int>> res;

       if(root==nullptr){
        return res;//ye mat bhulna......
       }
        queue<TreeNode*> q;

        q.push(root);

while (!q.empty()) {
    int level = q.size();
    vector<int> temp;

    while (level--) {
        TreeNode* t = q.front();
        q.pop();

        temp.push_back(t->val);

        if (t->left != nullptr) {
            q.push(t->left);
        }

        if (t->right != nullptr) {
            q.push(t->right);
        }
    }

    res.push_back(temp);
}
return res;
}


};