#include <iostream>
#include <algorithm>
#include <initializer_list>
#include <stdexcept>
#include <string>
using namespace std;

template <typename T>
class SimpleVector {
protected:
    T* data_;
    size_t size_;
public:
    SimpleVector() : data_(nullptr), size_(0) {}
    explicit SimpleVector(size_t n) : data_(new T[n]{}), size_(n) {}
    SimpleVector(initializer_list<T> init) : SimpleVector(init.size()) {
        size_t i = 0;
        for (const auto& x : init) data_[i++] = x;
    }
    SimpleVector(const SimpleVector& other) : SimpleVector(other.size_) {
        for (size_t i = 0; i < size_; ++i) data_[i] = other.data_[i];
    }
    SimpleVector& operator=(const SimpleVector& other) {
        if (this == &other) return *this;
        SimpleVector tmp(other);
        swap(tmp);
        return *this;
    }
    ~SimpleVector() { delete[] data_; }

    void swap(SimpleVector& other) noexcept {
        std::swap(data_, other.data_);
        std::swap(size_, other.size_);
    }

    size_t size() const { return size_; }
    T& operator[](size_t i) {
        if (i >= size_) throw out_of_range("index");
        return data_[i];
    }
    const T& operator[](size_t i) const {
        if (i >= size_) throw out_of_range("index");
        return data_[i];
    }
};

template <typename T>
class SortableVector : public SimpleVector<T> {
public:
    using SimpleVector<T>::SimpleVector;

    void sortAscending() {
        sort(this->data_, this->data_ + this->size_);
    }
};

int main() {
    SortableVector<int> vi{ 5, 2, 9, 1, 5, 6 };
    vi.sortAscending();
    cout << "Sorted ints: ";
    for (size_t i = 0; i < vi.size(); ++i) cout << vi[i] << ' ';
    cout << '\n';

    SortableVector<string> vs{ "pear", "apple", "banana", "kiwi" };
    vs.sortAscending();
    cout << "Sorted strings: ";
    for (size_t i = 0; i < vs.size(); ++i) cout << vs[i] << ' ';
    cout << '\n';

    SortableVector<double> vd{ 3.14, 2.71, 1.41, 1.73 };
    vd.sortAscending();
    cout << "Sorted doubles: ";
    for (size_t i = 0; i < vd.size(); ++i) cout << vd[i] << ' ';
    cout << '\n';

    return 0;
}
