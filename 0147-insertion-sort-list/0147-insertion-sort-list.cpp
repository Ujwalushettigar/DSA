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
    ListNode* insertionSortList(ListNode* head) {
        ListNode* temp=head;
        vector<int> res;
        while(temp!=nullptr)
        {
            res.push_back(temp->val);
            temp=temp->next;
        }
        sort(res.begin(),res.end());
        ListNode dummy;
        ListNode* pt=&dummy;
        for(int x:res)
        {
            pt->next=new ListNode(x);
            pt=pt->next;
        }
        return dummy.next;
    }
};