// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_5ea5f0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_5ea630_Arg2 {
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
    virtual void vf22();
    virtual void vf23();
};
struct Unk_c10_Result;
extern "C" void free(void*);
extern u64 Unk_27740e8 __attribute__((visibility("hidden")));
extern "C" void* aligned_alloc(unsigned long, unsigned long);
extern "C" void* memcpy(void*, const void*, unsigned long);
Unk_c10_Result* Unk_ad0(u64, void*, u64);

// 0x71005ea5f0
void Unk_5ea5f0(void* a0, void* a1) {
    Unk_5ea5f0_Arg1* p1_ = static_cast<Unk_5ea5f0_Arg1*>(a1);
    if (Unk_27740e8 != 0) {
        free(a0);
        return;
    }
    p1_->vf3(a0, 0, 0);
}

// 0x71005ea630
Unk_c10_Result* Unk_5ea630(void* a0, u64 a1, void* a2) {
    Unk_5ea630_Arg2* p2_ = static_cast<Unk_5ea630_Arg2*>(a2);
    Unk_c10_Result* p1;
    if (Unk_27740e8 != 0) {
        Unk_c10_Result* p0;
        if (a1 != 0) {
            void* r0 = aligned_alloc(0x1000, a1);
            if (a0 != nullptr) {
                memcpy(r0, static_cast<const void*>(a0), a1);
                p0 = static_cast<Unk_c10_Result*>(r0);
            } else {
                p0 = static_cast<Unk_c10_Result*>(r0);
            }
        } else {
            p0 = nullptr;
        }
        free(a0);
        p1 = p0;
    } else {
        Unk_c10_Result* r1 = Unk_ad0(reinterpret_cast<u64>(p2_), a0, a1);
        if (a1 != 0 && r1 == nullptr) {
            p2_->vf23();
            p1 = nullptr;
        } else {
            p1 = r1;
        }
    }
    return p1;
}
