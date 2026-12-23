// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_762930;
struct Unk_762940;
struct Unk_762d70;
struct Unk_763dc0;
struct Unk_7835b0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual bool vf5(u32);
};
u32 Unk_762930_call(const Unk_762930*);
u32 Unk_762940_call(const Unk_762940*);
bool Unk_763dc0_call(const Unk_763dc0*);
bool Unk_767950(void*, u32);
u16 Unk_762d70_call(const Unk_762d70*);
void Unk_76bf30(u32, u32);
u8 Unk_76bfa0_call();
u32 Unk_76bfb0_call(u8);
u16 Unk_76bfc0_call(u32);
u32 Unk_76bfd0_call(u32);
u8 Unk_76c000_call(u32);
u32 Unk_764b40(Unk_239a418*);
u32 Unk_763170(void*);

// 0x71007835b0
u32 Unk_7835b0(void* a0, void* a1, u64, u64, void* a4) {
    Unk_7835b0_Self* self = static_cast<Unk_7835b0_Self*>(a0);
    u32* p4_ = static_cast<u32*>(a4);
    u32 r0 = Unk_762930_call(static_cast<const Unk_762930*>(a1));
    u32 r1 = Unk_762940_call(static_cast<const Unk_762940*>(a1));
    if (Unk_763dc0_call(static_cast<const Unk_763dc0*>(a1))) {
        u32 r2 = Unk_762930_call(static_cast<const Unk_762930*>(a1));
        if (r2 == 0x19 || r2 == 0x34 || r2 == 0x85) {
            return r0;
        }
    }
    bool r3 = Unk_767950(a1, 2);
    if (!r3 && !self->vf5(Unk_762d70_call(static_cast<const Unk_762d70*>(a1)))) {
        Unk_76bf30(r0, r1);
        u8 r4 = Unk_76bfa0_call();
        u32 v0 = r4;
        if (static_cast<bool>(static_cast<u8>(v0))) {
            u32 v1 = 0;
            u32 r7;
            for (;;) {
                u32 r5 = Unk_76bfb0_call(static_cast<u8>(v1));
                u16 r6 = Unk_76bfc0_call(v1);
                r7 = Unk_76bfd0_call(v1);
                u8 r8 = Unk_76c000_call(v1);
                u32 r9 = Unk_764b40(static_cast<Unk_239a418*>(a1));
                u32 v2 = r8;
                if (r5 == 0x2c && r9 >= v2 && Unk_763170(a1) >= r6) {
                    break;
                }
                u32 v3 = v1 + 1;
                if (v3 >= static_cast<u8>(v0)) {
                    return r0;
                }
                v1 = v3;
            }
            if (p4_ != nullptr) {
                *p4_ = v1;
                return r7;
            }
            return r7;
        }
    }
    return r0;
}
