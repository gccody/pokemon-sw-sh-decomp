// Scope: common
// Two constructors that keep an allocator or make their first object with it.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_2771620.h"

struct Unk_6673a0_T {
    Unk_6673a0_T(void* arg0, u32 arg1, u32 arg2);

    u64 field_0;
    u64 field_8;
    Unk_239a418_Ref2<class Unk_239fb00> field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u8 _38[0x20];
    u64 field_58;
    s64 field_60;
    bool field_68;
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u32 field_88;
    bool field_8c;
    u64 field_90;
    bool field_98;
    u64 field_a0;
    u64 field_a8;
    u32 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_6673a0_T, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_6673a0_T, field_b0, 0xb0);

struct Unk_669500_T {
    Unk_669500_T(void* arg0, void* arg1, u64 arg2, u64 arg3, u64 arg4, u64 arg5);

    u8 _0[0x30];
    void* field_30;
    void* field_38;
    u64 field_40;
    u64 field_48;
    u64 field_50;
    u64 field_58;
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u8 _88[0x450];
    bool field_4d8;  // no arg0
    bool field_4d9;  // no arg1
    bool field_4da;
    bool field_4db;
    bool field_4dc;
    u8 _4dd[0xa3];
    Unk_239a418_Allocator* field_580;
};
PKMN_OFFSET_ASSERT(Unk_669500_T, field_4d8, 0x4d8);
PKMN_OFFSET_ASSERT(Unk_669500_T, field_580, 0x580);

class Unk_239fb00 : public Unk_239a418 {
public:
    Unk_239fb00();
    void vf3() override;
};

// Made by another TU's copy (src/gflib3/new/Unk_667e70.cpp).
extern template Unk_239fb00* Unk_New::Create<Unk_239fb00>(Unk_239a418_Allocator*);

void Unk_6682b0_call(void* object);

// 0x71006673a0
Unk_6673a0_T::Unk_6673a0_T(void* /*arg0*/, u32 /*arg1*/, u32 /*arg2*/)
    : field_8(0),
      field_18(0),
      field_20(0),
      field_28(0),
      field_30(0),
      field_58(0),
      field_60(-1),
      field_68(false),
      field_70(0),
      field_78(0),
      field_80(0),
      field_88(0),
      field_8c(false),
      field_90(0),
      field_98(false),
      field_a0(0),
      field_a8(0),
      field_b0(0) {
    field_10 = Unk_239a418_Ref2<Unk_239fb00>(Unk_New().Create<Unk_239fb00>(Unk_2771620_Top()));
    Unk_6682b0_call(field_10.m_ptr);
}

// 0x7100669500
Unk_669500_T::Unk_669500_T(void* arg0, void* arg1, u64 arg2, u64 arg3, u64 arg4, u64 arg5)
    : field_30(arg1),
      field_38(arg0),
      field_40(arg2),
      field_48(arg3),
      field_50(arg4),
      field_58(arg5),
      field_60(0x20000),
      field_68(0),
      field_70(0),
      field_78(0),
      field_80(0),
      field_4d8(false),
      field_4d9(false),
      field_4da(false),
      field_4db(false) {
    if (arg0 == nullptr)
        field_4d8 = true;
    if (arg1 == nullptr)
        field_4d9 = true;
    field_4dc = false;
    field_580 = Unk_2771620_Top();
}
