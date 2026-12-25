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
    int pairSum(ListNode* head) {
       int sum=0;
       vector<int> arr;
       ListNode* temp=head;
       while(temp){
        arr.push_back(temp->val);
        temp=temp->next;
       }
       int n=arr.size();
       int res=INT_MIN;
       for(int i=0;i<=(n/2)-1;i++){
            sum=arr[i]+arr[n-1-i];
            res=max(res,sum);
       }
       return res;
    }
};