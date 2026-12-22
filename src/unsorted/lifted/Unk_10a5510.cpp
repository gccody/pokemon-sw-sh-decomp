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
struct Unk_10a5510_Arg1 {
    void* field_0;
    void* field_8;
    u8 _10[0x18];
    u8 field_28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_10a5510_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_10a5510_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_10a5510_Arg1, field_28, 0x28);
struct nn::nex::String {
    void Unk_15bc310();
};
struct Unk_23a2630 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2630() {}
};
void Unk_10a5510(u64, void*);
void Unk_15b9390(u64);

// 0x71010a5510
void Unk_10a5510(u64 a0, void* a1) {
    Unk_10a5510_Arg1* p1_ = static_cast<Unk_10a5510_Arg1*>(a1);
    if (p1_ == nullptr) {
        return;
    }
    Unk_10a5510(a0, p1_->field_0);
    Unk_10a5510(a0, p1_->field_8);
    new (reinterpret_cast<u8*>(p1_) + 0x28) Unk_23a2630;
    reinterpret_cast<nn::nex::String*>(p1_->field_28)->Unk_15bc310();
    Unk_15b9390(reinterpret_cast<u64>(p1_));
}
