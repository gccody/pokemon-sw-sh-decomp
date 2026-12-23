// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_17987b0_Self_10_Links {
    Unk_17987b0_Self_10_Links* field_0;
    Unk_17987b0_Self_10_Links* field_8;
};
PKMN_SIZE_ASSERT(Unk_17987b0_Self_10_Links, 0x10);
struct Unk_17987b0_Self_10;
struct Unk_17987b0_Self_10_0 {
    u64 _0[0x1];
    Unk_17987b0_Self_10* field_8;
};
PKMN_OFFSET_ASSERT(Unk_17987b0_Self_10_0, field_8, 0x8);
struct Unk_17987b0_Self_10 {
    Unk_17987b0_Self_10_Links field_0;
};
PKMN_OFFSET_ASSERT(Unk_17987b0_Self_10, field_0, 0x0);
struct Unk_17987b0_Self {
    u64 _0[0x1];
    Unk_17987b0_Self_10_Links field_8;
};
PKMN_OFFSET_ASSERT(Unk_17987b0_Self, field_8, 0x8);
struct Unk_24937a0 {
    virtual ~Unk_24937a0();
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
    Unk_24937a0(u64, u64);
    void* field_8;
    void* field_10;
    u8 _18[0x8];
    void* field_20;
    void* field_28;
};
PKMN_OFFSET_ASSERT(Unk_24937a0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_24937a0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_24937a0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_24937a0, field_28, 0x28);
void Unk_179cd30(u64);
void Unk_17a9ed0(void*, u64, u64, void*, void*);

// 0x71017987b0
void Unk_17987b0(Unk_17987b0_Self* a0) {
    Unk_17987b0_Self_10* p0 = reinterpret_cast<Unk_17987b0_Self_10*>(a0->field_8.field_8);
    if (&a0->field_8 == &p0->field_0) {
        return;
    }
    Unk_17987b0_Self_10* p1 = p0;
    do {
        Unk_17987b0_Self_10* p2 = reinterpret_cast<Unk_17987b0_Self_10*>(p1->field_0.field_8);
        if (&a0->field_8 != &p1->field_0) {
            Unk_17987b0_Self_10_0* p3 = reinterpret_cast<Unk_17987b0_Self_10_0*>(p2->field_0.field_0);
            reinterpret_cast<Unk_17987b0_Self_10_0*>(p1->field_0.field_0)->field_8 = p2;
            p2->field_0.field_0 = p1->field_0.field_0;
            p3->field_8 = p1;
            p1->field_0.field_0 = reinterpret_cast<Unk_17987b0_Self_10_Links*>(p3);
        }
        Unk_179cd30(reinterpret_cast<u64>(p1));
        p1 = p2;
    } while (&a0->field_8 != &p1->field_0);
}

// 0x71017a9e90
Unk_24937a0::Unk_24937a0(u64 a0, u64 a1) {
    field_20 = &field_20;
    field_28 = &field_20;
    field_8 = &field_8;
    field_10 = &field_8;
    Unk_17a9ed0(this, 0, 0, reinterpret_cast<void*>(a0), reinterpret_cast<void*>(a1));
}
