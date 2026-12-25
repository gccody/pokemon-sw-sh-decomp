// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_5dc5d0_Arg3 {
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
    virtual void vf15();
    virtual u32 vf16(u64);
};
struct Unk_5dc5d0_Self {
    u32 _0[0x47];
    u32 field_11c;
};
PKMN_OFFSET_ASSERT(Unk_5dc5d0_Self, field_11c, 0x11c);
void Unk_5dc230(void*, void*, u64, void*);

// 0x71005dc5d0
void Unk_5dc5d0(void* a0, void* a1, u64 a2, void* a3, u64 a4) {
    Unk_5dc5d0_Self* self = static_cast<Unk_5dc5d0_Self*>(a0);
    Unk_5dc5d0_Arg3* p3_ = static_cast<Unk_5dc5d0_Arg3*>(a3);
    Unk_5dc230(self, a1, a2, p3_);
    self->field_11c = p3_->vf16(a4);
}
