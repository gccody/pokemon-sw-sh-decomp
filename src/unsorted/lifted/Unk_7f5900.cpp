// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_762930;
struct Unk_762940;
struct Unk_7847d0;
struct Unk_7f5900_Self {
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
u32 Unk_762930_call(const Unk_762930*);
void Unk_76bd60(u32, u32);
u32 Unk_762940_call(const Unk_762940*);
void Unk_765830(void*, u32);
u32 Unk_76bdf0(u8);

// 0x71007f5900
void Unk_7f5900(void* a0, u8 a1) {
    Unk_7f5900_Self* self = static_cast<Unk_7f5900_Self*>(a0);
    if (Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(self)) == 0) {
        return;
    }
    u32 v0 = a1;
    u32 v1 = 0;
    do {
        void* r0 = self->vf10(v1);
        u32 r1 = Unk_762930_call(static_cast<const Unk_762930*>(r0));
        Unk_76bd60(r1, Unk_762940_call(static_cast<const Unk_762940*>(r0)));
        Unk_765830(r0, Unk_76bdf0(static_cast<u8>(((v0 << 3) - v0) / 10)));
        u32 v2 = static_cast<u8>(v1 + 1);
        v1 = v2;
    } while (Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(self)) > v1);
}
