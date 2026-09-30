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
 
//SOLUTION 1
/*class Solution {
public:
    ListNode* middleNode(ListNode* head) {
        int count=0;
        ListNode* temp=head;
        while(temp){
            temp=temp->next;
            count++;
        }
        ListNode* tempmid=head;
        if(head==NULL || head==nullptr) return head;
        //no need to create two different cases for even and odd becuase count/2 in both cases gives required answers
        else{
            for(int i=1;i<=(count/2);i++){ //started with i=1 because we are already storing head in tempmid so starting with i=0, tempmid will be updated directly to second node in first iteration only. so wither we start with i=1 or we iterate till i<count/2
                tempmid=tempmid->next;
            }
        }
        return tempmid;
        
    }
};*/


//SOLUTION 2
class Solution {
public:
    ListNode* middleNode(ListNode* head) {
        ListNode* slow=head;
        ListNode* fast=head;

        //this below loop will not work for even number of nodes becuase fast will stop at second last node due to while's second condtion and hence slow will not give us middle, it will stop one place before middle
        // while(fast->next!=nullptr && fast->next->next!=nullptr){
        //     fast=fast->next->next;
        //     slow=slow->next;
        // }

        while(fast->next!=nullptr){
            if(fast->next->next==nullptr){
                fast=fast->next;
                slow=slow->next;
            }
            else{
                fast=fast->next->next;
                slow=slow->next;
            }
        }
        return slow;
    }
};