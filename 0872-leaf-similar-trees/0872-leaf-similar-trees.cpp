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
     vector<int> temp1,temp2;
     void binary(TreeNode* root){
            if(root==NULL) return;
             if(root->left==NULL && root->right==NULL){
                temp1.push_back(root->val);
             }
            binary(root->left);
            binary(root->right);
         }
     void binary2(TreeNode* root){
            if(root==NULL) return;
             if(root->left==NULL && root->right==NULL){
                temp2.push_back(root->val);
             }
            binary2(root->left);
            binary2(root->right);
         }
    bool leafSimilar(TreeNode* root1, TreeNode* root2) {
          binary(root1);
          binary2(root2);
          return temp1==temp2;
         
    }
};