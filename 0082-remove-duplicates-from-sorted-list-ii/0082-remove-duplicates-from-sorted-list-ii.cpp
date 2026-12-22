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
    ListNode* deleteDuplicates(ListNode* head) {
        ListNode*current=head;
        vector<int>v;
        while(current!=NULL)
        {
            v.push_back(current->val);
            current=current->next;
        }
        unordered_map<int,int>f;
        vector<int>ans;
        for(int n:v)
        f[n]++;
        for(auto it:f)
        {
            if(it.second==1)
            ans.push_back(it.first);

        }
        sort(ans.begin(),ans.end());
        if(ans.empty())
        return NULL;
        ListNode*n=new ListNode(ans[0]);
        ListNode*temp=n;
        for(int i=1;i<ans.size();i++)
        {
            temp->next=new ListNode(ans[i]);
            temp=temp->next;
        
        }
        return n;
    }
};