// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

namespace nn { namespace nex { struct String; } }
struct Unk_1610dd0_Arg1 {
    void* field_0;
    void* field_8;
    u8 _10[0x10];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1610dd0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1610dd0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1610dd0_Arg1, field_20, 0x20);
struct nn::nex::String {
    void Unk_15bc310();
};
struct Unk_23a2630 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2630() {}
};
struct Unk_1611190_Arg1 {
    void* field_0;
    void* field_8;
    u8 _10[0x10];
    u8 field_20[0x28];
    u8 field_48[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1611190_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1611190_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1611190_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1611190_Arg1, field_48, 0x48);
void Unk_1610dd0(u64, void*);
void Unk_15b9390(u64);
void Unk_1611190(u64, void*);

// 0x7101610dd0
void Unk_1610dd0(u64 a0, void* a1) {
    Unk_1610dd0_Arg1* p1_ = static_cast<Unk_1610dd0_Arg1*>(a1);
    if (p1_ == nullptr) {
        return;
    }
    Unk_1610dd0(a0, p1_->field_0);
    Unk_1610dd0(a0, p1_->field_8);
    new (reinterpret_cast<u8*>(p1_) + 0x20) Unk_23a2630;
    reinterpret_cast<nn::nex::String*>(p1_->field_20)->Unk_15bc310();
    Unk_15b9390(reinterpret_cast<u64>(p1_));
}

// 0x7101611190
void Unk_1611190(u64 a0, void* a1) {
    Unk_1611190_Arg1* p1_ = static_cast<Unk_1611190_Arg1*>(a1);
    if (p1_ == nullptr) {
        return;
    }
    Unk_1611190(a0, p1_->field_0);
    Unk_1611190(a0, p1_->field_8);
    new (reinterpret_cast<u8*>(p1_) + 0x48) Unk_23a2630;
    reinterpret_cast<nn::nex::String*>(p1_->field_48)->Unk_15bc310();
    new (reinterpret_cast<u8*>(p1_) + 0x20) Unk_23a2630;
    reinterpret_cast<nn::nex::String*>(p1_->field_20)->Unk_15bc310();
    Unk_15b9390(reinterpret_cast<u64>(p1_));
}
