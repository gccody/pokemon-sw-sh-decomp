// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <map>
#include <new>

namespace nn {
namespace nex {
struct String;
}
}  // namespace nn
struct Unk_2418070 {
    virtual void vf0();
    virtual void vf1();
    Unk_2418070(void*);
    u8 field_8;
    u8 _9[0x7];
    u64 field_10;
    u32 field_18;
    u8 _1c[0x4];
    u64 field_20;
    u64 field_28;
    u8 field_30[0x8];
    bool field_38;
    u8 _39[0xf];
    void* field_48;
    u64 field_50;
    u64 field_58;
    void* field_60;
    u64 field_68;
    u64 field_70;
};
PKMN_OFFSET_ASSERT(Unk_2418070, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2418070, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2418070, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2418070, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2418070, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_2418070, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_2418070, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_2418070, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_2418070, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_2418070, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_2418070, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2418070, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2418070, field_70, 0x70);
struct Unk_10fee40_Arg1_60 {
    u64 _0[0x4];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_10fee40_Arg1_60, field_20, 0x20);
struct Unk_10fee40_Arg1 {
    u64 _0[0x1];
    u8 field_8;
    u8 _9[0x7];
    u64 field_10;
    u32 field_18;
    u8 _1c[0x4];
    u64 field_20;
    u64 field_28;
    u8 _30[0x18];
    void* field_48;
    u8 _50[0x8];
    u64 field_58;
    Unk_10fee40_Arg1_60* field_60;
    u8 field_68[0x8];
};
PKMN_OFFSET_ASSERT(Unk_10fee40_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_10fee40_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_10fee40_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_10fee40_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_10fee40_Arg1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_10fee40_Arg1, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_10fee40_Arg1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_10fee40_Arg1, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_10fee40_Arg1, field_68, 0x68);
struct Unk_23a2630 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2630() {}
};
void Unk_15bc1e0(nn::nex::String*, const char*, u64);
void Unk_10ff050(void*, void*, void*, void*);

// 0x71010fee40
Unk_2418070::Unk_2418070(void* a0) {
    Unk_10fee40_Arg1* p1_ = static_cast<Unk_10fee40_Arg1*>(a0);
    field_8 = p1_->field_8;
    field_10 = p1_->field_10;
    field_18 = p1_->field_18;
    field_20 = p1_->field_20;
    field_28 = p1_->field_28;
    new (reinterpret_cast<u8*>(this) + 0x30) Unk_23a2630;
    void* p0 = field_30;
    field_38 = false;
    field_48 = &field_38;
    field_50 = 0x10;
    Unk_15bc1e0(static_cast<nn::nex::String*>(p0), static_cast<const char*>(p1_->field_48),
                static_cast<u64>(-1));
    u64 v0 = p1_->field_58;
    field_68 = 0;
    field_70 = 0;
    field_58 = v0;
    field_60 = &field_68;
    Unk_10fee40_Arg1_60* p1 = p1_->field_60;
    if (p1 == reinterpret_cast<Unk_10fee40_Arg1_60*>(p1_->field_68)) {
        return;
    }
    Unk_10fee40_Arg1_60* p2 = p1;
    do {
        Unk_10ff050(&field_60, &field_68, p2->field_20, p2->field_20);
        Unk_10fee40_Arg1_60* p3 = reinterpret_cast<Unk_10fee40_Arg1_60*>(
            std::__1::__tree_next_iter<
                std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*>(
                reinterpret_cast<std::__1::__tree_node_base<void*>*>(p2)));
        Unk_10fee40_Arg1_60* p4 = p3;
        p2 = p4;
    } while (p2 != reinterpret_cast<Unk_10fee40_Arg1_60*>(p1_->field_68));
}
