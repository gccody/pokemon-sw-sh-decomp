#pragma once
// The assign that the game's files copy NEX's byte vectors with. Placeholder
// names.
#include <iterator>

#include <types.h>

#include "unsorted/net_request/Unk_15b9340.h"

// An iterator over bytes, with a copy constructor of its own: it's passed by
// reference.
class Unk_b07bb0_Iterator {
public:
    typedef std::bidirectional_iterator_tag iterator_category;
    typedef u8 value_type;
    typedef std::ptrdiff_t difference_type;
    typedef const u8* pointer;
    typedef const u8& reference;

    explicit Unk_b07bb0_Iterator(const u8* ptr) : m_ptr(ptr) {}
    Unk_b07bb0_Iterator(const Unk_b07bb0_Iterator& other) : m_ptr(other.m_ptr) {}
    Unk_b07bb0_Iterator& operator=(const Unk_b07bb0_Iterator& other) {
        m_ptr = other.m_ptr;
        return *this;
    }

    reference operator*() const { return *m_ptr; }
    Unk_b07bb0_Iterator& operator++() {
        ++m_ptr;
        return *this;
    }
    Unk_b07bb0_Iterator& operator--() {
        --m_ptr;
        return *this;
    }
    friend bool operator==(const Unk_b07bb0_Iterator& a, const Unk_b07bb0_Iterator& b) {
        return b.m_ptr == a.m_ptr;
    }
    friend bool operator!=(const Unk_b07bb0_Iterator& a, const Unk_b07bb0_Iterator& b) {
        return b.m_ptr != a.m_ptr;
    }

private:
    const u8* m_ptr;
};

// The vector takes the bytes of another (Unk_10f8940.cpp has the assign,
// 0x7100b07bb0).
extern template std::enable_if<true, void>::type Unk_NexVector<u8>::assign(
    Unk_b07bb0_Iterator first,
    Unk_b07bb0_Iterator last);
inline void Unk_b07bb0_Copy(nn::nex::qVector<u8>& self, const nn::nex::qVector<u8>& other) {
    self.assign(Unk_b07bb0_Iterator(&*other.begin()), Unk_b07bb0_Iterator(&*other.end()));
}
