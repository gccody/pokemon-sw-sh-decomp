// Scope: common
#include <types.h>

#include <algorithm>
#include <iterator>

template <class T>
struct Unk_6c5860_Iterator {
    typedef std::forward_iterator_tag iterator_category;
    typedef T value_type;
    typedef s64 difference_type;
    typedef T* pointer;
    typedef T& reference;

    explicit Unk_6c5860_Iterator(T* item) : field_0(item) {}
    Unk_6c5860_Iterator(const Unk_6c5860_Iterator& other) : field_0(other.field_0) {}
    T& operator*() const { return *field_0; }
    T* operator->() const { return field_0; }
    Unk_6c5860_Iterator& operator++() {
        ++field_0;
        return *this;
    }
    bool operator==(const Unk_6c5860_Iterator& other) const { return field_0 == other.field_0; }
    bool operator!=(const Unk_6c5860_Iterator& other) const { return field_0 != other.field_0; }

    T* field_0;
};
template <class T>
struct Unk_6c5860_Items {
    typedef Unk_6c5860_Iterator<T> Iterator;

    Iterator begin() const { return Iterator(field_0); }
    Iterator end() const { return Iterator(field_0 + field_8); }

    T* field_0;
    u64 field_8;
};
namespace nn {
namespace os {
struct MutexType;
void LockMutex(MutexType*);
void UnlockMutex(MutexType*);
}  // namespace os
}  // namespace nn
struct Unk_23a3d58_Base {
    u8 _0[0x180];
};
bool Unk_6c2250(const Unk_23a3d58_Base&, const Unk_23a3d58_Base&);
inline bool operator==(const Unk_23a3d58_Base& a, const Unk_23a3d58_Base& b) {
    return Unk_6c2250(a, b);
}
struct Unk_6c5860_List {
    u8 _0[0x40];
    Unk_6c5860_Items<Unk_23a3d58_Base> field_40;
};
void* Unk_6c5910(void*, void*);
struct Unk_6c5860_Lock {
    nn::os::MutexType* field_0;
    explicit Unk_6c5860_Lock(void* p) : field_0(static_cast<nn::os::MutexType*>(p)) {
        nn::os::LockMutex(field_0);
    }
    ~Unk_6c5860_Lock() { nn::os::UnlockMutex(field_0); }
};
struct Unk_6c5860_Self {
    u8 _0[0x58];
    u64 field_58;
    u8 field_60[0x40];
    Unk_6c5860_List* field_a0;
};
// 0x71006c5860
void Unk_6c5860(void* a0, void* a1) {
    Unk_6c5860_Self* self = static_cast<Unk_6c5860_Self*>(a0);
    const Unk_23a3d58_Base& item = *static_cast<Unk_23a3d58_Base*>(a1);
    Unk_6c5860_Lock lock(self->field_60);
    if (self->field_a0->field_40.field_8 < self->field_58) {
        if (std::find(self->field_a0->field_40.begin(), self->field_a0->field_40.end(), item) ==
            self->field_a0->field_40.end())
            Unk_6c5910(self->field_a0, a1);
    }
}
