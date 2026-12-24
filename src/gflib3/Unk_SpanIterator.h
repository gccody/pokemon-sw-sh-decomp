#pragma once
// The iterator of gflib3's containers of a pointer and a size: a class with a
// copy constructor of its own, so that the standard algorithms copy it through
// memory (their loops keep a peeled first test, which a plain pointer's lose).
// Placeholder name: rename once the class is known.
#include <iterator>

#include <types.h>

template <class T>
class Unk_SpanIterator {
public:
    typedef std::forward_iterator_tag iterator_category;
    typedef T value_type;
    typedef s64 difference_type;
    typedef T* pointer;
    typedef T& reference;

    explicit Unk_SpanIterator(T* item) : field_0(item) {}
    Unk_SpanIterator(const Unk_SpanIterator& other) : field_0(other.field_0) {}

    T& operator*() const { return *field_0; }
    T* operator->() const { return field_0; }
    Unk_SpanIterator& operator++() {
        ++field_0;
        return *this;
    }
    bool operator==(const Unk_SpanIterator& other) const { return field_0 == other.field_0; }
    bool operator!=(const Unk_SpanIterator& other) const { return field_0 != other.field_0; }

    T* field_0;
};
