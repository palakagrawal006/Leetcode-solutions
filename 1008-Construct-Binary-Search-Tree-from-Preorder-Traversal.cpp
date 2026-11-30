class Solution {
public:
    TreeNode* insertInBST(TreeNode *root, int val){
        if(!root){
            TreeNode *n = new TreeNode(val) ; 
            return root;
        }

        else if(root->val > val){
            if(!root->left) {
                TreeNode *n = new TreeNode(val) ; ;
                root->left = n ; 
                return root;
            }
            else insertInBST(root->left , val) ; 
        }

        else {
            if(!root->right) {
                TreeNode *n = new TreeNode(val) ; ;
                root->right = n ; 
                return root;
            }
            else insertInBST(root->right , val) ; 
        }
        return root; 
    }
    TreeNode* bstFromPreorder(vector<int>& pre) {
        int n = pre.size() ;
        TreeNode *root = new TreeNode(pre[0]); 

        for(int i = 1 ;i<n ; i++){
            insertInBST(root, pre[i]) ; 
        }
        return root; 
    }
};


// class Solution {
// public:
//     TreeNode* construct(vector<int>& pre,int pl , int ph, vector<int>& in, int il, int ih ){
//         if(pl>ph) return NULL ; 

//         TreeNode *root = new TreeNode(pre[pl]);
//         if(pl== ph) return root ; 

//         int i = il ; //index of root in inorder 
//         while(i<ih){
//             if(in[i]== pre[pl]) break; 
//             i++; 
//         }
//         int leftCount= i- il;   
//         int rightCount= ih- i;

//         root->left = construct(pre, pl+1, pl+leftCount , in , il , i-1); 
//         root->right = construct(pre,  pl+leftCount+1 , ph , in , i+1 , ih); 

//         return root; 
//     }
//     TreeNode* bstFromPreorder(vector<int>& pre) {
//         int n = pre.size() ; 
//         vector<int> in = pre ; 
//         sort(in.begin(), in.end()) ; 

//         return construct(pre, 0 , n-1 , in , 0 , n-1) ; 
//     }
// };




// class Solution {
// public:
//     TreeNode* helper(vector<int>& pre, int lo , int hi ){
//         if(lo>hi) return NULL ; 

//         TreeNode *root = new TreeNode(pre[lo]) ; 
//         int mid ;
//         for(int i = lo ; i<=hi ; i++){
//             if(pre[lo] < pre[i]){
//                 mid = i;
//                 break;
//             }
//         }
//         root->left = helper(pre, lo+1 , mid-1);
//         root->right = helper(pre, mid , hi);

//         return root; 
//     }
//     TreeNode* bstFromPreorder(vector<int>& pre) {
//         int n = pre.size() ; 
//         return helper(pre, 0 , n-1) ; 
//     }
// };