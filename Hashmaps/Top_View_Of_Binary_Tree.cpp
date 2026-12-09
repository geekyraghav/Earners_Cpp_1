class Solution {
  public:
    vector<int> topView(Node* root) {
        unordered_map<int,int> map;
        queue<pair<Node*,int>> q;
        if(root) q.push({root,0});
        int leftMost = INT_MAX, rightMost = INT_MIN;
        while(q.size() > 0){
            pair<Node*,int> front = q.front();
            q.pop();
            Node* node = front.first;
            int vLevel = front.second;
            leftMost = min(leftMost,vLevel);
            rightMost = max(rightMost,vLevel);
            if(!map.contains(vLevel))
                map[vLevel] = node->data;
            if(node->left) q.push({node->left,vLevel-1});
            if(node->right) q.push({node->right,vLevel+1});
        }
        vector<int> ans;
        for(int level=leftMost;level<=rightMost;level++){
            ans.push_back(map[level]);
        }
        return ans;
    }
};
