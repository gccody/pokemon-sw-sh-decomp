// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>

struct Unk_b7aa40_Self_120;
struct Unk_b7aa40_Self {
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
    virtual bool vf16();
    u8 _8[0x70];
    u32 field_78;
    u8 _7c[0x9c];
    void* field_118;
    Unk_b7aa40_Self_120* field_120;
    u8 _128[0x20];
    void* field_148;
};
PKMN_OFFSET_ASSERT(Unk_b7aa40_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_b7aa40_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_b7aa40_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_b7aa40_Self, field_148, 0x148);
struct Unk_b7aa40_Self_120_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b7e370_Result_38_40 {
    u8 _0[0x8];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_b7e370_Result_38_40, field_8, 0x8);
struct Unk_b7e370_Result_38;
struct Unk_b7e370_Result {
    u8 _0[0x8];
    s32 field_8;
    u8 _c[0x2c];
    Unk_b7e370_Result_38* field_38;
};
PKMN_OFFSET_ASSERT(Unk_b7e370_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b7e370_Result, field_38, 0x38);
struct Unk_b7e370_Result_38 {
    u8 _0[0x40];
    Unk_b7e370_Result_38_40* field_40;
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b7e370_Result_38, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_b7e370_Result_38, field_48, 0x48);
struct Unk_27d86c8_Data_0 {
    u8 _0[0x8];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_27d86c8_Data_0, field_8, 0x8);
struct Unk_27d86c8_Data__0 {
    u8 _0[0x8];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_27d86c8_Data__0, field_8, 0x8);
struct Unk_b7aa40_Self_120 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b7aa40_Self_120, field_48, 0x48);
void Unk_b7bbd0(void*, void*, void*);
Unk_b7e370_Result* Unk_b7e370(void*, u32);
extern Unk_27d86c8_Data__0* Unk_27d86c8;

// 0x7100b7aa40
void Unk_b7aa40(void* a0, u32 a1) {
    Unk_b7aa40_Self* self = static_cast<Unk_b7aa40_Self*>(a0);
    if (!self->vf16()) {
        return;
    }
    void* p0 = self->field_118;
    Unk_b7aa40_Self_120* p1 = self->field_120;
    Unk_b7aa40_Self_120* l0;
    l0 = p1;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_b7aa40_Self_120_48*>(&p1->field_48)->vf2();
    }
    Unk_b7bbd0(p0, &l0, &self->field_148);
    Unk_b7aa40_Self_120* p2 = l0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_b7aa40_Self_120_48*>(&p2->field_48)->vf3();
        l0 = nullptr;
    }
    Unk_b7e370_Result* r0 = Unk_b7e370(self->field_148, 0x15);
    if (r0->field_8 >= 1) {
        Unk_b7e370_Result_38* p3 = r0->field_38;
        if (p3->field_48 == 0) {
            abort();
        }
        p3->field_40->field_8 = Unk_27d86c8->field_8;
    }
    Unk_b7e370_Result* r1 = Unk_b7e370(self->field_148, 0x17);
    if (r1->field_8 >= 1) {
        Unk_b7e370_Result_38* p4 = r1->field_38;
        if (p4->field_48 == 0) {
            abort();
        }
        p4->field_40->field_8 = Unk_27d86c8->field_8;
    }
    self->field_78 = 3;
}
