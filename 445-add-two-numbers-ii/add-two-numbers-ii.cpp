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
class Solution{
public:
    ListNode*addTwoNumbers(ListNode* l1,ListNode* l2){
        stack<int>s1;
        stack<int>s2;
     ListNode*c1=l1;
     ListNode*c2=l2;

        while(c1!=nullptr){
            s1.push(c1->val);
            c1=c1->next;
        }
        while(c2!=nullptr){
            s2.push(c2->val);
            c2=c2->next;
        }
        ListNode*cur=nullptr;
        int carry=0;
        while(!s1.empty() || !s2.empty() || carry!=0){
            int sum=carry;
            if(!s1.empty()){
                sum+=s1.top();
                s1.pop();
            
            }
            if(!s2.empty()){
                sum+=s2.top();
                s2.pop();
            }
          carry=sum/10;
          ListNode*n=new ListNode(sum%10);
          n->next=cur;
          cur=n;
        }
        return cur;
        
    }
};