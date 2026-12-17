/*
Given the root of a binary tree and an integer targetSum, return all root-to-leaf paths where the sum of the node values in the path equals targetSum. Each path should be returned as a list of the node values, not node references.

A root-to-leaf path is a path starting from the root and ending at any leaf node. A leaf is a node with no children.

 

Example 1:


Input: root = [5,4,8,11,null,13,4,7,2,null,null,5,1], targetSum = 22
Output: [[5,4,11,2],[5,8,4,5]]
Explanation: There are two paths whose sum equals targetSum:
5 + 4 + 11 + 2 = 22
5 + 8 + 4 + 5 = 22
Example 2:


Input: root = [1,2,3], targetSum = 5
Output: []
Example 3:

Input: root = [1,2], targetSum = 0
Output: []
 

Constraints:

The number of nodes in the tree is in the range [0, 5000].
-1000 <= Node.val <= 1000
-1000 <= targetSum <= 1000
*/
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
    void allPaths(TreeNode * root ,  int targetSum ,int curr_path_sum ,vector<int> path,  vector<vector<int>> &ans ){

        if(root->left == nullptr && root->right== nullptr){
            if(curr_path_sum == targetSum){
                ans.push_back(path);
                return ;
            }
        }

        if(root->left){
            path.push_back(root->left->val);
            allPaths(root->left , targetSum , curr_path_sum + root->left->val ,path  , ans);
            path.pop_back();
        }
        if(root->right){
            path.push_back(root->right->val); 
            allPaths(root->right , targetSum , curr_path_sum + root->right->val , path, ans);
            path.pop_back();
        }
    }

    vector<vector<int>> pathSum(TreeNode* root, int targetSum) {
        vector<vector<int>>  ans ;
        if(root == nullptr ) return ans ;
        int curr_path_sum = root->val;
        vector<int> path (1 , root->val);
        allPaths(root ,  targetSum ,curr_path_sum , path , ans);
        return ans ;
    }
};
