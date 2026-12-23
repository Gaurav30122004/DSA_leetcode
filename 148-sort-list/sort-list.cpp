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
    ListNode* sortList(ListNode* head) {
        
        vector<int> num;

        ListNode *temp = head;
        int data =0;
        while (temp != NULL)
        {
            data = temp->val;
            num.push_back(data);
            temp = temp->next;
            
        }

        sort(num.begin(),num.end());

        temp = head;
        for(int m : num)
        {
            temp->val = m;
            temp = temp->next;
        }
        return head;
    }
};