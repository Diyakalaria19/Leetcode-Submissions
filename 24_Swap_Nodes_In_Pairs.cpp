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
    ListNode* swapPairs(ListNode* head) {
        if(head==NULL || head->next==nullptr) return head;
        ListNode* el1=head;
        ListNode* el2=head->next;
        ListNode* newhead=head->next;
        ListNode* prevelementswap=nullptr;
        while(el1!=nullptr && el2!=nullptr){
            //this block is for swapping
            el1->next=el2->next;
            el2->next=el1;
            if(prevelementswap!=nullptr) prevelementswap->next=el2; //prevelement before swap points to the element after swapping i.e. in 1,2,3,4 after 1st swap, prevelement points to 2. We have to store this element because when we'll swap 3 and 4, this 2's node will now have to point to 4.
            prevelementswap=el1; //after swapping, el1 which was 1, now comes at 2's place but it's value will still be 1 and address of this node will also be same as it was before
            // cout<<el1<<" "<<el2<<endl;

            //the below block shiifts the element1 and element2 pointers
            if(el1->next!=nullptr && el2->next->next->next!=nullptr){ //checking the if condition, because in case of odd number of nodes, after swapping 2 nodes, one last node will be remained which we have to return as it is, therefore only go to next iteration (to do next swap) if 2 more elements are present
                el1=el1->next; //el1 in 1st iteration was node1 but after swapping it became node2 therefore now again el1 will be 3 therefore we only do next
                el2=el2->next->next->next; //3 times next because el2 now went at el1's place therefore new el2 (ofcourse relative to previous el2 only which was at 2nd position) will be 4
                // cout<<el1<<" "<<el2<<endl;
            }
            else{
                break;
            }
        }
        return newhead;
    }
};