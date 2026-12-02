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
        vector<int> res;
        ListNode* temp=head;
        while(temp!=nullptr)
        {
            res.push_back(temp->val);
            temp=temp->next;
        }
        sort(res.begin(),res.end());
        ListNode dummy;
        ListNode* tail=&dummy;
        for(int i=0;i<res.size();i++)
        {
            tail->next=new ListNode(res[i]);
            tail=tail->next;
        }
        return dummy.next;
    }
};