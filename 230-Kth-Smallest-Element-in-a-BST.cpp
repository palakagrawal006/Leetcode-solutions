// inorder ; 
class Solution {
public:
    void inorder(TreeNode* root, int &ans , int &count, int k){
        if(!root) return;

        inorder(root->left ,ans, count, k) ; 
        count++; 
        if(count == k){
            ans = root->val ;
            return ;
        }
        inorder(root->right ,ans, count, k) ; 
    }
    int kthSmallest(TreeNode* root, int k) {
        int ans ; 
        int count =  0 ; 
        inorder( root, ans, count, k);
        return ans ; 
    }
};

// // inorder ; 
// class Solution {
// public:
//     void inorder(TreeNode* root, vector<int> &v){
//         if(!root) return;

//         inorder(root->left ,v) ; 
//         v.push_back(root->val) ;
//         inorder(root->right ,v) ; 
//     }
//     int kthSmallest(TreeNode* root, int k) {
//         vector<int> v ; 
//         inorder( root, v);
//         return v[k-1] ; 
//     }
// };