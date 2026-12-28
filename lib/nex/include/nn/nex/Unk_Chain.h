#pragma once
// An intrusive list (NEX's qChain, lib/nex/Unk_15d4cf0.cpp), for the chains
// whose element types the executable doesn't name.
#include <types.h>

// T has the links m_chainNext and m_chainPrev.
template <class T>
struct Unk_Chain {
    static T*& Next(T* element) { return element->m_chainNext; }
    static T*& Prev(T* element) { return element->m_chainPrev; }

    // Unlinks every element.
    void Clear() {
        for (T *element = m_first, *end = m_end; end != element;) {
            T* next = Next(element);
            Remove(element);
            element = next;
        }
    }

    void PushBack(T* element) {
        if (m_first != m_end) {
            Next(m_last) = element;
            Prev(element) = m_last;
        } else {
            m_first = element;
        }
        m_last = element;
        m_count++;
    }

    void PushFront(T* element) {
        if (m_first != m_end) {
            Next(element) = m_first;
            Prev(m_first) = element;
            m_first = element;
        } else {
            m_first = element;
            m_last = element;
        }
        m_count++;
    }

    // Unlinks an element. The one after it.
    T* Remove(T* element) {
        T* prev = Prev(element);
        T* next = Next(element);
        if (prev != nullptr) {
            Next(prev) = next;
        }
        Prev(element) = nullptr;
        if (next != nullptr) {
            Prev(next) = prev;
        }
        Next(element) = nullptr;
        if (m_first == element) {
            m_first = next;
        }
        if (m_last == element) {
            m_last = prev;
        }
        m_count--;
        return next;
    }

    T* m_first;
    T* m_last;
    T* m_end;
    size_t m_count;
};
