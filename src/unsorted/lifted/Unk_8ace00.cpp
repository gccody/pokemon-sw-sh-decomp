// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7c2d80_Main;
struct Unk_7ecc90_Con;
struct Unk_8a7f80;
struct Unk_8ace00_Self_18_0;
struct Unk_8ace00_Self {
    u64 _0[0x1];
    void* field_8;
    void* field_10;
    Unk_8ace00_Self_18_0** field_18;
    void* field_20;
    u8 field_28;
};
PKMN_OFFSET_ASSERT(Unk_8ace00_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_8ace00_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_8ace00_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_8ace00_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_8ace00_Self, field_28, 0x28);
struct Unk_8ace00_Self_18_0 {
    u64 _0[0x64];
    u64 field_320;
    u64 field_328;
};
PKMN_OFFSET_ASSERT(Unk_8ace00_Self_18_0, field_320, 0x320);
PKMN_OFFSET_ASSERT(Unk_8ace00_Self_18_0, field_328, 0x328);
u32 Unk_8a7f80_getField8(const Unk_8a7f80*);
u32 Unk_7cb4b0(const Unk_7c2d80_Main*, Unk_7ecc90_Con*, u8);

// 0x71008ace00
bool Unk_8ace00(void* a0) {
    Unk_8ace00_Self* self = static_cast<Unk_8ace00_Self*>(a0);
    u64 v1;
    Unk_8ace00_Self_18_0** p1;
    u32 v2;
    if (Unk_8a7f80_getField8(static_cast<const Unk_8a7f80*>(self->field_20)) == 1) {
        u32 r0 = Unk_7cb4b0(static_cast<const Unk_7c2d80_Main*>(self->field_8),
                            static_cast<Unk_7ecc90_Con*>(self->field_10), self->field_28);
        Unk_8ace00_Self_18_0** p0 = self->field_18;
        u64 v0 = (*p0)->field_328;
        v1 = v0;
        p1 = p0;
        v2 = r0;
        reinterpret_cast<void (*)(void*, u32, u32, u32)>(v1)(p1, v2, 1, 0);
        return true;
    }
    if (Unk_8a7f80_getField8(static_cast<const Unk_8a7f80*>(self->field_20)) != 2) {
        return false;
    }
    u32 r1 = Unk_7cb4b0(static_cast<const Unk_7c2d80_Main*>(self->field_8),
                        static_cast<Unk_7ecc90_Con*>(self->field_10), self->field_28);
    Unk_8ace00_Self_18_0** p2 = self->field_18;
    u64 v3 = (*p2)->field_320;
    v1 = v3;
    p1 = p2;
    v2 = r1;
    reinterpret_cast<void (*)(void*, u32, u32, u32)>(v1)(p1, v2, 1, 0);
    return true;
}
