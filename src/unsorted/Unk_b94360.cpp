// Scope: common
// Takes the first entry of a kind out of a manager's lists: from the one it
// runs if nothing is running it (asked to stop, otherwise), or from the one
// that waits. One template, an instance for each kind.
#include <algorithm>
#include <vector>

#include <types.h>

#include "gflib3/Unk_2399590.h"
#include "gflib3/Unk_239a418.h"

// Whether an object's type is T's or one derived from it (0x7100b945f0 and
// the other instances: src/unsorted/types).
template <class T>
bool Unk_61a530(Unk_239a498* object);

// What the lists hold: slot 3 drops it, slot 8 asks it to stop.
class Unk_b94360_Entry {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();

    Unk_239a498 field_8;
};

class Unk_b94360_Ptr {
public:
    Unk_b94360_Ptr(Unk_b94360_Ptr&& other) : m_ptr(other.Release()) {}
    ~Unk_b94360_Ptr() { Reset(); }

    Unk_b94360_Ptr& operator=(Unk_b94360_Ptr&& other) {
        Reset();
        m_ptr = other.Release();
        return *this;
    }

    void Reset() {
        if (m_ptr != nullptr) {
            m_ptr->vf3();
            m_ptr = nullptr;
        }
    }
    Unk_b94360_Entry* Release() {
        Unk_b94360_Entry* p = m_ptr;
        m_ptr = nullptr;
        return p;
    }

    Unk_b94360_Entry* m_ptr;
};

struct Unk_b94360_List {
    std::vector<Unk_b94360_Ptr, Unk_239a418_StdAllocator<Unk_b94360_Ptr>> field_0;
    u64 field_20;
    u32 field_28;
};

struct Unk_b94360_Self {
    u8 _0[0xe0];
    Unk_2399590_Lock field_e0;
    Unk_2399590_Lock field_f8;
    Unk_b94360_List field_110;  // waiting
    Unk_b94360_List field_140;  // running
    u8 _170[0x11];
    bool field_181;
};
PKMN_OFFSET_ASSERT(Unk_b94360_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_b94360_Self, field_181, 0x181);

template <class T>
void Unk_b94360(void* a0, void*) {
    Unk_b94360_Self* self = static_cast<Unk_b94360_Self*>(a0);
    auto isKind = [](const Unk_b94360_Ptr& entry) { return Unk_61a530<T>(&entry.m_ptr->field_8); };
    self->field_e0.Lock();
    auto it = std::find_if(self->field_140.field_0.begin(), self->field_140.field_0.end(), isKind);
    if (it != self->field_140.field_0.end()) {
        if (self->field_f8.TryLock()) {
            self->field_140.field_0.erase(it);
            self->field_f8.Unlock();
        } else {
            it->m_ptr->vf8();
            self->field_181 = true;
        }
    } else {
        auto waiting =
            std::find_if(self->field_110.field_0.begin(), self->field_110.field_0.end(), isKind);
        if (waiting != self->field_110.field_0.end())
            self->field_110.field_0.erase(waiting);
    }
    self->field_e0.Unlock();
}

struct Unk_2399e38;
struct Unk_239ca40;
struct Unk_23d2390;
struct Unk_23d9bd0;
struct Unk_23f7638;
struct Unk_23f8090;

// 0x7100b43db0
template void Unk_b94360<Unk_239ca40>(void*, void*);

// 0x7100b44430
template void Unk_b94360<Unk_2399e38>(void*, void*);

// 0x7100b44db0
template void Unk_b94360<Unk_23f8090>(void*, void*);

// 0x7100b94360
template void Unk_b94360<Unk_23d2390>(void*, void*);

// 0x7100b9fca0
template void Unk_b94360<Unk_23f7638>(void*, void*);

// 0x7100bcccf0
template void Unk_b94360<Unk_23d9bd0>(void*, void*);
