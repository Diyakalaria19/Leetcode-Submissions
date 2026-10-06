#include<bits/stdc++.h>
using namespace std;


//Definition for singly-linked list.
struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

class Solution {
public:
    ListNode* rotateRight(ListNode* head, int k) {
        ListNode* temp=head;
        ListNode* temp1=head;
        ListNode* newhead=head;
        int i=0,count=0;
        if(k==0) return head;
        while(temp1!=NULL){
            if(!temp1->next) break; //breaking early when temp is pointing to last node so that we can have last node recorded
            temp1=temp1->next;
            count++;
        }
        cout<<count<<endl;
        //int n=abs((k-(count+1)))%(count+1);
        int n=k%(count+1);
        n=count+1-n; //because we have to keep pointer from beginning
        cout<<n<<endl;
        //int n=(k+1)%(count+1); //k+1 bcoz if we observe for 1st case, if we rotate 2 times, last element we get after rotation is the 3rd node and modulo count+1 is done to wrap around for more rotations than number of nodes (count+1 because we are breaking the previos loop before the last node has been counted)
        i=1;
        temp=head;
        //we are doing nothing, we are just splitting the LL from the point/node, where after k number of rotation, that node will come in last
        while(i<count+1){
            if(i==n){ //n gives us no. of node that will be our last node after all the rotations so i==n means that now temp is pointing to the node which will be our last
                newhead=temp->next; //newhead will now be the node after our nth node
                temp1->next=head;//temp1 points to last node before rotation so now it's next pointer will point to previous head
                temp->next=nullptr;//nth node will now be last
                break;
            }
            temp=temp->next;
            i++;
        }
        return newhead;
    }
};