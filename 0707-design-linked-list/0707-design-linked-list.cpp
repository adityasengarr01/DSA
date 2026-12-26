class MyLinkedList {
public:

    struct Node {
        int data;
        Node* next;

        Node(int val) {
            data = val;
            next = NULL;
        }
    };

    Node* head;

    // Constructor
    MyLinkedList() {
        head = NULL;
    }

    // Get value at index
    int get(int index) {
        Node* temp = head;

        int count = 0;

        while (temp != NULL) {
            if (count == index) {
                return temp->data;
            }

            count++;
            temp = temp->next;
        }

        return -1;
    }

    // Insert at beginning
    void addAtHead(int val) {
        Node* newNode = new Node(val);

        newNode->next = head;
        head = newNode;
    }

    // Insert at end
    void addAtTail(int val) {
        Node* newNode = new Node(val);

        if (head == NULL) {
            head = newNode;
            return;
        }

        Node* temp = head;

        while (temp->next != NULL) {
            temp = temp->next;
        }

        temp->next = newNode;
    }

    // Insert at given index
    void addAtIndex(int index, int val) {
        if (index < 0) {
            return;
        }

        if (index == 0) {
            addAtHead(val);
            return;
        }

        Node* temp = head;
        int count = 0;

        while (temp != NULL && count < index - 1) {
            temp = temp->next;
            count++;
        }

        if (temp == NULL) {
            return;
        }

        Node* newNode = new Node(val);

        newNode->next = temp->next;
        temp->next = newNode;
    }

    // Delete at given index
    void deleteAtIndex(int index) {
        if (index < 0 || head == NULL) {
            return;
        }

        if (index == 0) {
            Node* temp = head;
            head = head->next;
            delete temp;
            return;
        }

        Node* temp = head;
        int count = 0;

        while (temp->next != NULL && count < index - 1) {
            temp = temp->next;
            count++;
        }

        if (temp->next == NULL) {
            return;
        }

        Node* deleteNode = temp->next;
        temp->next = deleteNode->next;

        delete deleteNode;
    }
};