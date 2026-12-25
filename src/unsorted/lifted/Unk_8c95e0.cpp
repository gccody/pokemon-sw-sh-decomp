// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_762d70;
struct Unk_762d90;
struct Unk_7847d0;
struct Unk_8c95e0_Arg1 {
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
struct Unk_8c95e0_Self {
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
    virtual void* vf10(u32);
};
u32 Unk_7847d0_getField88(const Unk_7847d0*);
u16 Unk_762d70_call(const Unk_762d70*);
u32 Unk_7f7ae0_call(u16, u32);
void Unk_762d90_call(const Unk_762d90*, u16);

// 0x71008c95e0
void Unk_8c95e0(void* a0, void* a1) {
    Unk_8c95e0_Self* self = static_cast<Unk_8c95e0_Self*>(a0);
    Unk_8c95e0_Arg1* p1_ = static_cast<Unk_8c95e0_Arg1*>(a1);
    u32 r0 = Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(self));
    if (r0 == 0) {
        return;
    }
    u32 v0 = 0;
    for (;;) {
        void* r1 = p1_->vf11(v0);
        void* r2 = self->vf10(v0);
        u16 r3 = Unk_762d70_call(static_cast<const Unk_762d70*>(r1));
        u16 v1;
        if (Unk_7f7ae0_call(r3, 0x13) != 0) {
            if (Unk_762d70_call(static_cast<const Unk_762d70*>(r2)) != r3) {
                v1 = 0;
                Unk_762d90_call(static_cast<const Unk_762d90*>(r2), v1);
            }
            u32 v2 = v0 + 1;
            if (r0 == v2) {
                break;
            }
            v0 = v2;
        } else {
            v1 = r3;
            Unk_762d90_call(static_cast<const Unk_762d90*>(r2), v1);
            u32 v3 = v0 + 1;
            if (r0 == v3) {
                break;
            }
            v0 = v3;
        }
    }
}
