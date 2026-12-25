// Scope: common
// The peer manager's listeners: weak references, one per listening object.
#include <types.h>
#include "gflib3/Unk_239a418.h"

class Unk_23b8fb8 {
public:
    virtual void vf0(s32 event, u64 peer) = 0;
};

// A weak reference: a reference to the object's handle, and the object.
template <class T>
struct Unk_fefcb0_Weak {
    Unk_fefcb0_Weak(const Unk_fefcb0_Weak&) = default;
    Unk_fefcb0_Weak& operator=(Unk_fefcb0_Weak&&) = default;

    // The object while it's alive, else null.
    T* Get() const {
        return m_handle.m_ptr != nullptr &&
                       m_handle.m_ptr->field_54.load(std::memory_order_acquire) != 0
                   ? m_ptr
                   : nullptr;
    }

    Unk_239a418_Ref<Unk_239a418_Handle> m_handle;
    T* m_ptr;
};
typedef Unk_fefcb0_Weak<Unk_23b8fb8> Unk_6aea40_Listener;
PKMN_SIZE_ASSERT(Unk_6aea40_Listener, 0x10);

class Unk_6aea40_Iterator {
public:
    Unk_6aea40_Iterator(Unk_6aea40_Listener* ptr) : m_ptr(ptr) {}
    Unk_6aea40_Iterator(const Unk_6aea40_Iterator& other) : m_ptr(other.m_ptr) {}
    bool operator==(const Unk_6aea40_Iterator& other) const { return m_ptr == other.m_ptr; }
    bool operator!=(const Unk_6aea40_Iterator& other) const { return m_ptr != other.m_ptr; }
    Unk_6aea40_Iterator& operator++() {
        ++m_ptr;
        return *this;
    }
    Unk_6aea40_Listener& operator*() const { return *m_ptr; }

    Unk_6aea40_Listener* m_ptr;
};

// Whether a listener is `key`'s object.
struct Unk_6aea40_IsSame {
    Unk_6aea40_Listener key;
    bool operator()(const Unk_6aea40_Listener& listener) const {
        return listener.Get() == key.Get();
    }
};

template <class I, class F>
static inline I Unk_6aea40_Find(I it, I end, F f) {
    for (; it != end; ++it) {
        if (f(*it))
            break;
    }
    return it;
}

// The listeners: Unk_6b8610_Table's shape, its elements at +0x40.
struct Unk_6aea40_List {
    Unk_6aea40_Iterator begin() { return Unk_6aea40_Iterator(field_40); }
    Unk_6aea40_Iterator end() { return Unk_6aea40_Iterator(field_40 + field_48); }
    void PopBack() {
        Unk_6aea40_Listener* last = field_40 + field_48 - 1;
        last->~Unk_6aea40_Listener();
        --field_48;
    }
    void Erase(Unk_6aea40_Iterator it) {
        Unk_6aea40_Listener* last = field_40 + field_48;
        for (Unk_6aea40_Listener* next = it.m_ptr + 1; next != last; ++next)
            next[-1] = static_cast<Unk_6aea40_Listener&&>(*next);
        PopBack();
    }

    u8 _0[0x40];
    Unk_6aea40_Listener* field_40;
    u64 field_48;
};

struct Unk_6aea40_Self {
    u8 _0[0xc0];
    Unk_6aea40_List field_c0;
};
PKMN_OFFSET_ASSERT(Unk_6aea40_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_6aea40_List, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_6aea40_List, field_48, 0x48);

void Unk_6afe30(void*, void*);

// Adds a listener that isn't there yet.
// 0x71006aea40
void Unk_6aea40(u64 a0, const Unk_fefcb0_Weak<Unk_23b8fb8>& listener) {
    Unk_6aea40_Self* self = reinterpret_cast<Unk_6aea40_Self*>(a0);
    if (listener.Get() == nullptr)
        return;
    auto it =
        Unk_6aea40_Find(self->field_c0.begin(), self->field_c0.end(), Unk_6aea40_IsSame{listener});
    if (self->field_c0.end() == it)
        Unk_6afe30(&self->field_c0, const_cast<Unk_6aea40_Listener*>(&listener));
}

// Removes a listener.
// 0x71006aeb70
void Unk_6aeb70(u64 a0, const Unk_fefcb0_Weak<Unk_23b8fb8>& listener) {
    Unk_6aea40_Self* self = reinterpret_cast<Unk_6aea40_Self*>(a0);
    if (listener.Get() == nullptr)
        return;
    auto it =
        Unk_6aea40_Find(self->field_c0.begin(), self->field_c0.end(), Unk_6aea40_IsSame{listener});
    if (it != self->field_c0.end())
        self->field_c0.Erase(it);
}
