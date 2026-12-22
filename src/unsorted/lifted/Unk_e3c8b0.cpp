// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_23dd630 {
    Unk_23dd630(u64, u64, void*, u64, u64, void*, u32);
};
struct Unk_e3c8b0_S0 {
    u16 field_0;
    u8 _2[0x2];
    u16 field_4;
};
PKMN_OFFSET_ASSERT(Unk_e3c8b0_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e3c8b0_S0, field_4, 0x4);
struct Unk_23f1730_0 {
    virtual ~Unk_23f1730_0();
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
    u8 _8[0x40];
};
struct Unk_23f1730_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f1730_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f1730 : Unk_23f1730_0, Unk_23f1730_48, Unk_23f1730_50 {
    ~Unk_23f1730();
    Unk_23f1730() {}
};

// 0x7100e3c8b0
void Unk_e3c8b0(void* a0, u64 a1, u64 a2, void* a3, u64 a4, u64 a5, void* a6, u32 a7) {
    s32* p3_ = static_cast<s32*>(a3);
    Unk_e3c8b0_S0* p0 = reinterpret_cast<Unk_e3c8b0_S0*>(reinterpret_cast<u64>(p3_) - *p3_);
    void* p1;
    if (p0->field_0 < 5) {
        p1 = nullptr;
    } else {
        u16 v0 = p0->field_4;
        if (static_cast<u64>(v0) != 0) {
            u32* p2 = reinterpret_cast<u32*>(reinterpret_cast<u8*>(p3_) + static_cast<u64>(v0));
            p1 = reinterpret_cast<u8*>(p2) + static_cast<u64>(*p2);
        } else {
            p1 = nullptr;
        }
    }
    new (a0) Unk_23dd630(a1, a2, p1, a4, a5, a6, a7);
    new (a0) Unk_23f1730;
}
