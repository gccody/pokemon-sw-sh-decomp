// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

#include <new>
#include "unsorted/net_request/Unk_10a5510.h"

struct Unk_10da850_Self {
    u64 _0[0x5];
    u8 field_28[0x8];
    void* field_30;
};
PKMN_OFFSET_ASSERT(Unk_10da850_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_10da850_Self, field_30, 0x30);
struct Unk_24154a8 {
    virtual void vf0();
    virtual void vf1();
    Unk_24154a8() {}
};

// 0x71010da850
void Unk_10da850(void* a0) {
    Unk_10da850_Self* self = static_cast<Unk_10da850_Self*>(a0);
    new (self) Unk_24154a8;
    reinterpret_cast<Unk_10a5510*>(self->field_28)->~Unk_10a5510();
}
