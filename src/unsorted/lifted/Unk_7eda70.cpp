// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_7eda70_Self_60;
struct Unk_7eda70_Self_278;
struct Unk_7eda70_Self_280;
struct Unk_23ac808_0 {
    virtual ~Unk_23ac808_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    u8 _8[0x40];
};
struct Unk_23ac808_48 {
    virtual ~Unk_23ac808_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_23ac808 : Unk_23ac808_0, Unk_23ac808_48 {
    ~Unk_23ac808();
    static void operator delete(void*) {}
    u8 _50[0x10];
    Unk_7eda70_Self_60* field_60;
    u8 _68[0x210];
    Unk_7eda70_Self_278* field_278;
    Unk_7eda70_Self_280* field_280;
    u64 field_288;
    u64 field_290;
};
PKMN_OFFSET_ASSERT(Unk_23ac808, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23ac808, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_23ac808, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_23ac808, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_23ac808, field_290, 0x290);
struct Unk_7eda70_Self_278_8;
struct Unk_7eda70_Self_278 {
    u64 field_0;
    Unk_7eda70_Self_278_8* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_7eda70_Self_278, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7eda70_Self_278, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_7eda70_Self_278, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7eda70_Self_278, field_18, 0x18);
struct Unk_7eda70_Self_278_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_7eda70_Self_280 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_7eda70_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_7eda70_Self_60 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7eda70_Self_60, field_48, 0x48);
struct Unk_23aa728;
struct Unk_7f6c00_Arg5 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23aa728* vf2(u64, u64);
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
struct Unk_23aa728 {
    Unk_23aa728(void*);
    u8 _0[0x8];
    Unk_7f6c00_Arg5* field_8;
    Unk_23aa728* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
    u8 _50[0xc];
    u32 field_5c;
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_23aa728, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23aa728, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23aa728, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23aa728, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23aa728, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23aa728, field_5c, 0x5c);
PKMN_OFFSET_ASSERT(Unk_23aa728, field_60, 0x60);
extern "C" void* memset(void*, int, unsigned long);

// 0x71007eda70
Unk_23ac808::~Unk_23ac808() {
    Unk_7eda70_Self_278* p0 = field_278;
    field_278 = nullptr;
    if (p0 != nullptr) {
        u64 v0 = p0->field_0;
        p0->field_0 = 0;
        if (v0 != 0) {
            p0->field_8->vf3(v0, p0->field_10, p0->field_18);
        }
        field_280->vf3(p0, field_288, field_290);
    }
    Unk_7eda70_Self_60* p1 = field_60;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_7eda70_Self_60_48*>(&p1->field_48)->vf3();
        field_60 = nullptr;
    }
}
