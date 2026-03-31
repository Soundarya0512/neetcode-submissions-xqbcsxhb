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
    

        int count = 0;
        ListNode *ptr = head;

        while(ptr != nullptr){
            count++;
            ptr = ptr->next;
        }
        int nodetoremove = count -n;

        if(nodetoremove == 0){
            return head->next;
        }

        ptr = head;
        for(int i = 0; i < count -1; i++){

            if(i == nodetoremove -1){
                ListNode *temp = ptr->next;
                ptr->next = ptr->next->next;
                delete temp;
                break;
            }

            ptr = ptr->next;

        }

        return head;



    }
};
