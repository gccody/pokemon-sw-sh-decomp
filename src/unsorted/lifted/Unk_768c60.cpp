// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_768c60_Self {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_768c60_Self, field_98, 0x98);
u16 Unk_774690(void*);
u32 Unk_7807d0(u16);
u32 Unk_773210(void*, u8);
void Unk_766220(void*, u32);
u8 Unk_780ca0(u32, u8);
void Unk_779db0(void*, u8, u16);
void Unk_77a070(void*, u8, u8);
void Unk_779f10(void*, u8, u8);

// 0x7100768c60
void Unk_768c60(void* a0, u8 a1) {
    Unk_768c60_Self* self = static_cast<Unk_768c60_Self*>(a0);
    u16 r0 = Unk_774690(self->field_98);
    u32 v0 = r0;
    u32 r1 = Unk_7807d0(r0);
    u32 v1 = 0;
    v1 += Unk_773210(self->field_98, 0) != 0;
    v1 += Unk_773210(self->field_98, 1) != 0;
    v1 += Unk_773210(self->field_98, 2) != 0;
    v1 += Unk_773210(self->field_98, 3) != 0;
    u8 v4;
    u8 v5;
    if (v0 != 0) {
        if (v1 <= 3) {
            Unk_766220(self, r1);
            return;
        }
        if (a1 > 3) {
            return;
        }
        u8 r3 = Unk_780ca0(r1, 0);
        Unk_779db0(self->field_98, a1, static_cast<u16>(r1));
        Unk_77a070(self->field_98, a1, 0);
        v4 = a1;
        v5 = r3;
        Unk_779f10(self->field_98, v4, v5);
    } else {
        if (v1 != 0) {
            return;
        }
        u8 r4 = Unk_780ca0(0x54, 0);
        Unk_779db0(self->field_98, 0, 0x54);
        Unk_77a070(self->field_98, 0, 0);
        v4 = 0;
        v5 = r4;
        Unk_779f10(self->field_98, v4, v5);
    }
}
