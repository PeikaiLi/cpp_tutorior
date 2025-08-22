#ifndef ARRAY_HPP
#define ARRAY_HPP

#include <cstddef>

template<typename T>
class Array {
public:
    explicit Array(size_t size);
    ~Array();
    T& operator[](size_t index);
private:
    T* values;
    size_t size;
};


template<typename T>
Array<T>::Array(size_t size)
{
    values = new T[size];
    this->size = size;
}

template<typename T>
Array<T>::~Array()
{
    delete[] values;    
}

template<typename T>
T&  Array<T>::operator[](size_t index)
{
    if (index >= size) {
        throw std::invalid_argument("Index out of bounds");
    }

    return values[index];
}

#endif // ARRAY_HPP