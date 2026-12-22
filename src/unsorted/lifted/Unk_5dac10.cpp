// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_5dac10_Self_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual u64 vf6();
};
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
u32 Unk_5daa10(void*, void*, void*);
void Unk_5dc230(void*, void*, u64, void*);

// 0x71005dac10
u32 Unk_5dac10(void* a0, void* a1, void* a2, void* a3) {
    Unk_5dac10_Self_0** self = static_cast<Unk_5dac10_Self_0**>(a0);
    Unk_5dac10_Self_0** p1_ = static_cast<Unk_5dac10_Self_0**>(a1);
    Unk_5dac10_Self_0** p2_ = static_cast<Unk_5dac10_Self_0**>(a2);
    Unk_5dac10_Self_0** p3_ = static_cast<Unk_5dac10_Self_0**>(a3);
    u32 r0 = Unk_5daa10(self, p1_, p2_);
    u64 r1 = (*p3_)->vf6();
    if (static_cast<u32>(r1) < static_cast<u32>((*p2_)->vf6())) {
        Unk_5dac10_Self_0* p0 = *p2_;
        *p2_ = nullptr;
        Unk_5dac10_Self_0* p1 = *p3_;
        *p3_ = nullptr;
        *p2_ = p1;
        Unk_5dac10_Self_0* p2 = *p3_;
        if (p2 != nullptr) {
            p2->vf3();
            *p3_ = nullptr;
        }
        *p3_ = p0;
        u64 r2 = (*p2_)->vf6();
        if (static_cast<u32>(r2) < static_cast<u32>((*p1_)->vf6())) {
            Unk_5dac10_Self_0* p3 = *p1_;
            *p1_ = nullptr;
            Unk_5dac10_Self_0* p4 = *p2_;
            *p2_ = nullptr;
            *p1_ = p4;
            Unk_5dac10_Self_0* p5 = *p2_;
            if (p5 != nullptr) {
                p5->vf3();
                *p2_ = nullptr;
            }
            *p2_ = p3;
            u64 r3 = (*p1_)->vf6();
            if (static_cast<u32>(r3) < static_cast<u32>((*self)->vf6())) {
                Unk_5dac10_Self_0* p6 = *self;
                *self = nullptr;
                Unk_5dac10_Self_0* p7 = *p1_;
                *p1_ = nullptr;
                *self = p7;
                Unk_5dac10_Self_0* p8 = *p1_;
                if (p8 != nullptr) {
                    p8->vf3();
                    *p1_ = nullptr;
                }
                u32 v0 = r0 + 3;
                *p1_ = p6;
                return v0;
            }
            u32 v1 = r0 + 2;
            return v1;
        }
        u32 v2 = r0 + 1;
        return v2;
    }
    return r0;
}

// 0x71005dc5d0
void Unk_5dc5d0(void* a0, void* a1, u64 a2, void* a3, u64 a4) {
    Unk_5dc5d0_Self* self = static_cast<Unk_5dc5d0_Self*>(a0);
    Unk_5dc5d0_Arg3* p3_ = static_cast<Unk_5dc5d0_Arg3*>(a3);
    Unk_5dc230(self, a1, a2, p3_);
    self->field_11c = p3_->vf16(a4);
}
