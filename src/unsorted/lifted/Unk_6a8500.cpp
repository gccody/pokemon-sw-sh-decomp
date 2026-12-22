// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_6a8500_Arg1 {
    void* field_0;
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_6a8500_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6a8500_Arg1, field_8, 0x8);
void Unk_6a8500(void*, void*);
void Unk_15b9390(u64);

// 0x71006a8500
void Unk_6a8500(void* a0, void* a1) {
    Unk_6a8500_Arg1* p1_ = static_cast<Unk_6a8500_Arg1*>(a1);
    if (p1_ == nullptr) {
        return;
    }
    Unk_6a8500(a0, p1_->field_0);
    Unk_6a8500(a0, p1_->field_8);
    Unk_15b9390(reinterpret_cast<u64>(p1_));
}
