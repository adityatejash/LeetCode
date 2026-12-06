class ProductOfNumbers {
public:
    struct Node {
        int val;
        Node* prev;
        Node* next;

        Node (int val) {
            this->val = val;
            prev = next = nullptr;
        }
    };

    Node* head;
    Node* tail;
    int size;

    ProductOfNumbers() {
        head = tail = nullptr;
        size = 0;
    }
    
    void add(int num) {
        Node* newNode = new Node (num);

        if (!head) {
            head = tail = newNode;
        } else {
            tail->next = newNode;
            newNode->prev = tail;
            tail = newNode;
        }
        
        size++;
    }
    
    int getProduct(int k) {
        if (k > size) return 0;

        int prod = 1;
        Node* temp = tail;

        for (int i=0; i<k; i++) {
            prod *= temp->val;
            temp = temp->prev;
        }

        return prod;
    }
};

/**
 * Your ProductOfNumbers object will be instantiated and called as such:
 * ProductOfNumbers* obj = new ProductOfNumbers();
 * obj->add(num);
 * int param_2 = obj->getProduct(k);
 */