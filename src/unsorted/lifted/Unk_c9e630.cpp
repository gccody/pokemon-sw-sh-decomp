// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_c9e630_Local40_18;
struct Unk_c9e630_Local40 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_c9e630_Local40_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_c9e630_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c9e630_Local40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c9e630_Local40, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c9e630_Local40, field_18, 0x18);
struct Unk_c9e630_Self_70 {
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
    virtual void vf48();
    virtual void vf49();
    virtual void vf50(void*, u32);
};
struct Unk_c9e630_Local40_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5cfad0_Literal {
    Unk_c9e630_Local40 Unk_5cfad0() const;
};
struct Unk_c9e630_Self {
    u64 _0[0xe];
    Unk_c9e630_Self_70* field_70;
    u8 _78[0x6b];
    u8 field_e3;
    u8 _e4[0x24];
    u32 field_108;
    u32 field_10c;
    u32 field_110;
};
PKMN_OFFSET_ASSERT(Unk_c9e630_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_c9e630_Self, field_e3, 0xe3);
PKMN_OFFSET_ASSERT(Unk_c9e630_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_c9e630_Self, field_10c, 0x10c);
PKMN_OFFSET_ASSERT(Unk_c9e630_Self, field_110, 0x110);
struct Unk_c9e630_Local40_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c9e630_Local40_18, field_48, 0x48);
extern Unk_5cfad0_Literal Unk_23e0a20 __attribute__((visibility("hidden")));

// 0x7100c9e630
void Unk_c9e630(void* a0) {
    Unk_c9e630_Self* self = static_cast<Unk_c9e630_Self*>(a0);
    Unk_c9e630_Local40 l0;
    Unk_c9e630_Self_70* p0;
    Unk_c9e630_Local40_18* p1;
    Unk_c9e630_Local40_18* p2;
    Unk_c9e630_Local40_18* p3;
    Unk_c9e630_Local40_18* p4;
    Unk_c9e630_Local40_18* p5;
label0:;
    if (self->field_e3 == 0) {
    label1:;
        p0 = self->field_70;
        l0.field_0 = 0xf39d0c2019596ff3;
        l0.field_8 = "fi_common_event";
        l0.field_10 = 0xf;
        l0.field_18 = nullptr;
        p0->vf50(&l0, self->field_108);
        p1 = l0.field_18;
        if (p1 != nullptr) {
        label2:;
            reinterpret_cast<Unk_c9e630_Local40_18_48*>(&p1->field_48)->vf3();
            l0.field_18 = nullptr;
        }
    label3:;
        l0.field_0 = 0x57e81a56a5a7f061;
        l0.field_8 = "fi_unique_event";
        l0.field_10 = 0xf;
        l0.field_18 = nullptr;
        p0->vf50(&l0, self->field_10c);
        p2 = l0.field_18;
        if (p2 != nullptr) {
        label4:;
            reinterpret_cast<Unk_c9e630_Local40_18_48*>(&p2->field_48)->vf3();
            l0.field_18 = nullptr;
        }
    label5:;
        if (self->field_108 - 1 <= 2) {
        label6:;
            l0.field_0 = 0x6f5d089c1c3de9c9;
            l0.field_8 = "speak";
            l0.field_10 = 5;
            l0.field_18 = nullptr;
            p0->vf50(&l0, self->field_110);
            p3 = l0.field_18;
            if (p3 != nullptr) {
            label7:;
                reinterpret_cast<Unk_c9e630_Local40_18_48*>(&p3->field_48)->vf3();
                l0.field_18 = nullptr;
            }
        }
    label8:;
        if (self->field_108 == 5) {
        label9:;
            new (&l0) Unk_c9e630_Local40((&Unk_23e0a20)->Unk_5cfad0());
            p0->vf50(&l0, 5);
            p4 = l0.field_18;
            if (p4 != nullptr) {
            label10:;
                reinterpret_cast<Unk_c9e630_Local40_18_48*>(&p4->field_48)->vf3();
                l0.field_18 = nullptr;
            }
        label11:;
            l0.field_0 = 0x6f5d089c1c3de9c9;
            l0.field_8 = "speak";
            l0.field_10 = 5;
            l0.field_18 = nullptr;
            p0->vf50(&l0, 3);
            p5 = l0.field_18;
            if (p5 != nullptr) {
            label12:;
                reinterpret_cast<Unk_c9e630_Local40_18_48*>(&p5->field_48)->vf3();
                l0.field_18 = nullptr;
            label13:;
                return;
            }
        label14:;
            return;
        }
    label15:;
        return;
    }
label16:;
}
