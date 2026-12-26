// Scope: common
#include <string.h>
#include <types.h>
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_ea5e90_Self_210 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u32, void*);
};
struct Unk_ea5e90_Local88 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
    u64 field_50;
    u64 field_58;
};
PKMN_OFFSET_ASSERT(Unk_ea5e90_Local88, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ea5e90_Local88, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ea5e90_Local88, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ea5e90_Local88, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_ea5e90_Local88, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_ea5e90_Local88, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_ea5e90_Local88, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_ea5e90_Local88, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_ea5e90_Local88, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_ea5e90_Local88, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_ea5e90_Local88, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_ea5e90_Local88, field_58, 0x58);
struct Unk_ea5e90_Self {
    u64 _0[0x2];
    u64 field_10;
    u8 _18[0x18];
    u8 field_30[0x60];
    u64 field_90;
    u8 _98[0x18];
    u8 field_b0[0x60];
    u64 field_110;
    u8 _118[0x18];
    u8 field_130[0x60];
    u64 field_190;
    u8 _198[0x18];
    u8 field_1b0[0x60];
    Unk_ea5e90_Self_210* field_210;
};
PKMN_OFFSET_ASSERT(Unk_ea5e90_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ea5e90_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_ea5e90_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_ea5e90_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_ea5e90_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_ea5e90_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_ea5e90_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_ea5e90_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_ea5e90_Self, field_210, 0x210);
struct Unk_ea5e90_Locale8 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
    u64 field_50;
    u64 field_58;
};
PKMN_OFFSET_ASSERT(Unk_ea5e90_Locale8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ea5e90_Locale8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ea5e90_Locale8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ea5e90_Locale8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_ea5e90_Locale8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_ea5e90_Locale8, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_ea5e90_Locale8, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_ea5e90_Locale8, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_ea5e90_Locale8, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_ea5e90_Locale8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_ea5e90_Locale8, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_ea5e90_Locale8, field_58, 0x58);

// 0x7100ea5e90
void Unk_ea5e90(void* a0) {
    Unk_ea5e90_Self* self = static_cast<Unk_ea5e90_Self*>(a0);
    self->field_210->vf2();
    u32 l2;
    Unk_ea5e90_Local88 l1;
    Unk_ea5e90_Locale8 l0;
    if (self->field_10 != 0) {
        memset(&l0, 0, 0x60);
        self->field_210->vf3(0, &l0);
        *reinterpret_cast<Unk_Block<0x60>*>(&l1) = *reinterpret_cast<Unk_Block<0x60>*>(&l0);
        l2 = 0;
        void* p0 = self->field_30;
        reinterpret_cast<void (*)(void*, void*, void*)>(self->field_10)(p0, &l1, &l2);
    }
    if (self->field_90 != 0) {
        memset(&l0, 0, 0x60);
        self->field_210->vf3(1, &l0);
        *reinterpret_cast<Unk_Block<0x60>*>(&l1) = *reinterpret_cast<Unk_Block<0x60>*>(&l0);
        l2 = 1;
        reinterpret_cast<void (*)(void*, void*, void*)>(self->field_90)(self->field_b0, &l1, &l2);
    }
    if (self->field_110 != 0) {
        memset(&l0, 0, 0x60);
        self->field_210->vf3(2, &l0);
        *reinterpret_cast<Unk_Block<0x60>*>(&l1) = *reinterpret_cast<Unk_Block<0x60>*>(&l0);
        l2 = 2;
        reinterpret_cast<void (*)(void*, void*, void*)>(self->field_110)(self->field_130, &l1, &l2);
    }
    if (self->field_190 == 0) {
        return;
    }
    memset(&l0, 0, 0x60);
    self->field_210->vf3(3, &l0);
    *reinterpret_cast<Unk_Block<0x60>*>(&l1) = *reinterpret_cast<Unk_Block<0x60>*>(&l0);
    l2 = 3;
    reinterpret_cast<void (*)(void*, void*, void*)>(self->field_190)(self->field_1b0, &l1, &l2);
}
