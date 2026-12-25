// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include "unsorted/Unk_13ca950.h"

struct Unk_239a418_Allocator;
struct Unk_d30250_Local50;
struct Unk_d30250_Self_70 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_d30250_Local50 vf2();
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
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48(void*, f32);
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54(void*);
    u8 _8[0x98];
    u8 field_a0[0x158];
    void* field_1f8;
    u8 _200[0x8];
    void* field_208;
};
PKMN_OFFSET_ASSERT(Unk_d30250_Self_70, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_d30250_Self_70, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_d30250_Self_70, field_208, 0x208);
struct Unk_23e0b50;
struct Unk_d30250_Local50 {
    Unk_d30250_Local50() {}
    Unk_d30250_Local50(const Unk_d30250_Local50&);
    Unk_23e0b50* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d30250_Local50, field_0, 0x0);
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
    Unk_23e0b50* field_0;
};
PKMN_OFFSET_ASSERT(Unk_New, field_0, 0x0);
struct Unk_d30250_Local50_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23e0b50 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    u8 _8[0x40];
    u64 field_48;
    u8 _50[0x20];
    Unk_d30250_Self_70* field_70;
};
PKMN_OFFSET_ASSERT(Unk_23e0b50, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23e0b50, field_70, 0x70);
struct Unk_d30250_Self {
    u64 _0[0xe];
    Unk_d30250_Self_70* field_70;
    u8 _78[0x50];
    u32 field_c8;
    u8 _cc[0x14];
    u8 field_e0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_d30250_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_d30250_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_d30250_Self, field_e0, 0xe0);
bool Unk_d24480(void*);
void Unk_ca2940(void*, void*, void*, u32, bool, bool, bool);
extern u8 Unk_27d9c10;
extern u8 Unk_27d9bf0;

// 0x7100d30250
void Unk_d30250(void* a0, f32 a1) {
    Unk_d30250_Self* self = static_cast<Unk_d30250_Self*>(a0);
    Unk_d30250_Self_70* p0 = self->field_70;
    Unk_New l1;
    Unk_d30250_Local50 l0 = p0->vf2();
    Unk_23e0b50* p1 = l0.field_0;
    l0.field_0 = nullptr;
    l1.field_0 = p1;
    bool r0 = Unk_d24480(&l1);
    Unk_23e0b50* p2 = l1.field_0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_d30250_Local50_0_48*>(&p2->field_48)->vf3();
        l1.field_0 = nullptr;
    }
    Unk_23e0b50* p3 = l0.field_0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_d30250_Local50_0_48*>(&p3->field_48)->vf3();
        l0.field_0 = nullptr;
    }
    u32 v0;
    if (r0) {
        void* p4 = p0->field_1f8;
        Unk_23e0b50* p7;
        if (p4 != nullptr) {
            Unk_23e0b50* r1 = (&l1)->Create<Unk_23e0b50>(static_cast<Unk_239a418_Allocator*>(p4));
            if (r1 != nullptr) {
                reinterpret_cast<Unk_d30250_Local50_0_48*>(&r1->field_48)->vf2();
            }
            r1->field_70 = p0;
            r1->vf7();
            void* p5 = p0->field_208;
            l1.field_0 = r1;
            if (r1 != nullptr) {
                reinterpret_cast<Unk_d30250_Local50_0_48*>(&r1->field_48)->vf2();
            }
            Unk_13ca950_Insert(&p0->field_208, p5, &l1);
            Unk_23e0b50* p6 = l1.field_0;
            if (p6 != nullptr) {
                reinterpret_cast<Unk_d30250_Local50_0_48*>(&p6->field_48)->vf3();
                l1.field_0 = nullptr;
            }
            reinterpret_cast<Unk_d30250_Local50_0_48*>(&r1->field_48)->vf3();
            p7 = r1;
        } else {
            p7 = nullptr;
        }
        Unk_ca2940(p7, p0->field_a0, self->field_e0, 0, 1, 0, 1);
        v0 = 0x11;
    } else {
        p0->vf48(&Unk_27d9c10, -a1);
        p0->vf54(&Unk_27d9bf0);
        v0 = 0;
    }
    self->field_c8 = v0;
}
