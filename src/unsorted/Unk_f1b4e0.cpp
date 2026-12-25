// Scope: common
#include <types.h>
#include "unsorted/Unk_112dd40.h"
struct Unk_112dd40;
struct Unk_f1b4e0_Local88 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_f1b4e0_Local88, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f1b4e0_Local88, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f1b4e0_Local88, field_10, 0x10);
struct Unk_1106320_Node {
    Unk_1106320_Node() {}
    Unk_1106320_Node(const Unk_1106320_Node&);
    Unk_1106320_Node Unk_11063e0(const Unk_112dd40&) const;
    Unk_1106320_Node Unk_1106320(u64) const;
    s32 Unk_11065b0(s32) const;
    u64 _0[0x2];
};
struct Unk_f1b4e0_Arg1 {
    u32 field_0;
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_f1b4e0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f1b4e0_Arg1, field_4, 0x4);
struct Unk_f1b4e0_Arg2 {
    u32 field_0;
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_f1b4e0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f1b4e0_Arg2, field_4, 0x4);
struct Unk_f1b4e0_Self_0 {
    u64 _0[0x233e];
    u8 field_119f0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_f1b4e0_Self_0, field_119f0, 0x119f0);
u64 Unk_1106280(const Unk_1106320_Node&);

// 0x7100f1b4e0
bool Unk_f1b4e0(void* a0, void* a1, void* a2) {
    Unk_f1b4e0_Self_0** self = static_cast<Unk_f1b4e0_Self_0**>(a0);
    Unk_f1b4e0_Arg1* p1_ = static_cast<Unk_f1b4e0_Arg1*>(a1);
    Unk_f1b4e0_Arg2* p2_ = static_cast<Unk_f1b4e0_Arg2*>(a2);
    Unk_f1b4e0_Self_0* p0 = *self;
    Unk_1106320_Node* p1 = reinterpret_cast<Unk_1106320_Node*>(p0->field_119f0);
    Unk_1106320_Node l1 = p1->Unk_11063e0(Unk_112dd40("stamp_table"));
    s32 a = 0;
    s32 b = 0;
    u32 count = 0;
    for (u64 i = 0; Unk_1106280(l1) > i; ++i) {
        if ((&l1)->Unk_1106320(i).Unk_11063e0(Unk_112dd40("stampId")).Unk_11065b0(0) ==
            static_cast<s32>(p1_->field_4)) {
            a = (&l1)->Unk_1106320(i).Unk_11063e0(Unk_112dd40("showNum")).Unk_11065b0(0);
            ++count;
        }
        if ((&l1)->Unk_1106320(i).Unk_11063e0(Unk_112dd40("stampId")).Unk_11065b0(0) ==
            static_cast<s32>(p2_->field_4)) {
            b = (&l1)->Unk_1106320(i).Unk_11063e0(Unk_112dd40("showNum")).Unk_11065b0(0);
            ++count;
        }
        if (count >= 2) {
            break;
        }
    }
    if (a > b) {
        return true;
    }
    if (a != b) {
        return false;
    }
    return p1_->field_0 < p2_->field_0;
}
