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
    bool isPalindrome(ListNode* head) 
    {   vector<int>arr;
        int s,e,n;
        while(head!=NULL)
        {
            arr.push_back(head->val);
            head=head->next;
        }
        n=arr.size();
        s=0;
        e=n-1;
        while(s<e)
        {
            if(arr[s++]!=arr[e--])
            return false;
        }
        return true;
    }
};
