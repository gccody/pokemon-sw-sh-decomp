// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

#include <new>
#include "unsorted/net_request/Unk_10a5510.h"

struct Unk_10da810_Self {
    u8 _0[0x28];
    u8 field_28[0x8];
    void* field_30;
};
PKMN_OFFSET_ASSERT(Unk_10da810_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_10da810_Self, field_30, 0x30);
struct Unk_24154a8 {
    virtual void vf0();
    virtual void vf1();
    Unk_24154a8() {}
};
struct Unk_10da870_Self {
    u8 _0[0x28];
    u8 field_28[0x8];
    void* field_30;
};
PKMN_OFFSET_ASSERT(Unk_10da870_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_10da870_Self, field_30, 0x30);
void Unk_15b6e10(void*);

// 0x71010da810
void Unk_10da810(void* a0) {
    Unk_10da810_Self* self = static_cast<Unk_10da810_Self*>(a0);
    new (self) Unk_24154a8;
    reinterpret_cast<Unk_10a5510*>(self->field_28)->~Unk_10a5510();
    Unk_15b6e10(self);
}

// 0x71010da870
void Unk_10da870(void* a0) {
    Unk_10da870_Self* self = static_cast<Unk_10da870_Self*>(a0);
    new (self) Unk_24154a8;
    reinterpret_cast<Unk_10a5510*>(self->field_28)->~Unk_10a5510();
    Unk_15b6e10(self);
}
