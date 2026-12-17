/*
You are given the root of a binary tree and a positive integer k.

The level sum in the tree is the sum of the values of the nodes that are on the same level.

Return the kth largest level sum in the tree (not necessarily distinct). If there are fewer than k levels in the tree, return -1.

Note that two nodes are on the same level if they have the same distance from the root.

 

Example 1:


Input: root = [5,8,9,2,1,3,7,4,6], k = 2
Output: 13
Explanation: The level sums are the following:
- Level 1: 5.
- Level 2: 8 + 9 = 17.
- Level 3: 2 + 1 + 3 + 7 = 13.
- Level 4: 4 + 6 = 10.
The 2nd largest level sum is 13.
Example 2:


Input: root = [1,2,null,3], k = 1
Output: 3
Explanation: The largest level sum is 3.
 

Constraints:

The number of nodes in the tree is n.
2 <= n <= 105
1 <= Node.val <= 106
1 <= k <= n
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
    void level_order(TreeNode * root  ,vector<long long>& ans , queue<TreeNode*> & q){
        if(root == nullptr) return ;
        q.push(root);
        q.push(nullptr);
        long long sum =0 ;

        while(q.size() >0 ){
            TreeNode * curr = q.front();
            q.pop();

            if(curr == nullptr){
                ans.push_back(sum);
                sum =0 ;

                if(q.size() >0){
                    q.push(nullptr);
                }continue ;
            }

            sum += curr->val;
            if(curr->left != nullptr){
                q.push(curr->left);
                }
            if(curr->right != nullptr){
                q.push(curr->right);
            }
        }

    }
    long long kthLargestLevelSum(TreeNode* root, int k) {
        queue <TreeNode*> q ;
        vector<long long > ans ;
        level_order(root  , ans , q);
        sort(ans.begin() , ans.end());

        if(ans.size() < k) return -1;

        return ans[ans.size() - k];
    }
};
