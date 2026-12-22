// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1665030_Self {
    u64 _0[0x3];
    u8 field_18[0x3c];
    u8 field_54[0x16c4];
    u8 field_1718[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1665030_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1665030_Self, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_1665030_Self, field_1718, 0x1718);
extern "C" void* memcpy(void*, const void*, unsigned long);
void Unk_1677bb0(void*);
void Unk_1677d40(void*, void*);

// 0x7101665030
void Unk_1665030(void* a0, void* a1, u32 a2) {
    Unk_1665030_Self* self = static_cast<Unk_1665030_Self*>(a0);
    reinterpret_cast<u8*>(self)[0x2000] = 1;
    void* p0 = self->field_18;
    memcpy(self->field_54, static_cast<const void*>(a1), static_cast<u64>(a2));
    Unk_1677bb0(self->field_1718);
    Unk_1677d40(self->field_1718, p0);
}
