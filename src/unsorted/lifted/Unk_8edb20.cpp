// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_8edb20_Self {
    u64 field_0;
    u64 field_8;
    u32 field_10;
    u32 field_14;
    u32 field_18;
    u32 field_1c;
    u32 field_20;
};
PKMN_OFFSET_ASSERT(Unk_8edb20_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8edb20_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_8edb20_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_8edb20_Self, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_8edb20_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_8edb20_Self, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_8edb20_Self, field_20, 0x20);
struct Unk_8edb20_Arg1 {
    u64 _0[0x2];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_8edb20_Arg1, field_10, 0x10);
struct Unk_8edb20_Arg2 {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u8 _c[0x4];
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_8edb20_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8edb20_Arg2, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_8edb20_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_8edb20_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_8edb20_Arg2, field_18, 0x18);
u64 Unk_7ef750(const Unk_7ee6b0*, u32);
bool Unk_7ef630(void*);
bool Unk_7ef4c0(const Unk_7ee6b0*, u32);
u8 Unk_7f8960(const u64*);
u8 Unk_7ef760(const Unk_7ee6b0*, u32);
u16 Unk_7ef710(const Unk_7ee6b0*, u32);

// 0x71008edb20
bool Unk_8edb20(void* a0, void* a1, void* a2) {
    Unk_8edb20_Self* self = static_cast<Unk_8edb20_Self*>(a0);
    Unk_8edb20_Arg1* p1_ = static_cast<Unk_8edb20_Arg1*>(a1);
    Unk_8edb20_Arg2* p2_ = static_cast<Unk_8edb20_Arg2*>(a2);
    u32 v0 = p2_->field_8;
    u64 l0;
    l0 = Unk_7ef750(static_cast<const Unk_7ee6b0*>(p1_->field_10), v0);
    void* p0 = p1_->field_10;
    bool v1;
    if (v0 == 5) {
        v1 = Unk_7ef630(p0);
    } else {
        v1 = Unk_7ef4c0(static_cast<const Unk_7ee6b0*>(p0), v0);
    }
    if (!v1) {
        return false;
    }
    u32 v2 = p2_->field_4;
    u32 v5;
    u32 v6;
    u32 v7;
    if (v2 != 1) {
        if (v2 != 4 && v2 != 2) {
            return false;
        }
        u32 v3 = Unk_7f8960(reinterpret_cast<const u64*>(&l0));
        u32 v4 = Unk_7ef760(static_cast<const Unk_7ee6b0*>(p1_->field_10), v0);
        v5 = v3 - v4;
        v6 = v3;
        v7 = Unk_7ef710(static_cast<const Unk_7ee6b0*>(p1_->field_10), v0);
    } else {
        v5 = 0;
        v6 = 0;
        v7 = 0;
    }
    if (self != nullptr) {
        self->field_0 = p2_->field_10;
        self->field_8 = p2_->field_18;
        self->field_10 = p2_->field_0;
        self->field_14 = p2_->field_4;
        self->field_18 = v5;
        self->field_1c = v6;
        self->field_20 = v7;
    }
    return true;
}
