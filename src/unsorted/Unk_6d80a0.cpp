// Scope: common
#include <types.h>

#include <algorithm>
#include <iterator>

template <class T>
struct Unk_6d80a0_Iterator {
    typedef std::forward_iterator_tag iterator_category;
    typedef T value_type;
    typedef s64 difference_type;
    typedef T* pointer;
    typedef T& reference;

    explicit Unk_6d80a0_Iterator(T* item) : field_0(item) {}
    Unk_6d80a0_Iterator(const Unk_6d80a0_Iterator& other) : field_0(other.field_0) {}
    T& operator*() const { return *field_0; }
    T* operator->() const { return field_0; }
    Unk_6d80a0_Iterator& operator++() {
        ++field_0;
        return *this;
    }
    bool operator==(const Unk_6d80a0_Iterator& other) const { return field_0 == other.field_0; }
    bool operator!=(const Unk_6d80a0_Iterator& other) const { return field_0 != other.field_0; }

    T* field_0;
};
template <class T>
struct Unk_6d80a0_Items {
    typedef Unk_6d80a0_Iterator<T> Iterator;

    Iterator begin() const { return Iterator(field_0); }
    Iterator end() const { return Iterator(field_0 + field_8); }

    T* field_0;
    u64 field_8;
};

struct Unk_23a4be8 {
    bool Unk_6d80a0();

    u8 _0[0x100];
    Unk_6d80a0_Items<u64> field_100;
    u8 _110[0x50];
    Unk_6d80a0_Items<u64> field_160;
};
PKMN_OFFSET_ASSERT(Unk_23a4be8, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_23a4be8, field_160, 0x160);

// 0x71006d80a0
bool Unk_23a4be8::Unk_6d80a0() {
    return std::all_of(field_100.begin(), field_100.end(), [this](u64 peer) {
        return std::find(field_160.begin(), field_160.end(), peer) != field_160.end();
    });
}
