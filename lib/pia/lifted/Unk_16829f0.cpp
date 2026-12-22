// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_16829f0_Local20 {
    Unk_16829f0_Local20() {}
    Unk_16829f0_Local20(const Unk_16829f0_Local20&);
    u64 _0[0x2];
};
struct Unk_16829f0_Self {
    u64 _0[0xe];
    void* field_70;
};
PKMN_OFFSET_ASSERT(Unk_16829f0_Self, field_70, 0x70);
Unk_16829f0_Local20 Unk_167fcb0(void*);

// 0x71016829f0
void Unk_16829f0(void* a0) {
    Unk_16829f0_Self* self = static_cast<Unk_16829f0_Self*>(a0);
    void* p0 = self->field_70;
    if (p0 == nullptr) {
        return;
    }
    Unk_16829f0_Local20 l0 = Unk_167fcb0(p0);
}
