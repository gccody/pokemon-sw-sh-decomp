// Scope: common
#include <types.h>
struct Unk_2382e40;
struct Unk_355190_Self_d8;
struct Unk_355190_Self {
    u64 _0[0x1b];
    Unk_355190_Self_d8* field_d8;
    Unk_355190_Self_d8* field_e0;
    Unk_355190_Self_d8* field_e8;
    u8 _f0[0xc];
    u32 field_fc;
};
PKMN_OFFSET_ASSERT(Unk_355190_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_355190_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_355190_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_355190_Self, field_fc, 0xfc);
struct Unk_355190_Self_d8 {
    Unk_355190_Self_d8* field_0;
    u32 field_8;
    f32 field_c;
    u32 field_10;
    u32 field_14;
    u32 field_18;
    u32 field_1c;
};
PKMN_OFFSET_ASSERT(Unk_355190_Self_d8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_355190_Self_d8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_355190_Self_d8, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_355190_Self_d8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_355190_Self_d8, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_355190_Self_d8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_355190_Self_d8, field_1c, 0x1c);
struct Unk_3351b0_Result {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x148];
    u8 field_150[0x8];
};
PKMN_OFFSET_ASSERT(Unk_3351b0_Result, field_150, 0x150);
Unk_3351b0_Result* Unk_3351b0(void*, u32, u32);
u32 Unk_3a48c0(Unk_2382e40*, u32);
Unk_355190_Self_d8* Unk_3045e0(s32, u64);
extern void* Unk_24bbbb8;
extern u8 Unk_1b1d654;
extern u32 Unk_237e820;


static inline bool Unk_355190_Add(Unk_355190_Self* self) {
    Unk_355190_Self_d8*& unused = self->field_e8;
    if (unused == nullptr) {
        Unk_355190_Self_d8* item = Unk_3045e0(Unk_237e820, 0x20);
        if (item == nullptr) return false;
        item->field_0 = unused;
        unused = item;
    }
    if (self->field_e0 == nullptr) {
        self->field_d8 = unused;
    } else {
        self->field_e0->field_0 = unused;
    }
    self->field_e0 = unused;
    unused = unused->field_0;
    self->field_e0->field_0 = nullptr;
    ++self->field_fc;
    return true;
}

// 0x7100355190
u32 Unk_355190(void* a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, f32 a6) {
    Unk_355190_Self* self = static_cast<Unk_355190_Self*>(a0);
    Unk_355190_Self_d8* p2 = self->field_d8;
    while (p2 != nullptr) {
        if (p2->field_8 == a1) break;
        p2 = p2->field_0;
    }
    if (p2 == nullptr) {
        if (!Unk_355190_Add(self)) return 2;
        p2 = self->field_e0;
        p2->field_8 = a1;
    }
    p2->field_c = a6;
    p2->field_10 = a2;
    p2->field_14 = a3;
    p2->field_18 = a4;
    p2->field_1c = a5;
    Unk_3351b0_Result* r3 = Unk_3351b0(Unk_24bbbb8, a1, 1);
    if (r3 == nullptr) {
        return 1;
    }
    u32 r4 = Unk_3a48c0(reinterpret_cast<Unk_2382e40*>(r3->field_150), reinterpret_cast<u32*>(&Unk_1b1d654)[a5]);
    r3->vf3();
    return r4;
}
