// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_cdb8d0_Self_0 {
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
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual f32 vf22(u64);
};
u32 Unk_cdb770(void*, void*, void*, void*, void*);

// 0x7100cdb8d0
u32 Unk_cdb8d0(void* a0, void* a1, void* a2, void* a3, void* a4, void* a5) {
    Unk_cdb8d0_Self_0** self = static_cast<Unk_cdb8d0_Self_0**>(a0);
    Unk_cdb8d0_Self_0** p1_ = static_cast<Unk_cdb8d0_Self_0**>(a1);
    Unk_cdb8d0_Self_0** p2_ = static_cast<Unk_cdb8d0_Self_0**>(a2);
    Unk_cdb8d0_Self_0** p3_ = static_cast<Unk_cdb8d0_Self_0**>(a3);
    Unk_cdb8d0_Self_0** p4_ = static_cast<Unk_cdb8d0_Self_0**>(a4);
    u64* p5_ = static_cast<u64*>(a5);
    u32 r0 = Unk_cdb770(self, p1_, p2_, p3_, p5_);
    Unk_cdb8d0_Self_0* p0 = *p4_;
    u64 v0 = *p5_;
    Unk_cdb8d0_Self_0* p1 = *p3_;
    f32 r1 = p0->vf22(v0 + 0x70);
    if (r1 < p1->vf22(v0 + 0x70)) {
        Unk_cdb8d0_Self_0* p2 = *p3_;
        *p3_ = *p4_;
        *p4_ = p2;
        Unk_cdb8d0_Self_0* p3 = *p3_;
        u64 v1 = *p5_;
        Unk_cdb8d0_Self_0* p4 = *p2_;
        f32 r2 = p3->vf22(v1 + 0x70);
        if (r2 < p4->vf22(v1 + 0x70)) {
            Unk_cdb8d0_Self_0* p5 = *p2_;
            *p2_ = *p3_;
            *p3_ = p5;
            Unk_cdb8d0_Self_0* p6 = *p2_;
            u64 v2 = *p5_;
            Unk_cdb8d0_Self_0* p7 = *p1_;
            f32 r3 = p6->vf22(v2 + 0x70);
            if (r3 < p7->vf22(v2 + 0x70)) {
                Unk_cdb8d0_Self_0* p8 = *p1_;
                *p1_ = *p2_;
                *p2_ = p8;
                Unk_cdb8d0_Self_0* p9 = *p1_;
                Unk_cdb8d0_Self_0* p10 = *self;
                u64 v3 = *p5_;
                f32 r4 = p9->vf22(v3 + 0x70);
                if (r4 < p10->vf22(v3 + 0x70)) {
                    Unk_cdb8d0_Self_0* p11 = *self;
                    u32 v4 = r0 + 4;
                    *self = *p1_;
                    *p1_ = p11;
                    return v4;
                }
                u32 v5 = r0 + 3;
                return v5;
            }
            u32 v6 = r0 + 2;
            return v6;
        }
        u32 v7 = r0 + 1;
        return v7;
    }
    return r0;
}
