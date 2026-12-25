// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_986740_Self {
    u64 _0[0x1];
    bool* field_8;
    bool* field_10;
};
PKMN_OFFSET_ASSERT(Unk_986740_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_986740_Self, field_10, 0x10);
void Unk_619130(void*, bool, void*);

// 0x7100986740
bool Unk_986740(void* a0, void* a1) {
    Unk_986740_Self* self = static_cast<Unk_986740_Self*>(a0);
    void** p1_ = static_cast<void**>(a1);
    bool* p0 = self->field_8;
    void* p1 = *p1_;
    bool v0 = *p0;
    u64 l0;
    l0 = 9;
    Unk_619130(p1, v0, &l0);
    bool v1 = *self->field_10;
    l0 = 0x11;
    Unk_619130(p1, v1, &l0);
    return false;
}
