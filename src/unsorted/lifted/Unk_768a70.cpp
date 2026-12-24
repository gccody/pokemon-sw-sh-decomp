// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_768a70_Self {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_768a70_Self, field_98, 0x98);
u32 Unk_773210(void*, u8);
u32 Unk_7807d0(u16);
void Unk_779db0(void*, u8, u16);
void Unk_77a070(void*, u8, u8);
void Unk_779f10(void*, u8, u8);

// 0x7100768a70
void Unk_768a70(void* a0) {
    Unk_768a70_Self* self = static_cast<Unk_768a70_Self*>(a0);
    u8 v0 = 0;
    do {
        u32 r0 = Unk_773210(self->field_98, v0);
        u32 r1 = Unk_7807d0(0);
        if (r0 == r1 && r1 != 0) {
            Unk_779db0(self->field_98, v0, 0);
            Unk_77a070(self->field_98, v0, 0);
            Unk_779f10(self->field_98, v0, 0);
        }
        u32 r2 = Unk_7807d0(1);
        if (r0 == r2 && r2 != 0) {
            Unk_779db0(self->field_98, v0, 0);
            Unk_77a070(self->field_98, v0, 0);
            Unk_779f10(self->field_98, v0, 0);
        }
        u32 r3 = Unk_7807d0(2);
        if (r0 == r3 && r3 != 0) {
            Unk_779db0(self->field_98, v0, 0);
            Unk_77a070(self->field_98, v0, 0);
            Unk_779f10(self->field_98, v0, 0);
        }
        u32 r4 = Unk_7807d0(3);
        if (r0 == r4 && r4 != 0) {
            Unk_779db0(self->field_98, v0, 0);
            Unk_77a070(self->field_98, v0, 0);
            Unk_779f10(self->field_98, v0, 0);
        }
        u32 r5 = Unk_7807d0(4);
        if (r0 == r5 && r5 != 0) {
            Unk_779db0(self->field_98, v0, 0);
            Unk_77a070(self->field_98, v0, 0);
            Unk_779f10(self->field_98, v0, 0);
        }
        u32 r6 = Unk_7807d0(static_cast<u16>(5));
        if (r0 == r6 && r6 != 0) {
            Unk_779db0(self->field_98, v0, 0);
            Unk_77a070(self->field_98, v0, 0);
            Unk_779f10(self->field_98, v0, 0);
        }
        u8 v1 = v0 + 1;
        v0 = v1;
    } while (v0 < 4);
}
