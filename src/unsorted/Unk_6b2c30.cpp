// Scope: common
#include <types.h>

#include <algorithm>
#include <iterator>

template <class T>
struct Unk_6b2c30_Iterator {
    typedef std::forward_iterator_tag iterator_category;
    typedef T value_type;
    typedef s64 difference_type;
    typedef T* pointer;
    typedef T& reference;

    explicit Unk_6b2c30_Iterator(T* item) : field_0(item) {}
    Unk_6b2c30_Iterator(const Unk_6b2c30_Iterator& other) : field_0(other.field_0) {}
    T& operator*() const { return *field_0; }
    T* operator->() const { return field_0; }
    Unk_6b2c30_Iterator& operator++() {
        ++field_0;
        return *this;
    }
    bool operator==(const Unk_6b2c30_Iterator& other) const { return field_0 == other.field_0; }
    bool operator!=(const Unk_6b2c30_Iterator& other) const { return field_0 != other.field_0; }

    T* field_0;
};
template <class T>
struct Unk_6b2c30_Items {
    typedef Unk_6b2c30_Iterator<T> Iterator;

    Iterator begin() const { return Iterator(field_0); }
    Iterator end() const { return Iterator(field_0 + field_8); }
    void erase(Iterator first, Iterator last) {
        if (first == last)
            return;
        field_8 -= last.field_0 - first.field_0;
    }

    T* field_0;
    u64 field_8;
};

struct Unk_6b2c30_Item {
    u64 field_0;
    u64 field_8;
    bool operator==(const Unk_6b2c30_Item& other) const {
        return field_0 == other.field_0 && field_8 == other.field_8;
    }
};
struct Unk_6b2c30_Self {
    u8 _0[0x4c0];
    Unk_6b2c30_Items<Unk_6b2c30_Item> field_4c0;
};
// 0x71006b2c30
void Unk_6b2c30(void* a0, void* a1) {
    Unk_6b2c30_Items<Unk_6b2c30_Item>& items = static_cast<Unk_6b2c30_Self*>(a0)->field_4c0;
    const Unk_6b2c30_Item& value = *static_cast<Unk_6b2c30_Item*>(a1);
    items.erase(std::remove(items.begin(), items.end(), value), items.end());
}
