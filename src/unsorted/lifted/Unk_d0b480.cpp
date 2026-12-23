// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_d0b480;
struct Unk_d0b480_NameSrc;
struct Unk_d0b480_Arg1 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_d0b480_Arg1, field_8, 0x8);
struct Unk_d0b480_Self {
    u64 _0[0x16e];
    u8 field_b70[0x8];
};
PKMN_OFFSET_ASSERT(Unk_d0b480_Self, field_b70, 0xb70);
extern "C" int snprintf(char*, unsigned long, const char*, ...);

// 0x7100d0b480
void Unk_d0b480_setName(Unk_d0b480* a0, const Unk_d0b480_NameSrc* a1) {
    Unk_d0b480_Self* self = reinterpret_cast<Unk_d0b480_Self*>(a0);
    Unk_d0b480_Arg1* p1_ = reinterpret_cast<Unk_d0b480_Arg1*>(const_cast<Unk_d0b480_NameSrc*>(a1));
    snprintf(reinterpret_cast<char*>(self->field_b70), 0x40, "%s",
             reinterpret_cast<const char*>(p1_->field_8));
}
