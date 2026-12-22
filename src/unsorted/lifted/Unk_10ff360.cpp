// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

namespace nn {
namespace nex {
struct String;
}
}  // namespace nn
struct Unk_10ff360_Arg1 {
    void* field_0;
    void* field_8;
    u8 _10[0x10];
    u8 field_20[0x28];
    u8 field_48[0x8];
};
PKMN_OFFSET_ASSERT(Unk_10ff360_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_10ff360_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_10ff360_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_10ff360_Arg1, field_48, 0x48);
struct nn::nex::String {
    void Unk_15bc310();
};
struct Unk_23a2630 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2630() {}
};
void Unk_10ff360(u64, void*);
void Unk_15bee80(void*);
void Unk_15b9390(u64);

// 0x71010ff360
void Unk_10ff360(u64 a0, void* a1) {
    Unk_10ff360_Arg1* p1_ = static_cast<Unk_10ff360_Arg1*>(a1);
    if (p1_ == nullptr) {
        return;
    }
    Unk_10ff360(a0, p1_->field_0);
    Unk_10ff360(a0, p1_->field_8);
    Unk_15bee80(p1_->field_48);
    new (reinterpret_cast<u8*>(p1_) + 0x20) Unk_23a2630;
    reinterpret_cast<nn::nex::String*>(p1_->field_20)->Unk_15bc310();
    Unk_15b9390(reinterpret_cast<u64>(p1_));
}
