class Solution {
public:
    ListNode* detectCycle(ListNode* head) {
        ListNode* temp = head;
        unordered_set<ListNode*> set;
        while(temp != NULL){
            if(set.contains(temp)) return temp;
            set.insert(temp);
            temp = temp->next;
        }
        return NULL;
    }
};
