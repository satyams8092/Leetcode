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
    vector<int> arr;

    void inorderArr(TreeNode* node){
        if(node==NULL){
            return;
        }
        inorderArr(node->left);
        arr.push_back(node->val);
        inorderArr(node->right);
    }
    void inorder(TreeNode* node,int& i){
        if(node==NULL){
            return;
        }
        inorder(node->left,i);

        if(arr[i]!=node->val){
            node->val=arr[i];
        }
        i++;

        inorder(node->right,i);
    }
public:
    void recoverTree(TreeNode* root) {
        inorderArr(root);
        sort(arr.begin(),arr.end());
        
        int i=0;
        inorder(root,i);
    }
};