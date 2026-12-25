// Scope: common
#include <types.h>

#include <algorithm>
#include <iterator>

template <class T>
struct Unk_6d7760_Iterator {
    typedef std::forward_iterator_tag iterator_category;
    typedef T value_type;
    typedef s64 difference_type;
    typedef T* pointer;
    typedef T& reference;

    explicit Unk_6d7760_Iterator(T* item) : field_0(item) {}
    Unk_6d7760_Iterator(const Unk_6d7760_Iterator& other) : field_0(other.field_0) {}
    T& operator*() const { return *field_0; }
    T* operator->() const { return field_0; }
    Unk_6d7760_Iterator& operator++() {
        ++field_0;
        return *this;
    }
    bool operator==(const Unk_6d7760_Iterator& other) const { return field_0 == other.field_0; }
    bool operator!=(const Unk_6d7760_Iterator& other) const { return field_0 != other.field_0; }

    T* field_0;
};
template <class T>
struct Unk_6d7760_Items {
    typedef Unk_6d7760_Iterator<T> Iterator;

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

struct Unk_23a4be8 {
    void Unk_6d7760(u64 peer);
    u8 _0[0x100];
    Unk_6d7760_Items<u64> field_100;
    u8 _110[0xb0];
    u64 field_1c0;
};
void Unk_6d8630(void*, const u64&);
// 0x71006d7760
void Unk_23a4be8::Unk_6d7760(u64 peer) {
    field_100.erase(std::remove(field_100.begin(), field_100.end(), peer), field_100.end());
    Unk_6d8630(&field_1c0, peer);
}
