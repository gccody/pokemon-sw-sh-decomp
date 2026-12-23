// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
template <u32 Shift, u32 Mask>
inline u8 Unk_Flag(u32 word) {
    return word >> Shift & Mask;
}
struct Unk_82cd00_Self {
    u64 _0[0x1];
    u8 field_8[0xb40];
    u8 field_b48;
};
PKMN_OFFSET_ASSERT(Unk_82cd00_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_82cd00_Self, field_b48, 0xb48);
struct Unk_82cd00_Self_8 {
    void* field_0;
    u8 _8[0x51];
    u8 field_59;
    u8 _5a[0x6];
};
PKMN_OFFSET_ASSERT(Unk_82cd00_Self_8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_82cd00_Self_8, field_59, 0x59);
struct Unk_82d240_Self_8 {
    void* field_0;
    u32 field_8;
    u8 _c[0x48];
    u32 field_54;
    u8 _58[0x1];
    u8 field_59;
    u8 _5a[0x6];
};
PKMN_OFFSET_ASSERT(Unk_82d240_Self_8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_82d240_Self_8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_82d240_Self_8, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_82d240_Self_8, field_59, 0x59);
struct Unk_82d240_Self {
    u64 _0[0x1];
    u8 field_8[0xb40];
    u8 field_b48;
};
PKMN_OFFSET_ASSERT(Unk_82d240_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_82d240_Self, field_b48, 0xb48);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
u32 Unk_82d960(u32, u32);

// 0x710082cd00
bool Unk_82cd00(void* a0, u8 a1) {
    Unk_82cd00_Self* self = static_cast<Unk_82cd00_Self*>(a0);
    u8 v0 = self->field_b48;
    if (v0 == 0) {
        return true;
    }
    Unk_82cd00_Self_8* p0 = reinterpret_cast<Unk_82cd00_Self_8*>(self->field_8);
    u64 v1 = 0;
    u8 v2 = v0;
    for (;;) {
        s32 v4;
        if (p0->field_59 == 0) {
            void* p1 = p0->field_0;
            if (p1 != nullptr) {
                if (Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(p1)) ==
                    Unk_Flag<0, 0xff>(a1)) {
                    break;
                }
                u8 v3 = self->field_b48;
                v4 = v3;
            } else {
                v4 = v2;
            }
        } else {
            v4 = v2;
        }
        if (v1 + 1 >= static_cast<u64>(static_cast<u8>(v4))) {
            return true;
        }
        p0 = p0 + 1;
        v1 = v1 + 1;
        v2 = v4;
    }
    return false;
}

// 0x710082d240
bool Unk_82d240(void* a0, u8 a1) {
    Unk_82d240_Self* self = static_cast<Unk_82d240_Self*>(a0);
    u8 v0 = self->field_b48;
    if (v0 != 0) {
        Unk_82d240_Self_8* p0 = reinterpret_cast<Unk_82d240_Self_8*>(self->field_8);
        u64 v1 = 0;
        u8 v2 = v0;
        for (;;) {
            u8 v3;
            if (p0->field_8 != 6) {
                void* p1 = p0->field_0;
                if (p1 != nullptr) {
                    if (a1 == Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(p1))) {
                        break;
                    }
                    v3 = self->field_b48;
                } else {
                    v3 = v2;
                }
            } else {
                v3 = v2;
            }
            u32 v4 = static_cast<u8>(v3);
            if (static_cast<u64>(v4) <= v1 + 1) {
                return false;
            }
            p0 = p0 + 1;
            v1 = v1 + 1;
            v2 = v3;
        }
        if (p0->field_59 == 0) {
            p0->field_54 = Unk_82d960(p0->field_54, 1);
            return true;
        }
    }
    return false;
}
