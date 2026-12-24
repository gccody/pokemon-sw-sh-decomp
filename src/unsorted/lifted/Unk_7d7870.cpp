// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_7fc430_Party;
struct Unk_7fe1d0;
struct Unk_7d7870_Arg5 {
    u32 field_0;
    u8 _4[0x2];
    u16 field_6;
    u8 field_8;
};
PKMN_OFFSET_ASSERT(Unk_7d7870_Arg5, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7d7870_Arg5, field_6, 0x6);
PKMN_OFFSET_ASSERT(Unk_7d7870_Arg5, field_8, 0x8);
struct Unk_7d7870_Self {
    u64 _0[0xb];
    void* field_58;
    u8 _60[0x10];
    void* field_70;
    u8 _78[0x2c8];
    void* field_340;
};
PKMN_OFFSET_ASSERT(Unk_7d7870_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_7d7870_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_7d7870_Self, field_340, 0x340);
struct Unk_7d7870_S0 {
    u64 _0[0x1];
};
struct Unk_Tag {
    u8 field_0;
};
PKMN_OFFSET_ASSERT(Unk_Tag, field_0, 0x0);
void Unk_7d79b0(void*, void*, void*, void*);
void Unk_850570(void*, u8);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
void* Unk_7fc450(Unk_7fc430_Party*, u8);
void Unk_8504a0(void*, u8, u16, u8, u8);
void Unk_8504d0(void*, u8, u8);
void Unk_850520(void*, u8);
u32 Unk_7f8320_call(void*, u64, void*, u32, void*);
u64 Unk_7fe1d0_getField8(const Unk_7fe1d0*);
void Unk_8503a0(void*, u8, u32, u8, u32, u32);

// 0x71007d7870
void* Unk_7d7870(void* a0, void* a1, u32 a2, void* a3, Unk_Tag a4, void* a5) {
    Unk_7d7870_Self* self = static_cast<Unk_7d7870_Self*>(a0);
    Unk_7d7870_Arg5* p5_ = static_cast<Unk_7d7870_Arg5*>(a5);
    u32 v0 = p5_->field_0;
    switch (v0) {
        case 0:
            Unk_7d79b0(self, a1, a3, p5_);
            return a1;
        default:
            Unk_850570(a1, Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a3)));
            return a1;
        case 1: {
            u8 r0 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(
                Unk_7fc450(static_cast<Unk_7fc430_Party*>(self->field_340), static_cast<u8>(a2))));
            Unk_8504a0(a1, Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a3)), p5_->field_6,
                       r0, 0);
            return a1;
        }
        case 2:
            Unk_8504d0(a1, static_cast<u8>(a2), p5_->field_8);
            return a1;
        case 3:
            Unk_850520(a1, Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a3)));
            return a1;
        case 4: {
            void* p0 = self->field_58;
            Unk_7d7870_S0 l0;
            u32 r1 = Unk_7f8320_call(
                p0, Unk_7fe1d0_getField8(static_cast<const Unk_7fe1d0*>(self->field_70)), a3, 0xa5,
                &l0);
            Unk_8503a0(a1, Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a3)), 0xa5,
                       static_cast<u8>(r1), 0, 0);
            return a1;
        }
    }
}
