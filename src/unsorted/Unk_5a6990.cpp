// Scope: common
#include <flatbuffers/flatbuffers.h>
#include <types.h>
#include <algorithm>
template <class T>
struct Unk_5a68d0_Table : flatbuffers::Table {
    const flatbuffers::Vector<T>* field_4() const {
        return GetPointer<const flatbuffers::Vector<T>*>(4);
    }
    const flatbuffers::Vector<u8>* field_6() const {
        return GetPointer<const flatbuffers::Vector<u8>*>(6);
    }
};
template <class T>
inline bool Unk_5a68d0_Bit(f32 at,
                           const flatbuffers::Vector<T>* keys,
                           const flatbuffers::Vector<u8>* bits) {
    const T* b = keys->data();
    const T* p = b;
    s64 n = keys->size();
    while (n != 0) {
        s64 h = n / 2;
        const T* m = p + h;
        if (at < *m) {
            n = h;
        } else {
            p = m + 1;
            n -= h + 1;
        }
    }
    u32 i = static_cast<u32>(p - b) - 1;
    u32 w = i & 7;
    u32 x = bits->Get(i >> 3);
    return (x & (1 << w)) != 0;
}
// 0x71005a6990
bool Unk_5a6990(void* a0, f32 a1) {
    typedef Unk_5a68d0_Table<u8> T;
    const T* t = static_cast<const T*>(a0);
    return Unk_5a68d0_Bit(a1, t->field_4(), t->field_6());
}
