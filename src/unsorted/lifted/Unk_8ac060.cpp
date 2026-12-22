// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_8ac060_Self_60 {
    u8 _0[0x12];
    u8 field_12;
};
PKMN_OFFSET_ASSERT(Unk_8ac060_Self_60, field_12, 0x12);
struct Unk_8ac060_Self {
    u8 _0[0x60];
    u8 field_60;
    u8 _61[0x13];
    u8 field_74;
    u8 _75[0x13];
    u8 field_88;
    u8 _89[0x13];
    u8 field_9c;
    u8 _9d[0x13];
    u8 field_b0;
    u8 _b1[0x13];
    u8 field_c4;
};
PKMN_OFFSET_ASSERT(Unk_8ac060_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_8ac060_Self, field_74, 0x74);
PKMN_OFFSET_ASSERT(Unk_8ac060_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_8ac060_Self, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_8ac060_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_8ac060_Self, field_c4, 0xc4);
struct Unk_8ac0d0_Self_60 {
    u8 _0[0x11];
    bool field_11;
};
PKMN_OFFSET_ASSERT(Unk_8ac0d0_Self_60, field_11, 0x11);
struct Unk_8ac0d0_Self {
    u8 _0[0x60];
    u8 field_60;
    u8 _61[0x13];
    u8 field_74;
    u8 _75[0x13];
    u8 field_88;
    u8 _89[0x13];
    u8 field_9c;
    u8 _9d[0x13];
    u8 field_b0;
    u8 _b1[0x13];
    u8 field_c4;
};
PKMN_OFFSET_ASSERT(Unk_8ac0d0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_8ac0d0_Self, field_74, 0x74);
PKMN_OFFSET_ASSERT(Unk_8ac0d0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_8ac0d0_Self, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_8ac0d0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_8ac0d0_Self, field_c4, 0xc4);
u64 Unk_8ac230(void*);

// 0x71008ac060
void Unk_8ac060(Unk_239a418* a0, u8 a1) {
    Unk_8ac060_Self* self = reinterpret_cast<Unk_8ac060_Self*>(a0);
    Unk_8ac060_Self_60* p0;
    if (self->field_60 != a1) {
        if (self->field_74 != a1) {
            if (self->field_88 != a1) {
                if (self->field_9c != a1) {
                    if (self->field_b0 != a1) {
                        if (self->field_c4 != a1) {
                            return;
                        }
                        p0 = reinterpret_cast<Unk_8ac060_Self_60*>(&self->field_c4);
                    } else {
                        p0 = reinterpret_cast<Unk_8ac060_Self_60*>(&self->field_b0);
                    }
                } else {
                    p0 = reinterpret_cast<Unk_8ac060_Self_60*>(&self->field_9c);
                }
            } else {
                p0 = reinterpret_cast<Unk_8ac060_Self_60*>(&self->field_88);
            }
        } else {
            p0 = reinterpret_cast<Unk_8ac060_Self_60*>(&self->field_74);
        }
    } else {
        p0 = reinterpret_cast<Unk_8ac060_Self_60*>(&self->field_60);
    }
    p0->field_12 = 1;
}

// 0x71008ac0d0
void Unk_8ac0d0(Unk_239a418* a0, u8 a1, bool a2) {
    Unk_8ac0d0_Self* self = reinterpret_cast<Unk_8ac0d0_Self*>(a0);
    Unk_8ac0d0_Self_60* p0;
    if (self->field_60 != a1) {
        if (self->field_74 != a1) {
            if (self->field_88 != a1) {
                if (self->field_9c != a1) {
                    if (self->field_b0 != a1) {
                        if (self->field_c4 != a1) {
                            return;
                        }
                        p0 = reinterpret_cast<Unk_8ac0d0_Self_60*>(&self->field_c4);
                    } else {
                        p0 = reinterpret_cast<Unk_8ac0d0_Self_60*>(&self->field_b0);
                    }
                } else {
                    p0 = reinterpret_cast<Unk_8ac0d0_Self_60*>(&self->field_9c);
                }
            } else {
                p0 = reinterpret_cast<Unk_8ac0d0_Self_60*>(&self->field_88);
            }
        } else {
            p0 = reinterpret_cast<Unk_8ac0d0_Self_60*>(&self->field_74);
        }
    } else {
        p0 = reinterpret_cast<Unk_8ac0d0_Self_60*>(&self->field_60);
    }
    p0->field_11 = (a2 & 1) != 0;
}

// 0x71008ac1f0
u32 Unk_8ac1f0(void* a0, s32 a1) {
    if (a1 > 2) {
        return 0;
    }
    u64 r0 = Unk_8ac230(reinterpret_cast<void*>(
        reinterpret_cast<u64>(a0) + static_cast<s64>(a1) * static_cast<s64>(0x28) + 0x58));
    return static_cast<s64>(r0) > 0 ? static_cast<u32>(r0) : 0;
}

// 0x71008ac590
bool Unk_8ac590(u64 a0, u32 a1) {
    if (static_cast<s32>(a1) > 2) {
        return true;
    }
    return static_cast<s64>(Unk_8ac230(reinterpret_cast<void*>(
               a0 + static_cast<s64>(static_cast<s32>(a1)) * static_cast<s64>(0x28) + 0x58))) < 1;
}
