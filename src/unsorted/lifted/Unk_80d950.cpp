// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7c2d80_Main;
struct Unk_7cb850;
struct Unk_7ee6b0;
struct Unk_80daf0_Self_88 {
    u8 _0[0xa6d];
    u8 field_a6d;
};
PKMN_OFFSET_ASSERT(Unk_80daf0_Self_88, field_a6d, 0xa6d);
struct Unk_80daf0_Self {
    u8 _0[0x88];
    Unk_80daf0_Self_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_80daf0_Self, field_88, 0x88);
struct Unk_80db30_Self {
    void* field_0;
    u32 field_8;
    u8 _c[0x4];
    u32 field_10;
    u8 _14[0x14];
    u8 field_28;
};
PKMN_OFFSET_ASSERT(Unk_80db30_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_80db30_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_80db30_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_80db30_Self, field_28, 0x28);
u32 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
void Unk_7cb1b0(const Unk_7c2d80_Main*, u8);
u32 Unk_7cb490(u8);
u32 Unk_7cb850_getField174(const Unk_7cb850*);
void Unk_7cce80(void*, u8, u8);
bool Unk_780c60(u32, u32);
bool Unk_7ef4c0(const Unk_7ee6b0*, u32);
u64 Unk_7ef750(const Unk_7ee6b0*, u32);
u16 Unk_7f89e0(const u64*);
u16 Unk_7f0160(const Unk_7ee6b0*, u32);

// 0x710080d950
void Unk_80d950(void* a0, void* a1) {
    Unk_7cb1b0(static_cast<const Unk_7c2d80_Main*>(a0),
               static_cast<u8>(Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a1))));
}

// 0x710080d980
void Unk_80d980(void* a0, void* a1) {
    u32 r0 = Unk_7cb490(static_cast<u8>(Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a1))));
    Unk_7cce80(a0, static_cast<u8>(r0),
               static_cast<u8>(Unk_7cb850_getField174(static_cast<const Unk_7cb850*>(a0))));
}

// 0x710080daf0
bool Unk_80daf0(void* a0, u32 a1) {
    Unk_80daf0_Self* self = static_cast<Unk_80daf0_Self*>(a0);
    u8 v0 = self->field_88->field_a6d;
    if (v0 != 0 && Unk_780c60(a1, 0xe)) {
        return true;
    }
    return false;
}

// 0x710080db30
u32 Unk_80db30(void* a0) {
    Unk_80db30_Self* self = static_cast<Unk_80db30_Self*>(a0);
    u8 v0 = self->field_28;
    if ((v0 & 0x18) == 0 && Unk_7ef4c0(static_cast<const Unk_7ee6b0*>(self->field_0), 0x17) &&
        self->field_8 == 1) {
        u32 v1 = self->field_10;
        if (v1 != 0xa5) {
            u64 l0;
            l0 = Unk_7ef750(static_cast<const Unk_7ee6b0*>(self->field_0), 0x17);
            u32 v2 = Unk_7f89e0(reinterpret_cast<const u64*>(&l0));
            if (v1 != v2 && Unk_7f0160(static_cast<const Unk_7ee6b0*>(self->field_0), v2) != 0) {
                return v2;
            }
        }
    }
    return 0;
}
