class Solution {
public:
    TreeNode* src;
    void markParent(TreeNode* root, unordered_map<TreeNode*,TreeNode*>& parent){
        if(root == NULL) return;
        if(root->left) parent[root->left] = root;
        if(root->right) parent[root->right] = root;
        markParent(root->left,parent);
        markParent(root->right,parent);
    }
    void find(TreeNode* root, int val){
        if(root == NULL) return;
        if(root->val == val) src = root;
        find(root->left,val);
        find(root->right,val);
    }
    int amountOfTime(TreeNode* root, int start) {
        src = NULL;
        find(root, start);
        unordered_map<TreeNode*,TreeNode*> parent;
        markParent(root,parent);
        unordered_set<TreeNode*> infected;
        queue<pair<TreeNode*,int>> q;
        infected.insert(src);
        q.push({src,0});
        int maxTime = 0;
        while(q.size() > 0){
            pair<TreeNode*,int> front = q.front();
            q.pop();
            TreeNode* node = front.first;
            int time = front.second;
            maxTime = max(time,maxTime);
            // left child, right, parent
            if(node->left && !infected.contains(node->left)){
                infected.insert(node->left);
                q.push({node->left,time+1});
            }
            if(node->right && !infected.contains(node->right)){
                infected.insert(node->right);
                q.push({node->right,time+1});
            }
            if(parent.contains(node) && !infected.contains(parent[node])){
                infected.insert(parent[node]);
                q.push({parent[node],time+1});
            }
        }
        return maxTime;
    }
};
