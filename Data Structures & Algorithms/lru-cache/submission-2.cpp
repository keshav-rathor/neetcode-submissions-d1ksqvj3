class LRUCache {
public:
    class Node{
    public:
        int key;
        int val;
        Node* prev;
        Node* next;
        Node(int i,int j)
        {
            this->key=i;
            this->val=j;

        }
    };
    unordered_map<int,Node*> map;
    Node* head=new Node(-1,-1);
    Node* tail=new Node(-1,-1);
    int cap;
    LRUCache(int capacity) {
        head->next=tail;
        tail->prev=head;
        cap=capacity;
        
    }
    void add(Node* node)
    {
        Node* temp=head->next;
        node->next=temp;
        node->prev=head;
        head->next=node;
        temp->prev=node;

    }
    void delete_node(Node* node)
    {
        Node* prev=node->prev;
        Node* next=node->next;
        prev->next=next;
        next->prev=prev;
    }
    
    int get(int key) {
        if(map.find(key)==map.end()) return -1;
        Node* node=map[key];
        map.erase(key);
        delete_node(node);
        add(node);
        map[key]=node;
        return node->val;
        
    }
    
    void put(int key, int value) {
        if(map.find(key)!=map.end())
        {
            Node* node=map[key];
            map.erase(key);
            delete_node(node);

        }
        if(map.size()==cap)
        {
            map.erase(tail->prev->key);
            delete_node(tail->prev);
        }
        add(new Node(key,value));
        map[key]=head->next;
        
    }
};
