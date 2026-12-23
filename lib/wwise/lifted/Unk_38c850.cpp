// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_3be850_Ctx;
struct Unk_38c850_Self {
    u32 _0[0x99];
    u32 field_264;
    u8 _268[0x3];
    union { struct __attribute__((packed)) { u64 field_26b : 40; }; struct __attribute__((packed)) { u64 : 22, field_26b_22 : 2, field_26b_24 : 1, : 15; }; };
};
PKMN_OFFSET_ASSERT(Unk_38c850_Self, field_264, 0x264);
void Unk_3680c0(u32, Unk_3be850_Ctx*);
extern u32 Unk_2382e68;

// 0x710038c850
void Unk_38c850(void* a0, u32 a1, bool a2) {
    Unk_38c850_Self* self = static_cast<Unk_38c850_Self*>(a0);
    self->field_264 = static_cast<u32>(static_cast<s64>(static_cast<u64>(Unk_2382e68) * static_cast<s64>(static_cast<s32>(a1))) / 1000);
    self->field_26b_22 = 1;
    self->field_26b_24 = a2;
    Unk_3680c0(5, reinterpret_cast<Unk_3be850_Ctx*>(self));
}
