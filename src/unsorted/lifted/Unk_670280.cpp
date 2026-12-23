// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_670280_Local40 {
    void* field_0;
    u32 field_8;
    u8 _c[0x1c];
    void* field_28;
};
PKMN_OFFSET_ASSERT(Unk_670280_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_670280_Local40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_670280_Local40, field_28, 0x28);
struct Unk_670280_Self_0;
struct Unk_670280_Self {
    Unk_670280_Self_0* field_0;
    u8 _8[0x8];
    u64 field_10;
    u8 _18[0x28];
    s64 field_40;
    u8 _48[0x8];
    s64 field_50;
    s64 field_58;
    u8 _60[0x80];
    u8 field_e0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_670280_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_670280_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_670280_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_670280_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_670280_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_670280_Self, field_e0, 0xe0);
struct Unk_670280_Arg1 {
    u64 field_0;
    s64 field_8;
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_670280_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_670280_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_670280_Arg1, field_10, 0x10);
struct Unk_670280_Self_0 {
    u64 _0[0x2];
    s32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_670280_Self_0, field_10, 0x10);
void Unk_66f6a0(void*, void*, void*);

// 0x7100670280
u64 Unk_670280(void* a0, void* a1) {
    Unk_670280_Self* self = static_cast<Unk_670280_Self*>(a0);
    Unk_670280_Arg1* p1_ = static_cast<Unk_670280_Arg1*>(a1);
    Unk_670280_Local40 l0;
    s64 v0;
    u64 v1;
    u64 v2;
    Unk_670280_Self_0* p0;
    s64 v3;
    s64 v4;
    void* p1;
label0:;
    memset(&l0.field_8, 0, 0x20);
    l0.field_0 = p1_->field_10;
    l0.field_8 = static_cast<u32>(p1_->field_0 >> 3) - 1;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0xc) = 0x7fffffff00000000;
    l0.field_28 = self->field_e0;
    v0 = p1_->field_8;
    v1 = self->field_10;
    if (v1 != 0) {
    label1:;
        v2 = v1;
    } else {
    label2:;
        p0 = self->field_0;
        v2 = reinterpret_cast<u64>(reinterpret_cast<u8*>(p0) + p0->field_10);
    }
label3:;
    if (self->field_40 > v0) {
    label4:;
        v3 = v0;
    label5:;
        v4 = v3;
    label6:;
        if (v4 < 0) {
        label7:;
            p1 = nullptr;
        } else {
        label8:;
            p1 = self->field_58 <= v0
                     ? nullptr
                     : reinterpret_cast<void*>(
                           v2 + static_cast<s64>(static_cast<s32>(static_cast<u32>(v0))));
        }
    label9:;
        Unk_66f6a0(self, p1, &l0);
        return 0;
    }
label10:;
    if (self->field_50 <= v0 && v0 >= 0) {
    label11:;
        v3 = 0;
        v4 = v3;
    } else {
    label12:;
        v4 = -1;
    }
    if (v4 < 0) {
        p1 = nullptr;
    } else {
        p1 = self->field_58 <= v0
                 ? nullptr
                 : reinterpret_cast<void*>(
                       v2 + static_cast<s64>(static_cast<s32>(static_cast<u32>(v0))));
    }
    Unk_66f6a0(self, p1, &l0);
    return 0;
}
