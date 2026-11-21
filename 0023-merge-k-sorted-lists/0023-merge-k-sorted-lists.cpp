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
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        priority_queue<pair<int, ListNode*>, vector<pair<int, ListNode*>>, greater<pair<int, ListNode*>>> pq;
        for(ListNode* head : lists)
        {
            if(head) pq.push({head->val, head});
        }

        ListNode* dummy = new ListNode(-1);
        ListNode* tail = dummy;
        while(!pq.empty())
        {
            ListNode* curr = pq.top().second;
            pq.pop();
            tail->next = curr;
            tail = curr;
            if(curr->next) pq.push({curr->next->val, curr->next});
        }
        return dummy->next;
    }
};