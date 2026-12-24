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
        ListNode* new_head = new ListNode(-1);
        ListNode* dummy = new_head;

        priority_queue<pair<int,ListNode*>,vector<pair<int,ListNode*>>,greater<pair<int,ListNode*>>> pq;

        int n = lists.size();

        for(int i = 0 ; i < n ; i++){    
            if(lists[i] == NULL) continue;        
            pq.push({lists[i]->val,lists[i]});
        }

        while(!pq.empty()){

            auto it = pq.top();
            pq.pop();

            dummy->next = new ListNode(it.first);
            dummy = dummy->next;

            if(it.second->next){
                pq.push({it.second->next->val,it.second->next});
            }
        }

        return new_head->next;

    }
};
