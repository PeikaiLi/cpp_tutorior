#ifndef PAIR_H
#define PAIR_H

// this is an example of a class template
// The limitation of class templates is that 
// the definition of the method have to be in the header file

// 对 class template 的处理是 延迟实例化 (lazy instantiation)。
template <typename K, typename V>
class Pair {
public:
    Pair() = default;
    Pair(K key, V value);

    // below are default inline functions
    K getKey() const { return key; }
    V getValue() const { return value; }
    
private:
    K key;
    V value;
};


// so just inside the class the method is inline function
// if I define out of class body it is not default as inline
template <typename K, typename V>
Pair<K, V>::Pair(K key, V value) : key(key), value(value) {}
// <- NOT implicitly inline

#endif // PAIR_H