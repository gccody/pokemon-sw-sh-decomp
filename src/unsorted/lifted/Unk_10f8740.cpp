// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_10f8740_Local50 {
    u8 field_0;
    u8 _1[0x7];
    u64 field_8;
    u64 field_10;
    bool field_18;
    u8 _19[0x7];
    u64 field_20;
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_10f8740_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_10f8740_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_10f8740_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_10f8740_Local50, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_10f8740_Local50, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_10f8740_Local50, field_28, 0x28);
struct Unk_10f8740_Self {
    u8 field_0;
    u8 _1[0x7];
    u8 field_8[0x8];
    u8 field_10;
    u8 _11[0x1];
    u8 field_12[0x8];
};
PKMN_OFFSET_ASSERT(Unk_10f8740_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_10f8740_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_10f8740_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_10f8740_Self, field_12, 0x12);
struct Unk_10f8740_Arg1 {
    u64 field_0;
    u64 field_8;
    u8 _10[0x8];
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_10f8740_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_10f8740_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_10f8740_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_10f8740_Arg1, field_20, 0x20);
void Unk_10485f0(void*, void*);
void Unk_106db30(void*, void*);

// 0x71010f8740
void Unk_10f8740(void* a0, void* a1) {
    Unk_10f8740_Self* self = static_cast<Unk_10f8740_Self*>(a0);
    Unk_10f8740_Arg1* p1_ = static_cast<Unk_10f8740_Arg1*>(a1);
    Unk_10f8740_Local50 l0;
    u64 v0;
    u64 v1;
    u64 v2;
    void* p0;
    u64 v3;
    u64 v4;
    u64 v5;
    void* p1;
    void* p2;
    if (p1_ == nullptr) {
        return;
    }
    if (self->field_10 != 0) {
        v0 = p1_->field_0;
        if (v0 != 0 && p1_->field_8 << 3 >= 0x5a8) {
            v1 = p1_->field_18;
            v2 = p1_->field_20;
            l0.field_8 = v0 + 0x95;
            l0.field_10 = 0x20;
            p0 = &l0.field_8;
            l0.field_20 = v1;
            l0.field_28 = v2 + 0x3d;
            l0.field_18 = false;
            l0.field_0 = 1;
            Unk_10485f0(self->field_12, p0);
            if (l0.field_0 == 0) {
                goto label0;
            }
        }
        l0.field_0 = 0;
    }
label0:;
    if (self->field_0 == 0) {
        return;
    }
    v3 = p1_->field_0;
    if (v3 != 0 && p1_->field_8 << 3 >= 0x5e8) {
        v4 = p1_->field_18;
        v5 = p1_->field_20;
        l0.field_8 = v3 + 0xb5;
        l0.field_10 = 8;
        l0.field_18 = false;
        p1 = &l0.field_8;
        l0.field_20 = v4;
        l0.field_28 = v5 + 0x3e;
        l0.field_0 = 1;
        p2 = self->field_8;
        Unk_106db30(p2, p1);
        if (l0.field_0 == 0) {
            return;
        }
    }
    l0.field_0 = 0;
}
