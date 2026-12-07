#include <bits/stdc++.h>
using namespace std;

// Vector<T>, Part 1: storage, size, capacity.
//
// Raw storage: `data_` points at `cap_` slots of T-sized, T-aligned bytes, and
// exactly the first `size_` of them hold live objects. Everything below compiles as
// written, so the tests report failed assertions instead of a compile error; fill in
// the bodies.

template <class T>
class Vector {
public:
    // ---- Construction and destruction ----
    Vector() = default;

    ~Vector() { 
        clear();
        if (data_ != nullptr ) ::operator delete(data_, std::align_val_t{alignof(T)});
    }

    Vector(const Vector&) = delete;
    Vector& operator=(const Vector&) = delete;

    // ---- Element access ----
    T& operator[](std::size_t i) { return data_[i]; }
    const T& operator[](std::size_t i) const { return data_[i]; }

    // ---- Capacity ----
    bool empty() const noexcept { return size_ == 0; }
    std::size_t size() const noexcept { return size_; }
    std::size_t capacity() const noexcept { return cap_; }

    // ---- Modifiers ----
    void clear() noexcept { 
        for (size_t i = 0; i < size_; i++) {
            data_[i].~T();
        }

        size_ = 0;
    }

    void push_back(const T& value) { 
        if (size_ == cap_) grow();

        new (&data_[size_]) T(value);
        ++size_;
    }

    void pop_back() { 
        if (size_ > 0) {
            --size_;
            data_[size_].~T();
        }
    }

    void reserve(std::size_t new_cap) { 
        if (new_cap > cap_) {
            size_t need = new_cap * sizeof(T);

            void* raw = ::operator new (need, std::align_val_t{alignof(T)});
            T* new_data = static_cast<T*>(raw);

            for (size_t i = 0; i < size_; i++) {
                new (&new_data[i]) T(std::move(data_[i]));
                data_[i].~T();
            }

            if (data_ != nullptr ) ::operator delete(data_, std::align_val_t{alignof(T)});

            data_ = new_data;
            cap_ = new_cap;
        }
    }

private:
    void grow() {
        size_t new_cap = (cap_ == 0) ? 1 : cap_ * 2;
        size_t needed = new_cap * sizeof(T);

        void* raw = ::operator new(needed, std::align_val_t{alignof(T)});
        T* new_data = static_cast<T*>(raw);

        for (size_t i = 0; i < size_; i++) {
            new (&new_data[i]) T(std::move(data_[i]));
            data_[i].~T();
        }

        if (data_ != nullptr ) ::operator delete(data_, std::align_val_t{alignof(T)});

        data_ = new_data;
        cap_ = new_cap;
    }

    T* data_ = nullptr;
    std::size_t size_ = 0;
    std::size_t cap_ = 0;
};
