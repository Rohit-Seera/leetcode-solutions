// Reverse a Doubly Linked List (GeeksforGeeks)
// Difficulty: Easy
// Approach: Swap next and prev pointers for every node
// Time Complexity: O(n)
// Space Complexity: O(1)

class Solution {
public:
    Node* reverseDLL(Node* head) {
        if (head == nullptr) {
            return nullptr;
        }

        Node* current = head;
        Node* temp = nullptr;

        while (current != nullptr) {
            temp = current->prev;
            current->prev = current->next;
            current->next = temp;

            current = current->prev;
        }

        if (temp != nullptr) {
            head = temp->prev;
        }

        return head;
    }
};