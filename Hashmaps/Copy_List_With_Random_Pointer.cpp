class Solution {
public:
    Node* copyRandomList(Node* head1) {
        // create a deep copy without random connections
        Node* dummy = new Node(-1);
        Node* temp2 = dummy;
        Node* temp1 = head1;
        while(temp1 != NULL){
            Node* node = new Node(temp1->val);
            temp2->next = node;
            temp2 = node;
            temp1 = temp1->next;
        }
        Node* head2 = dummy->next;
        // Mapping
        temp1 = head1;
        temp2 = head2;
        unordered_map<Node*,Node*> map;
        while(temp1 != NULL){
            map[temp1] = temp2;
            temp1 = temp1->next;
            temp2 = temp2->next;
        }
        map[NULL] = NULL;
        // Random Connections
        temp1 = head1;
        temp2 = head2;
        while(temp1 != NULL){
            temp2->random = map[temp1->random];
            temp1 = temp1->next;
            temp2 = temp2->next;
        }
        return head2;
    }
};
