class Solution {
public:
    bool isPalindrome(ListNode* head) {
        vector <int> v;
        ListNode* temp = head;
        while(temp!=NULL)
        {
            v.push_back(temp->val);
            temp=temp->next;
        }
        bool ok = true;
        int n = v.size();
        for(int i=0;i<n/2;i++) if(v[i]!=v[n-i-1]) {ok = false; break;}
        return ok;
    }
};