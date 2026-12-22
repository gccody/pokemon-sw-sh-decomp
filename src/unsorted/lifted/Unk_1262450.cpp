// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f4760;
struct Unk_1262450_Local40 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_1262450_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1262450_Local40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1262450_Local40, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1262450_Local40, field_18, 0x18);
struct Unk_1262450_Self {
    u64 _0[0x20];
    u8 field_100[0x4cc];
    u8 field_5cc;
};
PKMN_OFFSET_ASSERT(Unk_1262450_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_1262450_Self, field_5cc, 0x5cc);
struct Unk_12627e0_Local40 {
    u16 field_0;
    u8 _2[0x6];
    u64 field_8;
    u64 field_10;
    u16 field_18;
    u8 _1a[0x6];
};
PKMN_OFFSET_ASSERT(Unk_12627e0_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_12627e0_Local40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12627e0_Local40, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_12627e0_Local40, field_18, 0x18);
struct Unk_2432540 {
    void Unk_136b530(u16*);
};
struct Unk_12627e0_Local60 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_12627e0_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_12627e0_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12627e0_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_12627e0_Local60, field_18, 0x18);
struct Unk_12627e0_Self {
    u64 _0[0x20];
    u8 field_100[0x4cc];
    u8 field_5cc;
};
PKMN_OFFSET_ASSERT(Unk_12627e0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_12627e0_Self, field_5cc, 0x5cc);
extern "C" int snprintf(char*, unsigned long, const char*, ...);
void Unk_e83870(Unk_23f4760*, const char*, f32);
u64 Unk_e83ac0(void*, const char*, void*, u32);

// 0x7101262450
void Unk_1262450(void* a0, u32 a1, u32 a2) {
    Unk_1262450_Self* self = static_cast<Unk_1262450_Self*>(a0);
    Unk_1262450_Local40 l0;
    l0.field_10 = 0;
    l0.field_18 = 0;
    l0.field_0 = 0;
    l0.field_8 = 0;
    snprintf(reinterpret_cast<char*>(&l0), 0x20, "anime_L_notice_%02d_icon_change", a1);
    Unk_e83870(reinterpret_cast<Unk_23f4760*>(self->field_100), reinterpret_cast<const char*>(&l0),
               static_cast<f32>(static_cast<s32>(a2)));
    self->field_5cc = 1;
}

// 0x71012627e0
Unk_2432540* Unk_12627e0(void* a0, u32 a1, void* a2) {
    Unk_12627e0_Self* self = static_cast<Unk_12627e0_Self*>(a0);
    Unk_2432540** p2_ = static_cast<Unk_2432540**>(a2);
    Unk_2432540* p0 = *p2_;
    if (p0 != nullptr) {
        Unk_12627e0_Local40 l0;
        l0.field_18 = 0;
        l0.field_8 = 0;
        l0.field_10 = 0;
        *reinterpret_cast<u64*>(&l0) = 0;
        p0->Unk_136b530(reinterpret_cast<u16*>(&l0));
        Unk_12627e0_Local60 l1;
        l1.field_10 = 0;
        l1.field_18 = 0;
        l1.field_0 = 0;
        l1.field_8 = 0;
        snprintf(reinterpret_cast<char*>(&l1), 0x20, "pane_L_notice_%02d_T_notice_00", a1);
        u64 r0 = Unk_e83ac0(self->field_100, reinterpret_cast<const char*>(&l1), &l0, 0xa);
        self->field_5cc = 1;
        return reinterpret_cast<Unk_2432540*>(r0);
    }
    return p0;
}
