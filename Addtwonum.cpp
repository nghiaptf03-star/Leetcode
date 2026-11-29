#include <iostream>
using namespace std;

class ListNode {
public:
    int val;
    ListNode* next;

    // Hàm khởi tạo đơn giản: truyền số x vào, next mặc định là NULL
    ListNode(int x) {
        val = x;
        next = NULL;
    }
};

class Solution {
public:
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode* head = NULL;
        ListNode* tail = NULL;
        int carry = 0;

        while (l1 != NULL || l2 != NULL || carry != 0) {
            int sum = carry;
            if (l1 != NULL) {
                sum += l1->val;
                l1 = l1->next;
            }
            if (l2 != NULL) {
                sum += l2->val;
                l2 = l2->next;
            }

            ListNode* newNode = new ListNode(sum % 10);
            carry = sum / 10;

            if (head == NULL) {        // Nếu là node đầu tiên
                head = newNode;
                tail = newNode;
            } else {                   // Từ node thứ 2 trở đi
                tail->next = newNode;
                tail = newNode;
            }
        }

        return head; // Trả thẳng về head luôn
    }
};

int main() {
    // Tao l1 = 2 -> 4 -> 3 (so 342)
    ListNode* l1 = new ListNode(2);
    l1->next = new ListNode(4);
    l1->next->next = new ListNode(3);

    // Tao l2 = 5 -> 6 -> 4 (so 465)
    ListNode* l2 = new ListNode(5);
    l2->next = new ListNode(6);
    l2->next->next = new ListNode(4);

    Solution s;
    ListNode* kq = s.addTwoNumbers(l1, l2);

    // In ket qua: 7 -> 0 -> 8
    while (kq != NULL) {
        cout << kq->val;
        if (kq->next != NULL) cout << " -> ";
        kq = kq->next;
    }
    cout << endl;

    return 0;
}

