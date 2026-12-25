// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7f98e0_Arg;
struct Unk_7f8d20_Local28 {
    u32 field_0;
    u16 field_4;
    u8 _6[0x2];
};
PKMN_OFFSET_ASSERT(Unk_7f8d20_Local28, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7f8d20_Local28, field_4, 0x4);
struct Unk_7f8d20_Self {
    u32 field_0;
    u8 field_4;
};
PKMN_OFFSET_ASSERT(Unk_7f8d20_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7f8d20_Self, field_4, 0x4);
void Unk_7f9400(void*, void*, u32);
void Unk_7f8f60(void*, void*, u32);
void Unk_7f8df0(void*, void*, u32);
extern "C" void* memcpy(void*, const void*, unsigned long);

// 0x71007f8d20
u32 Unk_7f8d20(const Unk_7f98e0_Arg* a0, u32 a1, u32 a2, u8* a3) {
    Unk_7f8d20_Self* self = reinterpret_cast<Unk_7f8d20_Self*>(const_cast<Unk_7f98e0_Arg*>(a0));
    u32 v0 = self->field_0;
    u8 v1 = self->field_4;
    if (v0 == 0) {
        *a3 = v1;
        u32 v2 = v1 != 5;
        return v2;
    }
    if (v1 == 5) {
        *a3 = v1;
        return 0;
    }
    Unk_7f8d20_Local28 l0;
    l0.field_0 = 0x5050505;
    l0.field_4 = 5;
    switch (a1) {
        case 2:
            Unk_7f9400(self, &l0, a2);
            break;
        case 1:
            Unk_7f8f60(self, &l0, a2);
            break;
        default:
            Unk_7f8df0(self, &l0, a2);
            break;
    }
    u8 v3 = *reinterpret_cast<u8*>(reinterpret_cast<u8*>(&l0) + 0x5);
    if (static_cast<u64>(v3) != 0) {
        memcpy(a3, reinterpret_cast<const void*>(&l0), static_cast<u64>(v3));
        return v3;
    }
    return v3;
}
