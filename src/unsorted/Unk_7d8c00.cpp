// Scope: common
#include <types.h>

struct Unk_7d8c00_Self {
    u64 _0[0xb];
    u64 field_58;
    u8 _60[0x514];
    u8 field_574[0x8];
};
PKMN_OFFSET_ASSERT(Unk_7d8c00_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_7d8c00_Self, field_574, 0x574);
u8 Unk_7cb8c0(u64, u32);
void Unk_8aabb0(void*, u32, u32);
void Unk_8aabe0(void*, u32);
u16 Unk_7ccf60(u64, u8);
u32 Unk_1453970(u32, u32);
// 0x71007d8c00
void Unk_7d8c00(void* a0) {
    Unk_7d8c00_Self* self = static_cast<Unk_7d8c00_Self*>(a0);
    u8 r0 = Unk_7cb8c0(self->field_58, 0);
    u8 r1 = Unk_7cb8c0(self->field_58, 1);
    if (r0 == r1) {
        Unk_8aabb0(self->field_574, 1, 0x33);
        Unk_8aabe0(self->field_574, r0);
        return;
    }
    u32 m = Unk_7ccf60(self->field_58, r0);
    u32 r2 = Unk_1453970(m, u16(Unk_7ccf60(self->field_58, r1)));
    if (r2 != static_cast<u32>(-1)) {
        Unk_8aabb0(self->field_574, 1, 0x16e);
        Unk_8aabe0(self->field_574, r2);
    } else {
        Unk_8aabb0(self->field_574, 1, 0x34);
    }
    Unk_8aabe0(self->field_574, r0);
    Unk_8aabe0(self->field_574, r1);
}
