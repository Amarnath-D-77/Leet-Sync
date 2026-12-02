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
private:
    ListNode*getKth(ListNode*cur,int k){
        while(cur!=nullptr && k>0){
            cur=cur->next;
            k--;
        }
        return cur;
     }
public:
    ListNode*reverseKGroup(ListNode*head,int k){
        ListNode dummy(0,head);
        ListNode*grouprev=&dummy;
        while(true){
        ListNode*kth=getKth(grouprev,k);
        if(kth==nullptr){
            break;
        }
        ListNode*groupnext=kth->next;
          ListNode*temp=groupnext;
          ListNode*temp1=nullptr;
          ListNode*head1=grouprev->next;
          while(head1!=groupnext){
            temp1=head1->next;
            head1->next=temp;
            temp=head1;
            head1=temp1;
          }
            ListNode*newtail=grouprev->next;
            grouprev->next=kth;
            grouprev=newtail;
            }
return dummy.next;
        
    }
};