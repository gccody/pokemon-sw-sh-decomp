#pragma once
// N2nn3nex6qChainIPNS0_3JobENS0_18DefaultChainPolicyIS3_EEEE (RTTI, lib/nex/Unk_15d4cf0.cpp):
// an intrusive list, linked through its elements.
#include <nn/nex/RootObject.h>

namespace nn {
namespace nex {

// N2nn3nex18DefaultChainPolicyIPNS0_3JobEEE (a template argument of qChain's
// RTTI): an element's links.
template <class T>
class DefaultChainPolicy {
public:
    static T& Next(T element) { return element->m_chainNext; }
    static T& Prev(T element) { return element->m_chainPrev; }
};

template <class T, class Policy>
class qChain : public RootObject {
public:
    class Iterator {
    public:
        Iterator(T element) : m_element(element) {}

        T operator*() const { return m_element; }
        Iterator& operator++() {
            m_element = Policy::Next(m_element);
            return *this;
        }
        bool operator==(const Iterator& other) const { return m_element == other.m_element; }
        bool operator!=(const Iterator& other) const { return m_element != other.m_element; }

        T m_element;
    };

    Iterator Begin() { return Iterator(m_first); }
    Iterator End() { return Iterator(m_end); }

    // The object is compared as what it's given as, a base of the elements' class.
    template <class Base>
    static Iterator Find(Iterator first, Iterator last, Base* object) {
        while (first != last && static_cast<Base*>(*first) != object) {
            ++first;
        }
        return first;
    }

    void Remove(T element) {
        T next = Policy::Next(element);
        T prev = Policy::Prev(element);
        if (prev != nullptr) {
            Policy::Next(prev) = next;
        }
        Policy::Prev(element) = nullptr;
        if (next != nullptr) {
            Policy::Prev(next) = prev;
        }
        Policy::Next(element) = nullptr;
        if (m_first == element) {
            m_first = next;
        }
        if (m_last == element) {
            m_last = prev;
        }
        m_count--;
    }

    T m_first;
    T m_last;
    T m_end;
    size_t m_count;
};

}  // namespace nex
}  // namespace nn
