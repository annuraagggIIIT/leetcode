
class Solution {
public:
    ListNode* middleNode(ListNode* head) {

        // Write your code here
        int count =0 ;
        if(head==nullptr){
            return head;
        }
        ListNode* temp =head;
        while(temp!=nullptr){
            count++;
            temp=temp->next;
        }
        int n= (count/2) +1;
        int a=0;
        ListNode* temp1=head;
        while(temp1!=nullptr){
            a++;
            if(a==n){
                return temp1;
            }
            temp1=temp1->next;
        }
        return nullptr;
    }
};
