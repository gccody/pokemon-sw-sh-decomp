// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_237c100 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    Unk_237c100(u64);
    u8 _8[0x8];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_237c100, field_10, 0x10);
struct Unk_309730_Self {
    u8 _0[0x10];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_309730_Self, field_10, 0x10);
void Unk_308980(void*, void*);

// 0x71003096f0
Unk_237c100::Unk_237c100(u64 a0) {
    field_10 = a0;
}

// 0x7100309730
void Unk_309730(void* a0) {
    Unk_309730_Self* self = static_cast<Unk_309730_Self*>(a0);
    Unk_308980(self->field_10, self);
}
