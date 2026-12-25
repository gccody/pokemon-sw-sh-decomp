// Scope: common
// An object registers its listener (at +0x68) with a global manager, and takes
// it out again: the manager gets a weak reference to it. As
// src/unsorted/Unk_11be900.cpp. Placeholder names.
#include <types.h>

#include "gflib3/Unk_239a418.h"

struct Unk_23b8fb8 {
    virtual void vf0();
};

class Unk_f9de10_Base {
public:
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_239a418> vf2();

    u8 _8[0x60];
};

class Unk_f9de10_Self : public Unk_f9de10_Base, public Unk_23b8fb8 {};
PKMN_SIZE_ASSERT(Unk_f9de10_Self, 0x70);

template <typename T>
struct Unk_fefcb0_Weak {
    Unk_fefcb0_Weak() : field_8(nullptr) {}
    Unk_fefcb0_Weak(const Unk_239a418_Ref<Unk_239a418>& ref, T* ptr) : field_0(ref), field_8(ptr) {}
    Unk_239a418_Ref<Unk_239a418> field_0;
    T* field_8;
};

void Unk_6aea40(u64, const Unk_fefcb0_Weak<Unk_23b8fb8>&);
void Unk_6aeb70(u64, const Unk_fefcb0_Weak<Unk_23b8fb8>&);
extern u64 Unk_24ba170;

inline Unk_fefcb0_Weak<Unk_23b8fb8> Unk_f9de10_WeakOf(Unk_f9de10_Self* self) {
    if (self != nullptr)
        return Unk_fefcb0_Weak<Unk_23b8fb8>(self->vf2(), self);
    return Unk_fefcb0_Weak<Unk_23b8fb8>();
}

// 0x7100f9de10
void Unk_f9de10(void* a0) {
    Unk_6aea40(Unk_24ba170, Unk_f9de10_WeakOf(static_cast<Unk_f9de10_Self*>(a0)));
}

// 0x7100f9dec0
void Unk_f9dec0(void* a0) {
    Unk_6aeb70(Unk_24ba170, Unk_f9de10_WeakOf(static_cast<Unk_f9de10_Self*>(a0)));
}
