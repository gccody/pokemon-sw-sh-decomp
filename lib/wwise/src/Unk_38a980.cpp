// Scope: common
#include <types.h>
#include "wwise/src/Unk_KeyArray.h"
struct Unk_38a980_Vector {
    f32 field_0;
    f32 field_4;
    f32 field_8;

    Unk_38a980_Vector operator+(const Unk_38a980_Vector& other) const {
        Unk_38a980_Vector sum = {other.field_0 + field_0, other.field_4 + field_4, other.field_8 + field_8};
        return sum;
    }
};
struct Unk_38a980_Arg2;
struct Unk_38a980_Arg1 {
    u32 _0[0xb];
    u8 field_2c;
    u8 _2d[0x3];
    Unk_GrowArray<Unk_38a980_Arg2*, Unk_PoolDefault, 4> field_30;
    u8 _40[0x1];
    u8 field_41;
    u8 _42[0x32];
    Unk_38a980_Vector field_74;
};
PKMN_OFFSET_ASSERT(Unk_38a980_Arg1, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_38a980_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_38a980_Arg1, field_41, 0x41);
PKMN_OFFSET_ASSERT(Unk_38a980_Arg1, field_74, 0x74);
struct Unk_38a980_Arg2_140 {
    u32 _0[0x7];
    Unk_38a980_Vector field_1c;
};
PKMN_OFFSET_ASSERT(Unk_38a980_Arg2_140, field_1c, 0x1c);
struct Unk_38a980_Arg2 {
    u64 _0[0x28];
    Unk_38a980_Arg2_140* field_140;
};
PKMN_OFFSET_ASSERT(Unk_38a980_Arg2, field_140, 0x140);
struct Unk_24bbbc0_Data_0 {
    u64 _0[0xf];
    u32 field_78;
};
PKMN_OFFSET_ASSERT(Unk_24bbbc0_Data_0, field_78, 0x78);
void Unk_389ed0(void*, u32);
extern Unk_24bbbc0_Data_0* Unk_24bbbc0;

typedef Unk_GrowArray<Unk_38a980_Arg2*, Unk_PoolDefault, 4> Unk_38a980_List;
inline Unk_38a980_List::Iterator Unk_Find(Unk_38a980_List& list, Unk_38a980_Arg2* item) {
    Unk_38a980_List::Iterator it = list.Begin();
    while (it != list.End() && *it != item)
        ++it;
    return it;
}

// 0x710038a980
u32 Unk_38a980(u64, void* a1, void* a2) {
    Unk_38a980_Arg1* p1_ = static_cast<Unk_38a980_Arg1*>(a1);
    Unk_38a980_Arg2* p2_ = static_cast<Unk_38a980_Arg2*>(a2);
    auto it = Unk_Find(p1_->field_30, p2_);
    if (it.item != nullptr && it != p1_->field_30.End())
        return 0x28;
    Unk_38a980_Arg2** r0 = p1_->field_30.AddLast();
    if (r0 == nullptr) {
        return 2;
    }
    *r0 = p2_;
    ++p1_->field_41;
    if (p1_->field_2c != 0) {
        Unk_38a980_Vector offset = p1_->field_74 + p2_->field_140->field_1c;
        p2_->field_140->field_1c = offset;
        Unk_389ed0(p1_, Unk_24bbbc0->field_78 + 1);
    }
    return 1;
}
