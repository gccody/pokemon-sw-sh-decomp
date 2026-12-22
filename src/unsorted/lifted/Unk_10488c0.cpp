// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_10783c0;
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_10488c0_Return {
    u32 field_0;
    u8 _4[0xc];
    bool field_10;
    u8 _11[0x7];
    bool field_18;
    u8 _19[0xf];
    bool field_28;
    u8 _29[0x23];
    bool field_4c;
    u8 _4d[0x13];
    bool field_60;
    u8 _61[0x2f];
    bool field_90;
    u8 _91[0x4f];
    bool field_e0;
    u8 _e1[0xf];
    u8 field_f0[0xa0];
    bool field_190;
    u8 _191[0x3];
    u8 field_194[0x4c];
    bool field_1e0;
    u8 _1e1[0x7];
    struct {
        u8 field_1e8[0x28];
    };
    bool field_210;
    u8 _211[0x7];
    bool field_218;
    u8 _219[0x7];
    u64 field_220;
    u64 field_228;
    u32 field_230;
};
PKMN_OFFSET_ASSERT(Unk_10488c0_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_10488c0_Return, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_10488c0_Return, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_10488c0_Return, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_10488c0_Return, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_10488c0_Return, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_10488c0_Return, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_10488c0_Return, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_10488c0_Return, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_10488c0_Return, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_10488c0_Return, field_194, 0x194);
PKMN_OFFSET_ASSERT(Unk_10488c0_Return, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_10488c0_Return, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_10488c0_Return, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_10488c0_Return, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_10488c0_Return, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_10488c0_Return, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_10488c0_Return, field_230, 0x230);
struct Unk_10488c0_Self {
    u8 field_0;
    u8 _1[0xf];
    u8 field_10[0xa0];
    u8 field_b0;
    u8 _b1[0x3];
    u8 field_b4[0x5c];
    u8 field_110;
    u8 _111[0x7];
    struct {
        u8 field_118[0x28];
    };
};
PKMN_OFFSET_ASSERT(Unk_10488c0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_10488c0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_10488c0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_10488c0_Self, field_b4, 0xb4);
PKMN_OFFSET_ASSERT(Unk_10488c0_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_10488c0_Self, field_118, 0x118);
extern "C" void* memcpy(void*, const void*, unsigned long);
void Unk_10783c0_call(Unk_10783c0*);

// 0x71010488c0
Unk_10488c0_Return Unk_10488c0(void* a0, u32 a1) {
    Unk_10488c0_Self* self = static_cast<Unk_10488c0_Self*>(a0);
    Unk_10488c0_Return result;
    result.field_0 = a1;
    result.field_10 = false;
    result.field_18 = false;
    result.field_28 = false;
    result.field_4c = false;
    result.field_60 = false;
    result.field_90 = false;
    result.field_e0 = false;
    result.field_190 = false;
    result.field_1e0 = false;
    result.field_210 = false;
    result.field_218 = false;
    result.field_230 = 0;
    result.field_228 = 0;
    result.field_220 = 0;
    if (self->field_110 != 0) {
        *reinterpret_cast<Unk_Block<0x28>*>(result.field_1e8) =
            *reinterpret_cast<Unk_Block<0x28>*>(self->field_118);
        result.field_1e0 = true;
    }
    if (self->field_b0 != 0) {
        *reinterpret_cast<Unk_Block<0x4c>*>(result.field_194) =
            *reinterpret_cast<Unk_Block<0x4c>*>(self->field_b4);
        result.field_190 = true;
    }
    if (self->field_0 != 0) {
        memcpy(result.field_f0, reinterpret_cast<const void*>(self->field_10), 0xa0);
        result.field_e0 = true;
    }
    Unk_10783c0_call(reinterpret_cast<Unk_10783c0*>(&result));
    return result;
}
