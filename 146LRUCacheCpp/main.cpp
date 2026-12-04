#include <iostream>
#include <unordered_map>
using namespace std;
class LRUCache
{
private:
    class Node
    {
    public:
        int key;
        int value;
        Node *pre;
        Node *next;
        Node(int key, int value)
        {
            this->key = key;
            this->value = value;
        }
    };
    // 使用一个双向链表保存数据
    // 使用一个哈希表实现随机访问

    Node *dummy;
    Node *tail;
    unordered_map<int, Node *> map;

    int capacity;
    //
    void remove(Node *node)
    {

        Node *pre = node->pre;
        Node *next = node->next;
        pre->next = next;
        next->pre = pre;
    }
    void addFirst(Node *node)
    {
        Node *next = dummy->next;
        dummy->next = node;
        node->pre = dummy;
        node->next = next;
        next->pre = node;
    }

public:
    LRUCache(int capacity)
    {
        this->capacity = capacity;
        this->dummy = new Node(-1, -1);
        this->tail = new Node(-1, -1);
        dummy->next = tail;
        tail->pre = dummy;
    }

    int get(int key)
    {
        if (map.find(key) == map.end())
        {
            return -1;
        }
        else
        {
            Node *node = map[key];
            remove(node);
            addFirst(node);
            return node->value;
        }
    }

    void put(int key, int value)
    {
        if (map.find(key) != map.end())
        {
            Node *node = map[key];
            node->value = value;
            remove(node);
            addFirst(node);
        }
        else
        {
            if (map.size() < capacity)
            {
                Node *node = new Node(key, value);
                map[key] = node;
                addFirst(node);
            }
            else
            {
                Node *removeNode = tail->pre;
                remove(removeNode);
                map.erase(removeNode->key);
                Node *node = new Node(key, value);
                map[key] = node;
                addFirst(node);
            }
        }
    }
};

/**
 * Your LRUCache object will be instantiated and called as such:
 * LRUCache* obj = new LRUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */
int main(int, char **)
{
    std::cout << "Hello, from 146LRUCacheCpp!\n";
}
