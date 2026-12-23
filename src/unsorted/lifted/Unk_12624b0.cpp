// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_12624b0_Local58 {
    u8 field_0;
    u8 field_1[0x7];
    u64 field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_12624b0_Local58, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_12624b0_Local58, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_12624b0_Local58, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12624b0_Local58, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_12624b0_Local58, field_18, 0x18);
struct Unk_12624b0_Self_528_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12624b0_Self_528;
struct Unk_12624b0_Self {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x2a0];
    void* field_2b0;
    u8 _2b8[0x270];
    Unk_12624b0_Self_528* field_528;
};
PKMN_OFFSET_ASSERT(Unk_12624b0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12624b0_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_12624b0_Self, field_528, 0x528);
struct Unk_12624b0_Self_528 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x130];
    u64 field_180;
};
PKMN_OFFSET_ASSERT(Unk_12624b0_Self_528, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_12624b0_Self_528, field_180, 0x180);
extern "C" int snprintf(char*, unsigned long, const char*, ...);
u64 Unk_8f3180(void*, void*);
void Unk_14ba7b0(void*, u64, u64, u32);

// 0x71012624b0
void Unk_12624b0(void* a0, u32 a1) {
    Unk_12624b0_Self* self = static_cast<Unk_12624b0_Self*>(a0);
    if (a1 > 7) {
        return;
    }
    u64 l1;
    Unk_12624b0_Local58 l0;
    l0.field_10 = 0;
    l0.field_18 = 0;
    *reinterpret_cast<u64*>(&l0) = 0;
    l0.field_8 = 0;
    snprintf(reinterpret_cast<char*>(&l0), 0x20, "pane_L_notice_%02d_P_player_00", a1);
    Unk_12624b0_Self_528* p0 = self->field_528;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_12624b0_Self_528_48*>(&p0->field_48)->vf2();
    }
    u64 v0 = self->field_8;
    void* p1 = self->field_2b0;
    u8 v1 = l0.field_0;
    u64 v6;
    if (v1 != 0) {
        u8* p2 = l0.field_1;
        u64 v2 = 0xcbf29ce484222645;
        u32 v3 = v1;
        do {
            u64 v4 = (v2 ^ static_cast<u8>(static_cast<u64>(v3))) * 0x100000001b3;
            u8 v5 = *p2;
            p2 = p2 + 1;
            v2 = v4;
            v3 = v5;
        } while (v3 != 0);
        v6 = v2;
    } else {
        v6 = 0xcbf29ce484222645;
    }
    l1 = v6;
    u64 r0 = Unk_8f3180(p1, &l1);
    u64 v7 = p0->field_180;
    Unk_14ba7b0(reinterpret_cast<void*>(v7 + static_cast<s64>(static_cast<s32>(a1)) *
                                                 static_cast<s64>(0x3d0)),
                v0, r0, 0);
    if (p0 != nullptr) {
        reinterpret_cast<Unk_12624b0_Self_528_48*>(&p0->field_48)->vf3();
    }
}
