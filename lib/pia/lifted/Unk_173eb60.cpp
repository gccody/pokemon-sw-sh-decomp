// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_173eb60_Self {
    u64 _0[0x175];
    u32 field_ba8;
    u8 _bac[0xc];
    u32 field_bb8;
    u8 field_bbc[0x1];
    bool field_bbd;
    bool field_bbe;
    u8 _bbf[0x3e1];
    u32 field_fa0;
    bool field_fa4;
};
PKMN_OFFSET_ASSERT(Unk_173eb60_Self, field_ba8, 0xba8);
PKMN_OFFSET_ASSERT(Unk_173eb60_Self, field_bb8, 0xbb8);
PKMN_OFFSET_ASSERT(Unk_173eb60_Self, field_bbc, 0xbbc);
PKMN_OFFSET_ASSERT(Unk_173eb60_Self, field_bbd, 0xbbd);
PKMN_OFFSET_ASSERT(Unk_173eb60_Self, field_bbe, 0xbbe);
PKMN_OFFSET_ASSERT(Unk_173eb60_Self, field_fa0, 0xfa0);
PKMN_OFFSET_ASSERT(Unk_173eb60_Self, field_fa4, 0xfa4);
extern "C" void* memset(void*, int, unsigned long);

// 0x710173eb60
void Unk_173eb60(void* a0, void* a1, u32 a2, bool a3, bool a4) {
    Unk_173eb60_Self* self = static_cast<Unk_173eb60_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    self->field_ba8 = a2;
    u32 v0 = *p1_;
    self->field_bbd = a3;
    self->field_bb8 = v0;
    self->field_bbe = a4;
    memset(self->field_bbc, 0, 1);
    self->field_fa4 = false;
    self->field_fa0 = 0;
}
