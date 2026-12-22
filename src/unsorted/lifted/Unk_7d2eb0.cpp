// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7d2eb0_Self_358 {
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
    virtual void vf16();
    virtual bool vf17();
};
struct Unk_7d2eb0_Self {
    u8 _0[0x358];
    Unk_7d2eb0_Self_358* field_358;
};
PKMN_OFFSET_ASSERT(Unk_7d2eb0_Self, field_358, 0x358);

// 0x71007d2eb0
bool Unk_7d2eb0(void* a0, void* a1) {
    Unk_7d2eb0_Self* self = static_cast<Unk_7d2eb0_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    u32 v0 = *p1_;
    switch (v0) {
        case 0:
            *p1_ = 1;
        case 1:
            self->field_358->vf16();
            ++*p1_;
            break;
        case 2:
            if (!self->field_358->vf17()) {
                break;
            }
            ++*p1_;
            break;
        case 3:
            return true;
    }
    return false;
}
