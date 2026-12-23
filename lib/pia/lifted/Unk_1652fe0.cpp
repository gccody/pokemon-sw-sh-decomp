// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn { namespace pia { struct Unk_1652c70; } }
struct Unk_23a2c98;
struct nn::pia::Unk_1652c70 {
    void Unk_1652fe0(Unk_23a2c98*) const;
    u64 _0[0x1];
    u8 field_8;
    u8 field_9;
    u8 field_a;
    u8 field_b;
    u8 field_c;
    u8 field_d;
    u8 field_e;
    u8 field_f;
    u8 field_10;
    u8 field_11;
    u8 field_12;
    u8 field_13;
    u8 field_14;
    u8 field_15;
    u8 field_16;
    u8 field_17;
    u16 field_18;
};
PKMN_OFFSET_ASSERT(nn::pia::Unk_1652c70, field_8, 0x8);
PKMN_OFFSET_ASSERT(nn::pia::Unk_1652c70, field_9, 0x9);
PKMN_OFFSET_ASSERT(nn::pia::Unk_1652c70, field_a, 0xa);
PKMN_OFFSET_ASSERT(nn::pia::Unk_1652c70, field_b, 0xb);
PKMN_OFFSET_ASSERT(nn::pia::Unk_1652c70, field_c, 0xc);
PKMN_OFFSET_ASSERT(nn::pia::Unk_1652c70, field_d, 0xd);
PKMN_OFFSET_ASSERT(nn::pia::Unk_1652c70, field_e, 0xe);
PKMN_OFFSET_ASSERT(nn::pia::Unk_1652c70, field_f, 0xf);
PKMN_OFFSET_ASSERT(nn::pia::Unk_1652c70, field_10, 0x10);
PKMN_OFFSET_ASSERT(nn::pia::Unk_1652c70, field_11, 0x11);
PKMN_OFFSET_ASSERT(nn::pia::Unk_1652c70, field_12, 0x12);
PKMN_OFFSET_ASSERT(nn::pia::Unk_1652c70, field_13, 0x13);
PKMN_OFFSET_ASSERT(nn::pia::Unk_1652c70, field_14, 0x14);
PKMN_OFFSET_ASSERT(nn::pia::Unk_1652c70, field_15, 0x15);
PKMN_OFFSET_ASSERT(nn::pia::Unk_1652c70, field_16, 0x16);
PKMN_OFFSET_ASSERT(nn::pia::Unk_1652c70, field_17, 0x17);
PKMN_OFFSET_ASSERT(nn::pia::Unk_1652c70, field_18, 0x18);
struct Unk_23a2c98 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    void Unk_165c560(const char*, ...);
};
extern "C" int memcmp(const void*, const void*, unsigned long);
extern u8 Unk_1f3f374 __attribute__((visibility("hidden")));

// 0x7101652fe0
void nn::pia::Unk_1652c70::Unk_1652fe0(Unk_23a2c98* a0) const {
    if (a0 == nullptr) {
        return;
    }
    a0->vf3();
    if (memcmp(reinterpret_cast<const void*>(&field_8), reinterpret_cast<const void*>(&Unk_1f3f374), 0x10) != 0) {
        s32 r0 = memcmp(reinterpret_cast<const void*>(&field_8), reinterpret_cast<const void*>(&Unk_1f3f374), 0x10);
        if (r0 != 0 && memcmp(reinterpret_cast<const void*>(&field_c), reinterpret_cast<const void*>(&Unk_1f3f374), 0xc) != 0) {
            a0->Unk_165c560("%04X:%04X:%04X:%04X:%04X:%04X:%04X:%04X:%d", field_8 << 8 | field_9 & 0xffff00ff, field_a << 8 | field_b & 0xffff00ff, field_c << 8 | field_d & 0xffff00ff, field_e << 8 | field_f & 0xffff00ff, field_10 << 8 | field_11 & 0xffff00ff, field_13 & 0xffff00ff | field_12 << 8, field_14 << 8 | field_15 & 0xffff00ff, field_16 << 8 | field_17 & 0xffff00ff, field_18);
            return;
        }
        a0->Unk_165c560("%d.%d.%d.%d:%d", field_b, field_a, field_9, field_8, field_18);
        return;
    }
    a0->Unk_165c560("IN_ANY_ADDR:%d", field_18);
}
