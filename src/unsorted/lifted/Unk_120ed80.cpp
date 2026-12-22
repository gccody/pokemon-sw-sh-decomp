// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1108720;
struct Unk_1134fa0;
u32 Unk_120eb80(void*, void*, void*, void*);
u32 Unk_1108720_call(const Unk_1108720*);
void** Unk_1134fa0_getField710Ptr(Unk_1134fa0*);
u32 Unk_1108a50(void*);

// 0x710120ed80
u32 Unk_120ed80(void* a0, void* a1, void* a2, void* a3, void* a4) {
    void** self = static_cast<void**>(a0);
    void** p1_ = static_cast<void**>(a1);
    void** p2_ = static_cast<void**>(a2);
    void** p3_ = static_cast<void**>(a3);
    void** p4_ = static_cast<void**>(a4);
    u32 r0 = Unk_120eb80(self, p1_, p2_, p3_);
    void* p0 = *p4_;
    void* p1 = *p3_;
    if ((reinterpret_cast<u64>(p0) | reinterpret_cast<u64>(p1)) != 0) {
        if (p0 == nullptr && p1 != nullptr) {
            return r0;
        }
        if (p0 == nullptr || p1 != nullptr) {
            u32 r1 = Unk_1108720_call(static_cast<const Unk_1108720*>(
                *Unk_1134fa0_getField710Ptr(static_cast<Unk_1134fa0*>(p0))));
            u32 v0 = Unk_1108a50(*Unk_1134fa0_getField710Ptr(static_cast<Unk_1134fa0*>(p0))) * r1;
            u32 r2 = Unk_1108720_call(static_cast<const Unk_1108720*>(
                *Unk_1134fa0_getField710Ptr(static_cast<Unk_1134fa0*>(p1))));
            if (v0 <=
                Unk_1108a50(*Unk_1134fa0_getField710Ptr(static_cast<Unk_1134fa0*>(p1))) * r2) {
                return r0;
            }
        }
    }
    void* p2 = *p3_;
    *p3_ = *p4_;
    *p4_ = p2;
    void* p3 = *p3_;
    void* p4 = *p2_;
    if ((reinterpret_cast<u64>(p3) | reinterpret_cast<u64>(p4)) != 0) {
        u32 v1 = r0 + 1;
        if (p3 == nullptr && p4 != nullptr) {
            return v1;
        }
        if (p3 == nullptr || p4 != nullptr) {
            u32 r3 = Unk_1108720_call(static_cast<const Unk_1108720*>(
                *Unk_1134fa0_getField710Ptr(static_cast<Unk_1134fa0*>(p3))));
            u32 v2 = Unk_1108a50(*Unk_1134fa0_getField710Ptr(static_cast<Unk_1134fa0*>(p3))) * r3;
            u32 r4 = Unk_1108720_call(static_cast<const Unk_1108720*>(
                *Unk_1134fa0_getField710Ptr(static_cast<Unk_1134fa0*>(p4))));
            if (v2 <=
                Unk_1108a50(*Unk_1134fa0_getField710Ptr(static_cast<Unk_1134fa0*>(p4))) * r4) {
                return v1;
            }
        }
    }
    void* p5 = *p2_;
    *p2_ = *p3_;
    *p3_ = p5;
    void* p6 = *p2_;
    void* p7 = *p1_;
    if ((reinterpret_cast<u64>(p6) | reinterpret_cast<u64>(p7)) != 0) {
        u32 v3 = r0 + 2;
        if (p6 == nullptr && p7 != nullptr) {
            return v3;
        }
        if (p6 == nullptr || p7 != nullptr) {
            u32 r5 = Unk_1108720_call(static_cast<const Unk_1108720*>(
                *Unk_1134fa0_getField710Ptr(static_cast<Unk_1134fa0*>(p6))));
            u32 v4 = Unk_1108a50(*Unk_1134fa0_getField710Ptr(static_cast<Unk_1134fa0*>(p6))) * r5;
            u32 r6 = Unk_1108720_call(static_cast<const Unk_1108720*>(
                *Unk_1134fa0_getField710Ptr(static_cast<Unk_1134fa0*>(p7))));
            if (v4 <=
                Unk_1108a50(*Unk_1134fa0_getField710Ptr(static_cast<Unk_1134fa0*>(p7))) * r6) {
                return v3;
            }
        }
    }
    void* p8 = *p1_;
    *p1_ = *p2_;
    *p2_ = p8;
    void* p9 = *p1_;
    void* p10 = *self;
    if ((reinterpret_cast<u64>(p9) | reinterpret_cast<u64>(p10)) != 0) {
        u32 v5 = r0 + 3;
        if (p9 == nullptr && p10 != nullptr) {
            return v5;
        }
        if (p9 == nullptr || p10 != nullptr) {
            u32 r7 = Unk_1108720_call(static_cast<const Unk_1108720*>(
                *Unk_1134fa0_getField710Ptr(static_cast<Unk_1134fa0*>(p9))));
            u32 v6 = Unk_1108a50(*Unk_1134fa0_getField710Ptr(static_cast<Unk_1134fa0*>(p9))) * r7;
            u32 r8 = Unk_1108720_call(static_cast<const Unk_1108720*>(
                *Unk_1134fa0_getField710Ptr(static_cast<Unk_1134fa0*>(p10))));
            if (v6 <=
                Unk_1108a50(*Unk_1134fa0_getField710Ptr(static_cast<Unk_1134fa0*>(p10))) * r8) {
                return v5;
            }
        }
    }
    void* p11 = *self;
    u32 v7 = r0 + 4;
    *self = *p1_;
    *p1_ = p11;
    return v7;
}
