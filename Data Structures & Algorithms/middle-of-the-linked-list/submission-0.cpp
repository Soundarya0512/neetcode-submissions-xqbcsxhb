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
    ListNode* middleNode(ListNode* head) {
        ListNode *ptr = head;
        int count = 0;
        int c1 = 0;
        while(ptr != nullptr){
            ptr = ptr->next;
            count++;
        }
        ptr = head;
        if(count %2){

            while(ptr != nullptr){
                c1++;
                if(c1 == (count+1)/2){
                    return ptr;
                }
                ptr = ptr->next;
            }
        }
        else{
            c1 = 0;
            while(ptr != nullptr){
                c1++;
                if(c1 == ((count/2) + 1) ){
                    return ptr;
                }
                ptr = ptr->next;
            }

        }
        return head;
        
    }
};