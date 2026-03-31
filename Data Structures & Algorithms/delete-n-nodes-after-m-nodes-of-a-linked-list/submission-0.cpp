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
    ListNode* deleteNodes(ListNode* head, int m, int n) {
        

        ListNode * ptr = head;

        while(ptr != nullptr){
            int countm = 1;
            int countn = 0;            
            while(ptr != nullptr && countm < m){
                ptr = ptr->next;
                countm++;
            }
            if(ptr == nullptr){
                break;
            }
            ListNode *t = ptr->next;
            while(t != nullptr && countn < n){
                ListNode * temp = t;
                t  = t->next;
                delete temp;
                countn++;
            }

            ptr->next = t;
            ptr = t;
        }

        return head;

    }
};
