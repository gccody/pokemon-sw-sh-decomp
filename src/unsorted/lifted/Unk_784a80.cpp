// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_762930;
struct Unk_784a80_Self {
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
    virtual void* vf11(u32);
};
bool Unk_767950(void*, u32);
u32 Unk_762930_call(const Unk_762930*);

// 0x7100784a80
bool Unk_784a80(void* a0, u32 a1) {
    Unk_784a80_Self* self = static_cast<Unk_784a80_Self*>(a0);
    for (u32 i = 0; i < 6; ++i) {
        void* r0 = self->vf11(i);
        if (r0 != nullptr && !Unk_767950(r0, 2) &&
            Unk_762930_call(static_cast<const Unk_762930*>(r0)) == a1) {
            return true;
        }
    }
    return false;
}
