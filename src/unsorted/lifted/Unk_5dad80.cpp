// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_5dad80_Self_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual u64 vf6();
};
u32 Unk_5dac10(void*, void*, void*, void*);

// 0x71005dad80
u32 Unk_5dad80(void* a0, void* a1, void* a2, void* a3, void* a4) {
    Unk_5dad80_Self_0** self = static_cast<Unk_5dad80_Self_0**>(a0);
    Unk_5dad80_Self_0** p1_ = static_cast<Unk_5dad80_Self_0**>(a1);
    Unk_5dad80_Self_0** p2_ = static_cast<Unk_5dad80_Self_0**>(a2);
    Unk_5dad80_Self_0** p3_ = static_cast<Unk_5dad80_Self_0**>(a3);
    Unk_5dad80_Self_0** p4_ = static_cast<Unk_5dad80_Self_0**>(a4);
    u32 r0 = Unk_5dac10(self, p1_, p2_, p3_);
    u64 r1 = (*p4_)->vf6();
    if (static_cast<u32>(r1) < static_cast<u32>((*p3_)->vf6())) {
        Unk_5dad80_Self_0* p0 = *p3_;
        *p3_ = nullptr;
        Unk_5dad80_Self_0* p1 = *p4_;
        *p4_ = nullptr;
        *p3_ = p1;
        Unk_5dad80_Self_0* p2 = *p4_;
        if (p2 != nullptr) {
            p2->vf3();
            *p4_ = nullptr;
        }
        *p4_ = p0;
        u64 r2 = (*p3_)->vf6();
        if (static_cast<u32>(r2) < static_cast<u32>((*p2_)->vf6())) {
            Unk_5dad80_Self_0* p3 = *p2_;
            *p2_ = nullptr;
            Unk_5dad80_Self_0* p4 = *p3_;
            *p3_ = nullptr;
            *p2_ = p4;
            Unk_5dad80_Self_0* p5 = *p3_;
            if (p5 != nullptr) {
                p5->vf3();
                *p3_ = nullptr;
            }
            *p3_ = p3;
            u64 r3 = (*p2_)->vf6();
            if (static_cast<u32>(r3) < static_cast<u32>((*p1_)->vf6())) {
                Unk_5dad80_Self_0* p6 = *p1_;
                *p1_ = nullptr;
                Unk_5dad80_Self_0* p7 = *p2_;
                *p2_ = nullptr;
                *p1_ = p7;
                Unk_5dad80_Self_0* p8 = *p2_;
                if (p8 != nullptr) {
                    p8->vf3();
                    *p2_ = nullptr;
                }
                *p2_ = p6;
                u64 r4 = (*p1_)->vf6();
                if (static_cast<u32>(r4) < static_cast<u32>((*self)->vf6())) {
                    Unk_5dad80_Self_0* p9 = *self;
                    *self = nullptr;
                    Unk_5dad80_Self_0* p10 = *p1_;
                    *p1_ = nullptr;
                    *self = p10;
                    Unk_5dad80_Self_0* p11 = *p1_;
                    if (p11 != nullptr) {
                        p11->vf3();
                        *p1_ = nullptr;
                    }
                    u32 v0 = r0 + 4;
                    *p1_ = p9;
                    return v0;
                }
                u32 v1 = r0 + 3;
                return v1;
            }
            u32 v2 = r0 + 2;
            return v2;
        }
        u32 v3 = r0 + 1;
        return v3;
    }
    return r0;
}
