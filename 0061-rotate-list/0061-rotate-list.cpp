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
    ListNode* rotateRight(ListNode* head, int k) {
        if(k==0) return head;

        if(head==nullptr) return nullptr;
        vector<int>temp;
        ListNode* curr = head;

        while(curr != nullptr){
            temp.push_back(curr->val);
            curr = curr->next;
        }
       
        int n = temp.size();
         k = k%n;

        reverse(temp.begin(), temp.end());
        reverse(temp.begin(), temp.begin()+k);
        reverse(temp.begin()+k, temp.end());
        
        ListNode* newhead = new ListNode(temp[0]);
        ListNode* copy = newhead;
        for(int i = 1; i<n; i++){
            copy->next = new ListNode(temp[i]);
            copy = copy->next;
        }
        return newhead;
    }
};