// Scope: common
// A listener to the net peers, as Unk_2406090's (src/network/net_contents/
// source/battle/poke_select/Unk_fefcb0.cpp): it keeps what it's given and puts
// itself, weakly, on two of the net managers' lists. Placeholder names: rename
// once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"

// An interface with one function (vtable 0x71023b8fb8, its slot pure):
// what the peer manager (Unk_24ba170) calls, with what happened and the peer.
class Unk_23b8fb8 {
public:
    virtual void vf0(s32 kind, u64 peer) = 0;
};

// An interface with one function (vtable 0x71023b8fd0, its slot pure): what
// the stack of Unk_24ba598 holds.
class Unk_23b8fd0 {
public:
    virtual void vf4() = 0;
};

// A weak reference: a reference to the object's handle, and the object.
template <class T>
struct Unk_fefcb0_Weak {
    Unk_fefcb0_Weak() : m_ptr(nullptr) {}
    Unk_fefcb0_Weak(const Unk_239a418_Ref<Unk_239a418_Handle>& handle, T* ptr)
        : m_handle(handle), m_ptr(ptr) {}

    Unk_239a418_Ref<Unk_239a418_Handle> m_handle;
    T* m_ptr;
};
static_assert(sizeof(Unk_fefcb0_Weak<Unk_23b8fb8>) == 0x10, "Unk_fefcb0_Weak");

// The managers: the peer manager and the stack.
extern u64 Unk_24ba170;
extern u64 Unk_24ba598;

// Adds a listener to the peer manager's list.
void Unk_6aea40(u64 self, const Unk_fefcb0_Weak<Unk_23b8fb8>& listener);
// Pushes onto the stack (8 at most).
void Unk_104dfb0(u64 self, const Unk_fefcb0_Weak<Unk_23b8fd0>& entry);

struct Unk_27fc0a8_Data {
    u8 _0[0xf0];
    u64 field_f0;
};
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data, field_f0, 0xf0);
extern Unk_27fc0a8_Data* Unk_27fc0a8;

class Unk_8a6d10_Self : public Unk_23b8fb8, public Unk_23b8fd0, public Unk_239a418 {
public:
    u8 _70[0x10];
    u64 field_80;
    u8 _88[0x28];
    Unk_fefcb0_Weak<void> field_b0;
};
PKMN_OFFSET_ASSERT(Unk_8a6d10_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_8a6d10_Self, field_b0, 0xb0);

// 0x71008a6d10
void Unk_8a6d10(void* a0, void* other) {
    Unk_8a6d10_Self* self = static_cast<Unk_8a6d10_Self*>(a0);
    self->field_b0 = *static_cast<const Unk_fefcb0_Weak<void>*>(other);
    self->field_80 = Unk_27fc0a8->field_f0;
    if (u64 stack = Unk_24ba598) {
        Unk_fefcb0_Weak<Unk_23b8fd0> entry(self->vf2(), self);
        Unk_104dfb0(stack, entry);
    }
    if (u64 peers = Unk_24ba170) {
        Unk_fefcb0_Weak<Unk_23b8fb8> listener(self->vf2(), self);
        Unk_6aea40(peers, listener);
    }
}
