// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1309280_Arg2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual s32 vf4();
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
    virtual u32 vf16(u16);
};
struct Unk_1309280_Self {
    u32 _0[0x9];
    u32 field_24;
};
PKMN_OFFSET_ASSERT(Unk_1309280_Self, field_24, 0x24);
bool Unk_1305df0(u32);
Unk_1309280_Arg2* Unk_130e050(u64, u32, u32);
u32 Unk_7c2b60(void*);
bool Unk_1305dc0(u32, bool);
u32 Unk_1305da0(u16);
u8 Unk_130abf0_call(void*);
u8 Unk_130a6d0_call(void*);
u16* Unk_67c470(const u16*);
extern u64 Unk_24ba5c8;
extern void* Unk_24ba5d8;

// 0x7101309280
f32 Unk_1309280(void* a0, void* a1, void* a2, f32 a3) {
    Unk_1309280_Self* self = static_cast<Unk_1309280_Self*>(a0);
    u16* p1_ = static_cast<u16*>(a1);
    Unk_1309280_Arg2* p2_ = static_cast<Unk_1309280_Arg2*>(a2);
    u16 v0 = *p1_;
    u32 v1 = v0;
    Unk_1309280_Arg2* p0 = p2_;
    u16* p1 = p1_;
    s32 v2 = 0;
    while (v1 != 0) {
        Unk_1309280_Arg2* p2;
        s32 v5;
        u16* p3;
        if (Unk_1305df0(static_cast<u16>(v1))) {
            u64 v3 = Unk_24ba5c8;
            u32 v4 = self->field_24;
            Unk_1309280_Arg2* r0 = Unk_130e050(v3, v4, Unk_7c2b60(Unk_24ba5d8));
            p2 = r0;
            v5 = v2;
            p3 = p1 + 1;
        } else {
            if (Unk_1305dc0(*p1, false)) {
                u64 v6 = Unk_24ba5c8;
                u32 v7 = self->field_24;
                Unk_1309280_Arg2* r1 = Unk_130e050(v6, v7, Unk_1305da0(*p1));
                p2 = r1;
                v5 = v2;
                p3 = p1 + 1;
            } else {
                u16 v8 = *p1;
                if (v8 == 0x10) {
                    u32 v9 = Unk_130abf0_call(p1);
                    if (v9 == 0xbd && Unk_130a6d0_call(p1) == 9) {
                        break;
                    }
                    u16* r2 = Unk_67c470(reinterpret_cast<const u16*>(p1));
                    p2 = p0;
                    v5 = v2;
                    p3 = r2;
                } else {
                    p2 = p0;
                    v5 = p0->vf16(v8) + v2;
                    p3 = p1 + 1;
                }
            }
        }
        u16 v10 = *p3;
        v1 = v10;
        p0 = p2;
        p1 = p3;
        v2 = v5;
    }
    return a3 / static_cast<f32>(p0->vf4()) * static_cast<f32>(v2);
}
