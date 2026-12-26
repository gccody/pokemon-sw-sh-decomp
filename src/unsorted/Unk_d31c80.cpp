// Scope: common
// Functions of the classes that move a character: what it holds at field_70. Placeholder names:
// rename and move once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_d0c0.h"

// What they move.
class Unk_d31c80_Character {
public:
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_239a418_Handle> vf2();
};
struct Unk_d31c80_Self {
    u8 _0[0x70];
    Unk_d31c80_Character* field_70;
};
PKMN_OFFSET_ASSERT(Unk_d31c80_Self, field_70, 0x70);

// They take the character's handle by value.
bool Unk_d24480(void* handle);
bool Unk_d23d00(void* handle, u32 a1);
bool Unk_d237f0(void* handle, void* name);

template <typename T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}

// 0x7100d31c80
bool Unk_d31c80(void* a0) {
    using Ref = Unk_239a418_Ref<Unk_239a418_Handle>;
    Unk_d31c80_Self* self = static_cast<Unk_d31c80_Self*>(a0);
    Ref handle = self->field_70->vf2();
    if (Unk_d24480(Unk_Temporary(Ref(handle)))) {
        if (!Unk_d23d00(Unk_Temporary(Ref(handle)), 0) &&
            Unk_d237f0(Unk_Temporary(Ref(handle)), Unk_Temporary(Unk_5cfaf0_Name("fi01_wait01"))))
            return true;
    } else if (!Unk_d23d00(Unk_Temporary(Ref(handle)), 0)) {
        return true;
    }
    return false;
}
