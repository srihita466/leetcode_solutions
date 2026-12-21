/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    
    struct compare{
        bool operator()(const ListNode* a, const ListNode* b){
            return a->val > b->val;
        }
    };
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        if(lists.empty()) return nullptr;       
        
        priority_queue<ListNode*, vector<ListNode*>, compare>minHeap;

        
        for(auto head : lists){
           
            if(head) minHeap.push(head);
        }
        ListNode dummy(0);
        ListNode* temp = &dummy;
       
        while(!minHeap.empty()){
            ListNode* currNode = minHeap.top();
            minHeap.pop();

            ListNode* successor = currNode->next;
            temp->next = currNode;
            temp = currNode;
            if(successor){
                minHeap.push(successor);
            }
           
            temp->next = nullptr;
        }
        return dummy.next;
    }
};