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
    int gcd(int a, int b) {

        while (a != 0) {
            int temp = a;
            a = b % a;
            b =  temp;
        }

        return b;
    }
    ListNode* insertGreatestCommonDivisors(ListNode* head) {

        ListNode* temp = head;
       

        while (temp != nullptr && temp->next !=nullptr) {


            
            int acGCD = gcd(temp->val, temp->next->val);

            ListNode* new_node = new ListNode(acGCD , temp->next);

            temp->next = new_node;
            temp = temp->next->next;
        }

        return head;
    }
};