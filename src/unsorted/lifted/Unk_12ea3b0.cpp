// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14aaec0_Parts;
struct Unk_14e62c0_Cell;
struct Unk_14aad40_Result {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_14aad40_Result, field_58, 0x58);
struct Unk_12ea3b0_Self {
    u64 _0[0x56];
    void* field_2b0;
    u8 _2b8[0x320];
    void* field_5d8;
    u64 field_5e0;
};
PKMN_OFFSET_ASSERT(Unk_12ea3b0_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_12ea3b0_Self, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_12ea3b0_Self, field_5e0, 0x5e0);
void* Unk_12d2130(void*);
u8 Unk_765de0(void*);
void Unk_12e9a10(void*, u32, u32);
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
void Unk_14e6d90(u64 handle, const Unk_14e62c0_Cell& cell, bool value);
extern u8 Unk_1f32400 __attribute__((visibility("hidden")));
extern u8 Unk_1f324c0 __attribute__((visibility("hidden")));
extern u8 Unk_1f32580 __attribute__((visibility("hidden")));
extern u8 Unk_1f32640 __attribute__((visibility("hidden")));

// 0x71012ea3b0
void Unk_12ea3b0(void* a0) {
    Unk_12ea3b0_Self* self = static_cast<Unk_12ea3b0_Self*>(a0);
    void* r0 = Unk_12d2130(self->field_5d8);
    if (static_cast<bool>(Unk_765de0(r0))) {
        Unk_12e9a10(self, 0, 0);
        Unk_14aad40_Result* r1 = Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_2b0),
                                             *reinterpret_cast<u64*>(&Unk_1f32400));
        r1->field_58 = (r1->field_58 | 1);
    } else {
        Unk_14aad40_Result* r2 = Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_2b0),
                                             *reinterpret_cast<u64*>(&Unk_1f32400));
        r2->field_58 = (r2->field_58 & 0xfe);
    }
    u64 v1 = self->field_5e0;
    u64 l0;
    l0 = 0;
    Unk_14e6d90(v1, *reinterpret_cast<Unk_14e62c0_Cell*>(&l0), static_cast<bool>(Unk_765de0(r0)));
    if (!(Unk_765de0(r0) > 1)) {
        Unk_14aad40_Result* r3 = Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_2b0),
                                             *reinterpret_cast<u64*>(&Unk_1f324c0));
        r3->field_58 = (r3->field_58 & 0xfe);
    } else {
        Unk_12e9a10(self, 1, 1);
        Unk_14aad40_Result* r4 = Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_2b0),
                                             *reinterpret_cast<u64*>(&Unk_1f324c0));
        r4->field_58 = (r4->field_58 | 1);
    }
    u64 v3 = self->field_5e0;
    l0 = 0x100000000;
    Unk_14e6d90(v3, *reinterpret_cast<Unk_14e62c0_Cell*>(&l0), Unk_765de0(r0) > 1);
    if (!(Unk_765de0(r0) > 2)) {
        Unk_14aad40_Result* r5 = Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_2b0),
                                             *reinterpret_cast<u64*>(&Unk_1f32580));
        r5->field_58 = (r5->field_58 & 0xfe);
    } else {
        Unk_12e9a10(self, 2, 2);
        Unk_14aad40_Result* r6 = Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_2b0),
                                             *reinterpret_cast<u64*>(&Unk_1f32580));
        r6->field_58 = (r6->field_58 | 1);
    }
    u64 v5 = self->field_5e0;
    l0 = 0x200000000;
    Unk_14e6d90(v5, *reinterpret_cast<Unk_14e62c0_Cell*>(&l0), Unk_765de0(r0) > 2);
    if (!(Unk_765de0(r0) > 3)) {
        Unk_14aad40_Result* r7 = Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_2b0),
                                             *reinterpret_cast<u64*>(&Unk_1f32640));
        r7->field_58 = (r7->field_58 & 0xfe);
    } else {
        Unk_12e9a10(self, 3, 3);
        Unk_14aad40_Result* r8 = Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_2b0),
                                             *reinterpret_cast<u64*>(&Unk_1f32640));
        r8->field_58 = (r8->field_58 | 1);
    }
    u64 v7 = self->field_5e0;
    l0 = 0x300000000;
    Unk_14e6d90(v7, *reinterpret_cast<Unk_14e62c0_Cell*>(&l0), Unk_765de0(r0) > 3);
}
