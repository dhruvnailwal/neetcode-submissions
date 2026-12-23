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

    ListNode* reverse(ListNode* head){
        if(head == NULL || head->next == NULL) return head;

        ListNode* temp = head;
        ListNode* prev = NULL;
        ListNode* nextt = NULL;

        while(temp){
            nextt = temp->next;
            temp->next = prev;
            prev = temp;
            temp = nextt;
        }

        return prev;
    }

    void reorderList(ListNode* head) {

        ListNode* slow = head;
        ListNode* fast = head;

        while(fast && fast->next){
            slow = slow->next;
            fast = fast->next->next;
        }

        ListNode* middle = reverse(slow->next);
        slow->next = nullptr;
        ListNode* temp = head;

        ListNode* dummy = new ListNode(-1);
        ListNode* temp_head = dummy;

        while(temp && middle){
            ListNode* nextt1 = temp->next;
            ListNode* nextt2 = middle->next;

            dummy->next = temp;
            dummy = dummy->next;
            dummy->next = middle;
            dummy = dummy->next;

            temp = nextt1;
            middle = nextt2;
        }

        if(temp){
            dummy->next = temp;
            dummy = dummy->next;  
        }

        head = temp_head->next;

    }
};
