// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_d1b7c0_Self_70;
struct Unk_d1b7c0_Self_78;
struct Unk_d1b7c0_Self {
    u64 _0[0xc];
    u32 field_60;
    u8 _64[0x6];
    bool field_6a;
    u8 _6b[0x5];
    Unk_d1b7c0_Self_70* field_70;
    Unk_d1b7c0_Self_78* field_78;
    u8 _80[0x58];
    f32 field_d8;
    f32 field_dc;
};
PKMN_OFFSET_ASSERT(Unk_d1b7c0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_d1b7c0_Self, field_6a, 0x6a);
PKMN_OFFSET_ASSERT(Unk_d1b7c0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_d1b7c0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_d1b7c0_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_d1b7c0_Self, field_dc, 0xdc);
struct Unk_d1b7c0_Local30;
struct Unk_d1b7c0_Self_70 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_d1b7c0_Local30 vf2(f32, f32);
};
struct Unk_d1b7c0_Local30_0;
struct Unk_d1b7c0_Local30 {
    Unk_d1b7c0_Local30() {}
    Unk_d1b7c0_Local30(const Unk_d1b7c0_Local30&);
    Unk_d1b7c0_Local30_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d1b7c0_Local30, field_0, 0x0);
struct Unk_d1b7c0_Local30_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d1b7c0_Self_78 {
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
    virtual void vf48(void*, f32);
    virtual void vf49();
    virtual void vf50(void*, u32);
};
struct Unk_d1b7c0_Local30_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d1b7c0_Local30_0, field_48, 0x48);
bool Unk_d24480(void*);
extern u8 Unk_27d9bd0;
extern u8 Unk_27d9c70;

// 0x7100d1b7c0
void Unk_d1b7c0(void* a0) {
    Unk_d1b7c0_Self* self = static_cast<Unk_d1b7c0_Self*>(a0);
    f32 v0 = self->field_d8;
    f32 v1 = self->field_dc;
    f32 v2 = v0 - v1;
    self->field_d8 = v2;
    if (!(v2 <= 0.0f)) {
        Unk_d1b7c0_Local30_0* l1;
        Unk_d1b7c0_Local30 l0 = self->field_70->vf2(v2, v1);
        Unk_d1b7c0_Local30_0* p0 = l0.field_0;
        l0.field_0 = nullptr;
        l1 = p0;
        bool r0 = Unk_d24480(&l1);
        Unk_d1b7c0_Local30_0* p1 = l1;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_d1b7c0_Local30_0_48*>(&p1->field_48)->vf3();
            l1 = nullptr;
        }
        Unk_d1b7c0_Local30_0* p2 = l0.field_0;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_d1b7c0_Local30_0_48*>(&p2->field_48)->vf3();
            l0.field_0 = nullptr;
        }
        Unk_d1b7c0_Self_78* p3 = self->field_78;
        if (!r0) {
            p3->vf48(&Unk_27d9bd0, self->field_d8);
            return;
        }
    }
    self->field_78->vf48(&Unk_27d9bd0, 0.0f);
    self->field_78->vf50(&Unk_27d9c70, 0);
    self->field_60 = 4;
    self->field_6a = false;
}
