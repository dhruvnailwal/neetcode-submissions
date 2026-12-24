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
    ListNode* removeNthFromEnd(ListNode* head, int n) {

        if(head == NULL || (head->next == NULL && n == 1)) return NULL;

        int cnt = 0;

        ListNode* temp = head;

        while(temp){
            cnt++;
            temp = temp->next;
        }

        temp = head;
        n = cnt - n;

        if(n == 0 && head->next){
            head = head->next;
            return head;
        }

        for(int i = 0 ; i < n - 1 ; i++){
            temp = temp->next;
        }

        temp->next = temp->next->next;

        return head;

    }
};
