// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_164ad90_Return;
struct Unk_164ad90_Self_58 {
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
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual Unk_164ad90_Return vf15();
};
struct Unk_164ad90_Self {
    u64 _0[0xb];
    Unk_164ad90_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_164ad90_Self, field_58, 0x58);
struct Unk_164ad90_Return {
    Unk_164ad90_Return() {}
    Unk_164ad90_Return(const Unk_164ad90_Return&);
};

// 0x710164ad90
Unk_164ad90_Return Unk_164ad90(void* a0) {
    Unk_164ad90_Self* self = static_cast<Unk_164ad90_Self*>(a0);
    return self->field_58->vf15();
}
