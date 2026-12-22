// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

struct Unk_2455fb8_Tree;
struct Unk_164bd10_Arg1 {
    void* field_0;
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_164bd10_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_164bd10_Arg1, field_8, 0x8);
void Unk_16473f0(void*);
void Unk_15b6e10(void*);
void Unk_164bd10(Unk_2455fb8_Tree*, void*);
void Unk_15b9390(u64);

// 0x7101647530
void Unk_1647530(void* a0) {
    Unk_16473f0(a0);
    Unk_15b6e10(a0);
}

// 0x710164bd10
void Unk_164bd10(Unk_2455fb8_Tree* a0, void* a1) {
    Unk_164bd10_Arg1* p1_ = static_cast<Unk_164bd10_Arg1*>(a1);
    if (p1_ == nullptr) {
        return;
    }
    Unk_164bd10(a0, p1_->field_0);
    Unk_164bd10(a0, p1_->field_8);
    Unk_15b9390(reinterpret_cast<u64>(p1_));
}
