// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_762930;
struct Unk_762940;
struct Unk_762d70;
struct Unk_763dc0;
struct Unk_783940_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual bool vf5(u32);
};
struct Unk_783940_Local60 {
    u32 field_0;
    u16 field_4;
    u8 _6[0x2];
    u32 field_8;
    u8 field_c;
    u8 _d[0x3];
};
PKMN_OFFSET_ASSERT(Unk_783940_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_783940_Local60, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_783940_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_783940_Local60, field_c, 0xc);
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
bool Unk_783a90(void*, void*, void*, void*);

// 0x7100783940
u32 Unk_783940(void* a0, void* a1, void* a2, void* a3) {
    Unk_783940_Self* self = static_cast<Unk_783940_Self*>(a0);
    u32* p3_ = static_cast<u32*>(a3);
    Unk_783940_Local60 l0;
    u32 r0;
    u32 r1;
    u32 r2;
    bool r3;
    u8 r4;
    u32 v0;
    u32 r5;
    u32 v1;
label0:;
    r0 = Unk_762930_call(static_cast<const Unk_762930*>(a1));
    r1 = Unk_762940_call(static_cast<const Unk_762940*>(a1));
    if (Unk_763dc0_call(static_cast<const Unk_763dc0*>(a1))) {
    label1:;
        r2 = Unk_762930_call(static_cast<const Unk_762930*>(a1));
        if (r2 == 0x19) {
        label2:;
            return r0;
        }
    label3:;
        if (r2 == 0x34) {
        label4:;
            return r0;
        }
    label5:;
        if (r2 == 0x85) {
        label6:;
            return r0;
        }
    }
label7:;
    if (!Unk_767950(a1, 2)) {
    label8:;
        r3 = self->vf5(Unk_762d70_call(static_cast<const Unk_762d70*>(a1)));
        if (r0 == 0x40 || !r3) {
        label9:;
            Unk_76bf30(r0, r1);
            r4 = Unk_76bfa0_call();
            if (r4 != 0) {
            label10:;
                v0 = 0;
                for (;;) {
                label11:;
                    l0.field_0 = Unk_76bfb0_call(static_cast<u8>(v0));
                    l0.field_4 = Unk_76bfc0_call(v0);
                    r5 = Unk_76bfd0_call(v0);
                    l0.field_8 = r5;
                    l0.field_c = Unk_76c000_call(v0);
                    if (Unk_783a90(self, a1, a2, &l0)) {
                        break;
                    }
                label12:;
                    v1 = v0 + 1;
                    if (v1 >= r4) {
                    label13:;
                        return r0;
                    }
                label14:;
                    v0 = v1;
                }
            label15:;
                *p3_ = v0;
            label16:;
                return r5;
            }
        label17:;
            return r0;
        }
    label18:;
        return r0;
    }
label19:;
    return r0;
}
