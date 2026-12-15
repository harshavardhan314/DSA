# Definition for singly-linked list.
# class ListNode:
#     def __init__(self, val=0, next=None):
#         self.val = val
#         self.next = next
class Solution:
    def middleNode(self, head: ListNode | None) -> ListNode | None:
        length=0
        temp=head
        while temp!=None:
            length+=1
            temp=temp.next
        mid=length//2
        temp1=head
        for i in range(mid):
            temp1=temp1.next    
        return temp1    

        