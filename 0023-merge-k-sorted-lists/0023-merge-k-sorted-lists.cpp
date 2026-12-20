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
        vector<int> arr;
        for(int i=0;i<lists.size();i++){
            ListNode* temp=lists[i];
            while(temp!=NULL){
                arr.push_back(temp->val);
                temp=temp->next;
            }
        }
        sort(arr.begin(),arr.end());
        return convertArrToLL(arr);
    }

    ListNode* convertArrToLL(vector<int> arr){
        ListNode* dummy=new ListNode(-1);
        ListNode* tail=dummy;

        for(int it:arr){
            ListNode* temp=new ListNode(it);
            tail->next=temp;
            tail=tail->next;
        }
        return dummy->next;
    }
    
};