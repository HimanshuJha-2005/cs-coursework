class Solution {
    public ListNode reverseList(ListNode head) {
        if(head == null){
            return null;
        }
        ListNode prev = null;
        ListNode current = head;
        ListNode next = null;

        while(current != null){
            next = reverseList(current.next);
            current.next = prev;
            prev = current;
            
        }
        return prev;
    }
}

