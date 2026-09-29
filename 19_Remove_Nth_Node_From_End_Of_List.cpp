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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode* temp=head;
        int count=0;
        while(temp!=nullptr){
            count++;
            temp=temp->next;
        }
        int nodefromstart=count-(n-1);
        temp=head;
        ListNode* prevelement=temp;
        int i=0;
        while(i<nodefromstart){
            if(i==nodefromstart-1){
                if(temp==prevelement && temp->next!=nullptr){
                    ListNode *store=temp->next; //case when we removing head but there exists a list
                    //storing the next of temp (when temp is our head) beacuse this store will now be new head
                    delete temp;
                    return store;
                }
                else if(temp==prevelement && temp->next==nullptr){
                    return 0; //case while removing head and only one element existed
                }
                if(temp->next==nullptr){
                    prevelement->next=nullptr;
                    delete temp;
                    break;
                }
                prevelement->next=temp->next;
                delete temp;
                return head;
            }
            i++;
            prevelement=temp;
            temp=temp->next;
        }
        return head;
    }
};