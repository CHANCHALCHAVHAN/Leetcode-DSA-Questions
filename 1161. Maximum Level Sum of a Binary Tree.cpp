/*
Given the root of a binary tree, the level of its root is 1, the level of its children is 2, and so on.

Return the smallest level x such that the sum of all the values of nodes at level x is maximal.

 

Example 1:


Input: root = [1,7,0,7,-8,null,null]
Output: 2
Explanation: 
Level 1 sum = 1.
Level 2 sum = 7 + 0 = 7.
Level 3 sum = 7 + -8 = -1.
So we return the level with the maximum sum which is level 2.
Example 2:

Input: root = [989,null,10250,98693,-89388,null,null,null,-32127]
Output: 2
 

Constraints:

The number of nodes in the tree is in the range [1, 104].
-105 <= Node.val <= 105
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
    void level(TreeNode * root , queue<TreeNode *> &Q , vector<long long> &level_sum ){
        if(root == nullptr) return ;

        long long sum = 0 ;
        Q.push(root);
        Q.push(nullptr);

        while(Q.size() >0){
            TreeNode * curr = Q.front();
            Q.pop();

            if(curr == nullptr) {
                level_sum.push_back(sum);
                sum = 0 ;

                if(Q.size() >0) {
                    Q.push(nullptr);
                }
                continue ;
            }
            sum += curr->val;

            if(curr->left != nullptr) 
                Q.push(curr->left);
            if(curr->right != nullptr)
                Q.push(curr->right);

        }
    }
    int maxLevelSum(TreeNode* root) {
        queue <TreeNode*> Q ;
        vector<long long> level_sum ;
        level(root , Q , level_sum );

        long long max_sum = INT_MIN ;
        int max_level_sum = 0 ;

        for(int i =0 ; i< level_sum.size() ; i ++){
            if(max_sum < level_sum[i]){
                max_sum = level_sum[i];
                max_level_sum = i+1 ;
            }
        }
        return max_level_sum ;
    }
};
