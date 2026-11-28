// Scope: common
//
// A class on gflib3's reference-counted object (vtable 0x71024087b8), with
// the shape of poke_select's Unk_2406090 (battle/poke_select/Unk_fefcb0.cpp)
// but no flag: it listens to the net peers (slot 0 of its primary interface)
// and puts itself, weakly, on two of the net managers' lists (Unk_1021720,
// taken off by Unk_1021880). The segment 0x7101021420-0x7101021b10.
// Placeholder names: rename once the classes are known.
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

// Adds a listener to the peer manager's list, and takes one off.
void Unk_6aea40(u64 self, const Unk_fefcb0_Weak<Unk_23b8fb8>& listener);
void Unk_6aeb70(u64 self, const Unk_fefcb0_Weak<Unk_23b8fb8>& listener);
// Pushes onto the stack (8 at most), and pops its top.
void Unk_104dfb0(u64 self, const Unk_fefcb0_Weak<Unk_23b8fd0>& entry);
void Unk_104dfd0(u64 self);

// Its vtable is emitted with vf0 (src/unsorted/virtual/Unk_1021950.cpp, with
// vf4 and vf0's thunk, Unk_24087f0::vf0), and so are its D2 and D0, out of
// line here. Its vf_type override (slot 1 of its vtable) is the generated
// Unk_24087b8::vf1 (src/unsorted/types/Unk_1021980.cpp): declared here, for
// the vtable's layout, and its body called under the generated name.
class Unk_24087b8 : public Unk_23b8fb8, public Unk_23b8fd0, public Unk_239a418 {
public:
    Unk_24087b8();
    void vf0(s32 kind, u64 peer) override;
    const Unk_239a418_Type* vf_type() override;
    ~Unk_24087b8() override;
    void vf4() override;

    const Unk_239a418_Type* vf1();
};
static_assert(sizeof(Unk_24087b8) == 0x70, "Unk_24087b8");

// 0x7101021420
Unk_24087b8::Unk_24087b8() {}

// 0x7101021490 (D2), 0x71010215d0 (D0), and the destructor thunks
// 0x71010214e0/0x7101021620 (+0x10), 0x7101021530/0x7101021670 (+0x58),
// 0x7101021580/0x71010216c0 (+0x60).
Unk_24087b8::~Unk_24087b8() {}

// A weak reference to `object` (none when it's null).
template <class T>
Unk_fefcb0_Weak<T> Unk_1021420_WeakOf(Unk_24087b8* object) {
    if (object == nullptr)
        return Unk_fefcb0_Weak<T>();
    return Unk_fefcb0_Weak<T>(object->vf2(), object);
}

// 0x7101021720
void Unk_1021720(Unk_24087b8* object) {
    if (u64 stack = Unk_24ba598) {
        Unk_fefcb0_Weak<Unk_23b8fd0> entry = Unk_1021420_WeakOf<Unk_23b8fd0>(object);
        Unk_104dfb0(stack, entry);
    }
    if (u64 peers = Unk_24ba170) {
        Unk_fefcb0_Weak<Unk_23b8fb8> listener = Unk_1021420_WeakOf<Unk_23b8fb8>(object);
        Unk_6aea40(peers, listener);
    }
}

// 0x7101021880
void Unk_1021880(Unk_24087b8* object) {
    if (Unk_24ba598 != 0)
        Unk_104dfd0(Unk_24ba598);
    if (u64 peers = Unk_24ba170) {
        Unk_fefcb0_Weak<Unk_23b8fb8> listener = Unk_1021420_WeakOf<Unk_23b8fb8>(object);
        Unk_6aeb70(peers, listener);
    }
}

// The vf_type thunks of the +0x58 and +0x60 interfaces, written as functions
// over the interface (the generated class names the override vf1).

// 0x7101021a70
const Unk_239a418_Type* Unk_1021a70(void* self) {
    return reinterpret_cast<Unk_24087b8*>(static_cast<u8*>(self) - 0x58)->vf1();
}

// 0x7101021a80
const Unk_239a418_Type* Unk_1021a80(void* self) {
    return reinterpret_cast<Unk_24087b8*>(static_cast<u8*>(self) - 0x60)->vf1();
}
