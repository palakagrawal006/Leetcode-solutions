class Solution {
public:
    void find(TreeNode* root, int start, TreeNode* &first){
        if(!root) return ;
        if(root->val == start){
            first = root; 
            return ;
        }
        find(root->left, start, first);
        find(root->right, start, first);
    }

    void markParent(TreeNode* root,  unordered_map<TreeNode*, TreeNode*> &mp){
        if(!root) return ; 
        if(root->left){
            mp[root->left] = root; 
        }
        if(root->right){
            mp[root->right] = root; 
        }
        markParent(root->left , mp);
        markParent(root->right , mp);
    }

    int amountOfTime(TreeNode* root, int start) {
        // 1. find the start node
        TreeNode *first ; 
        find(root, start , first) ; 

        // 2. mark parent of each node; 
        unordered_map<TreeNode*, TreeNode*> mp; //child parent
        markParent(root , mp); 


        // 3. mark if isInfected
        unordered_set <TreeNode*> st; 
        st.insert(first) ; //first is already infected 

        // 4. check level of each node
        queue<pair<TreeNode*, int>> q; 
        q.push({first, 0}) ; 

        // 5. ans to return 
        int maxLevel = INT_MIN ; 

        while(!q.empty()){
            TreeNode *temp = (q.front()).first ;
            int level = (q.front()).second; 
            q.pop() ; 
            maxLevel = max(maxLevel , level) ; 

            // if parent
            if(mp.find(temp) != mp.end()){
                if(st.find(mp[temp]) == st.end()){
                    q.push({mp[temp] , level+1});
                    st.insert(mp[temp]) ; 
                }
            }

            if(temp->left){
                if(st.find(temp->left) == st.end()){
                    q.push({temp->left , level+1});
                    st.insert(temp->left) ; 
                }
            }
            if(temp->right){
                if(st.find(temp->right) == st.end()){
                    q.push({temp->right , level+1});
                    st.insert(temp->right) ; 
                }
            }
        }
        return maxLevel ;
    }
};