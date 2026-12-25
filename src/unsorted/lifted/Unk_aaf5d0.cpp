// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_ab1df0;
struct Unk_24ba4e0_Data_0_1d8;
struct Unk_24ba4e0_Data_0_1d8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1d8, field_48, 0x48);
struct Unk_aafab0_Locala0 {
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
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_aafab0_Locala0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_aafab0_Locala0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_aafab0_Locala0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_aafab0_Locala0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_aafab0_Locala0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_aafab0_Locala0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_aafab0_Locala0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_aafab0_Locala0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_aafab0_Locala0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_aafab0_Locala0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_aafab0_Locala0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_aafab0_Locala0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_aafab0_Locala0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_aafab0_Locala0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_aafab0_Locala0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_aafab0_Locala0, field_78, 0x78);
struct Unk_aafab0_Self_60;
struct Unk_aafab0_Self {
    u8 _0[0x60];
    Unk_aafab0_Self_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_aafab0_Self, field_60, 0x60);
struct Unk_aafab0_Self_60 {
    u8 _0[0x171d0];
    u8 field_171d0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_aafab0_Self_60, field_171d0, 0x171d0);
void Unk_14bb960(void*, u32, u32, void*);
void Unk_ab1df0_call(Unk_ab1df0*);

// 0x7100aaf5d0
u32 Unk_aaf5d0(u32 a0, u32 a1, u32 a2) {
    return a0 == 1 ? a2 : a0 != 0 ? 0 : a1 + a2 * 6;
}

// 0x7100aafab0
void Unk_aafab0(void* a0, u32 a1) {
    Unk_aafab0_Self* self = static_cast<Unk_aafab0_Self*>(a0);
    Unk_aafab0_Locala0 l0;
    l0.field_78 = 0;
    Unk_aafab0_Self_60* p0 = self->field_60;
    l0.field_68 = 0;
    l0.field_70 = 0;
    l0.field_0 = 0;
    l0.field_58 = 0;
    l0.field_60 = 0;
    l0.field_48 = 0;
    l0.field_50 = 0;
    l0.field_38 = 0;
    l0.field_40 = 0;
    l0.field_28 = 0;
    l0.field_30 = 0;
    l0.field_18 = 0;
    l0.field_20 = 0;
    l0.field_8 = 0;
    l0.field_10 = 0;
    Unk_14bb960(p0->field_171d0, a1, 0, &l0);
    u64 v0 = l0.field_8;
    if (v0 == 0) {
        return;
    }
    l0.field_10 = 0;
    l0.field_18 = 0;
    l0.field_0 = 0;
    l0.field_8 = 0;
    reinterpret_cast<void (*)(void*)>(v0)(&l0.field_20);
}

// 0x7100ab2bd0
bool Unk_ab2bd0(void* a0) {
    Unk_ab1df0_call(static_cast<Unk_ab1df0*>(a0));
    if (static_cast<u8*>(a0)[0x301b] != 0) {
        return true;
    }
    if (static_cast<u8*>(a0)[0x3027] != 0) {
        return true;
    }
    if (static_cast<u8*>(a0)[0x3033] != 0) {
        return true;
    }
    if (static_cast<u8*>(a0)[0x303f] != 0) {
        return true;
    }
    if (static_cast<u8*>(a0)[0x304b] != 0) {
        return true;
    }
    if (static_cast<u8*>(a0)[0x3057] != 0) {
        return true;
    }
    if (static_cast<u8*>(a0)[0x3063] != 0) {
        return true;
    }
    if (static_cast<u8*>(a0)[0x306f] != 0) {
        return true;
    }
    if (static_cast<u8*>(a0)[0x307b] != 0) {
        return true;
    }
    if (static_cast<u8*>(a0)[0x3087] != 0) {
        return true;
    }
    if (static_cast<u8*>(a0)[0x3093] != 0) {
        return true;
    }
    return static_cast<u8*>(a0)[0x309f] != 0;
}
