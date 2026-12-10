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

    bool findSwaps(TreeNode *a,vector<int> v,vector<int> &ans){
        int n = v.size() , f =0 ;
        if(n==0||a->val!=v[0]) return false;
        if(!a->right&&!a->left) return true;
        vector<int> next , nextR;
        if(!a->right){
            v.erase(v.begin());
            return findSwaps(a->left,next,ans);
        }
        if(!a->left){
            v.erase(v.begin());
            return findSwaps(a->right,next,ans);
        }
        if(n<3) return false;
        if(v[1]==a->left->val){
            for(int i=1;i<n;i++){ 
                if(f==1||v[i]==a->right->val){
                    if(f==0) f = 1;
                    nextR.push_back(v[i]);
                }
                else next.push_back(v[i]);
            }
            return findSwaps(a->left,next,ans) || findSwaps(a->right,nextR,ans);
        }
        if(v[1]==a->right->val){
            for(int i=1;i<n;i++){ 
                if(f==1||v[i]==a->left->val){
                    if(f==0) f = 1;
                    next.push_back(v[i]);
                }
                else nextR.push_back(v[i]);
            }
            ans.push_back(a->val);
            return findSwaps(a->left,next,ans) || findSwaps(a->right,nextR,ans);
        }
        return false;
    }

public:
    vector<int> flipMatchVoyage(TreeNode* a, vector<int>& v) {
        vector<int> ans;
        return findSwaps(a,v,ans) ? ans : (vector<int>){-1};
    }
};