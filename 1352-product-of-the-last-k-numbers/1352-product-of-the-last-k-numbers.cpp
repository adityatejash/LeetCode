class ProductOfNumbers {
    vector<int> v;
public:
    ProductOfNumbers() {}
    
    void add(int num) {
        v.push_back(num);
    }
    
    int getProduct(int k) {
        if (k > v.size()) return 0;

        int prod = 1;
        for (int i=v.size() - k; i<v.size(); i++) {
            prod *= v[i];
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