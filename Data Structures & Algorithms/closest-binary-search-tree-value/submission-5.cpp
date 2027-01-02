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
    int closestValue(TreeNode* root, double target) {
        int best=root->val;
        double best_d = abs(static_cast<double>(best) - target);
        auto* p = root;

        while (p!=nullptr) {
            double cur_d = abs(static_cast<double>(p->val) - target);
            if (cur_d < best_d || (cur_d == best_d && p->val < best)) {
                best = p->val;
                best_d = cur_d;
            }
            if (target < p->val)
                p=p->left;
            else 
                p=p->right;
        }

        return best;
    }
};
