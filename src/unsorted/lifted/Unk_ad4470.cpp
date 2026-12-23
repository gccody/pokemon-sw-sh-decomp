// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_adb110;
struct Unk_adb110_arg1;
struct Unk_aee0e0;
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_ad4470_Self {
    u64 _0[0x12];
    void* field_90;
    u8 _98[0x8];
    u8 field_a0;
    u8 _a1[0x5f];
    void* field_100;
};
PKMN_OFFSET_ASSERT(Unk_ad4470_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_ad4470_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_ad4470_Self, field_100, 0x100);
struct Unk_ad4470_S0 {
    u32 _0[0x2];
    u32 field_8;
    u8 _c[0x20];
};
PKMN_OFFSET_ASSERT(Unk_ad4470_S0, field_8, 0x8);
struct Unk_ad4470_S1 {
    u32 _0[0x3];
    u32 field_c;
    u8 _10[0x1c];
};
PKMN_OFFSET_ASSERT(Unk_ad4470_S1, field_c, 0xc);
struct Unk_ad4470_S2 {
    u32 _0[0x4];
    u32 field_10;
    u8 _14[0x18];
};
PKMN_OFFSET_ASSERT(Unk_ad4470_S2, field_10, 0x10);
void Unk_aee0e0_set(const Unk_aee0e0*, bool);
void Unk_acf320(void*, u32);
void Unk_adb110_call(const Unk_adb110*, const Unk_adb110_arg1*);
void Unk_aeec10(void*, u32);
void Unk_aeee50(void*, u32);
void Unk_aef090(void*, u32);

// 0x7100ad4470
void Unk_ad4470(void* a0) {
    Unk_ad4470_Self* self = static_cast<Unk_ad4470_Self*>(a0);
    u32 v0 = *reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0xa0);
    if (!(v0 < 2)) {
        if (v0 != 2) {
            return;
        }
        Unk_aee0e0_set(static_cast<const Unk_aee0e0*>(self->field_100), false);
        return;
    }
    Unk_aee0e0_set(static_cast<const Unk_aee0e0*>(self->field_100), true);
    u8 v1 = self->field_a0;
    Unk_acf320(self->field_100, v1);
    Unk_adb110_call(
        static_cast<const Unk_adb110*>(self->field_100),
        reinterpret_cast<const Unk_adb110_arg1*>(
            reinterpret_cast<u8*>(static_cast<Unk_Stride<0x2c>*>(self->field_90) + v1) + 0x1a0));
    u64 v2 = static_cast<u64>(v1) * 0x2c;
    Unk_aeec10(self->field_100,
               reinterpret_cast<Unk_ad4470_S0*>(reinterpret_cast<u8*>(self->field_90) + 0x1b8)[v1]
                   .field_8);
    Unk_aeee50(self->field_100,
               reinterpret_cast<Unk_ad4470_S1*>(reinterpret_cast<u8*>(self->field_90) + 0x1b8)[v1]
                   .field_c);
    Unk_aef090(self->field_100,
               reinterpret_cast<Unk_ad4470_S2*>(reinterpret_cast<u8*>(self->field_90) + 0x1b8)[v1]
                   .field_10);
}
