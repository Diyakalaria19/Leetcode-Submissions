#include<bits/stdc++.h>
using namespace std;

struct ListNode {
    int val;
    ListNode *next;
    ListNode(int x) : val(x), next(NULL) {}
};

class Solution {
public:
    void deleteNode(ListNode* node) {
        node->val=node->next->val;//changing value of given node to node's next node
        node->next=node->next->next; //directly connecting given node with node's->next->next (it is also handling if node->next->next is nullptr)  
    }
};