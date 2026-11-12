class MyHashSet {
public:
    vector<int>st;
    MyHashSet() {
    }
    
    void add(int key) {
        
        if(this->contains(key)) return;

        st.push_back(key);
    }
    
    void remove(int key) {
        erase(st, key);
    }
    
    bool contains(int key) {
        
        for(int & val : st) if(val == key) return true;

        return false;
    }
};

/**
 * Your MyHashSet object will be instantiated and called as such:
 * MyHashSet* obj = new MyHashSet();
 * obj->add(key);
 * obj->remove(key);
 * bool param_3 = obj->contains(key);
 */