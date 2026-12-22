// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_6b6290_Self_5c0;
struct Unk_6b6290_Self_5d0;
struct Unk_6b6290_Self_600;
struct Unk_23a3108_0 {
    virtual ~Unk_23a3108_0() {}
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
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
};
struct Unk_23a3108 : Unk_23a3108_0 {
    ~Unk_23a3108();
    u8 _8[0x598];
    u8 field_5a0[0x20];
    Unk_6b6290_Self_5c0* field_5c0;
    u8 _5c8[0x8];
    Unk_6b6290_Self_5d0* field_5d0;
    u8 _5d8[0x8];
    u8 field_5e0[0x20];
    Unk_6b6290_Self_600* field_600;
    u8 _608[0x8];
    u64 field_610;
    u8 _618[0x8];
    u64 field_620;
};
PKMN_OFFSET_ASSERT(Unk_23a3108, field_5a0, 0x5a0);
PKMN_OFFSET_ASSERT(Unk_23a3108, field_5c0, 0x5c0);
PKMN_OFFSET_ASSERT(Unk_23a3108, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_23a3108, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_23a3108, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_23a3108, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_23a3108, field_620, 0x620);
struct Unk_6b6290_Self_5d0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_6b6290_Self_600 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_6b6290_Self_5c0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
void Unk_6b2cf0(void*);

// 0x71006b6290
Unk_23a3108::~Unk_23a3108() {
    u64 v0 = field_620;
    if (v0 != 0) {
        u64 v1 = field_610;
        field_5d0->vf3(v1, v0 << 2, 4);
    }
    Unk_6b6290_Self_600* p0 = field_600;
    if (static_cast<void*>(reinterpret_cast<Unk_6b6290_Self_600*>(field_5e0)) != p0) {
        if (p0 != nullptr) {
            p0->vf5();
        }
    } else {
        p0->vf4();
    }
    Unk_6b6290_Self_5c0* p1 = field_5c0;
    if (static_cast<void*>(reinterpret_cast<Unk_6b6290_Self_5c0*>(field_5a0)) != p1) {
        if (p1 != nullptr) {
            p1->vf5();
        }
    } else {
        p1->vf4();
    }
    Unk_6b2cf0(this);
}
