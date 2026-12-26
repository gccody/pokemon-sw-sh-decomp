// Scope: common
// Puts an object's two sets of four back to the unit matrix, and lets go of
// what each held. Placeholder names: rename once the classes are known.
#include "gflib3/Unk_1f07ae0.h"
#include "gflib3/Unk_239a418.h"

struct Unk_645e20;
struct Unk_645e20_arg1;
void Unk_645d50(void*, void*, void*);
void Unk_645e20_set(Unk_645e20*, const Unk_645e20_arg1*);

struct Unk_ed3af0_Matrix {
    float32x4_t rows[4];
};
struct Unk_ed3af0_Object {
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
    virtual void vf14(u32 arg1, u32 arg2);

    u8 _8[0xb0 - 0x8];
    Unk_239a418_Ref<Unk_239a418> field_b0;
};
PKMN_OFFSET_ASSERT(Unk_ed3af0_Object, field_b0, 0xb0);
struct Unk_ed3af0_Self {
    u8 _0[0x210];
    Unk_ed3af0_Object* field_210[4];
    Unk_ed3af0_Object* field_230[4];
    u8 _250[0x940 - 0x250];
    u64 field_940;
};
PKMN_OFFSET_ASSERT(Unk_ed3af0_Self, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_ed3af0_Self, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_ed3af0_Self, field_940, 0x940);

// 0x7100ed3af0 (Sword), 0x7100ed3b20 (Shield)
void Unk_ed3af0(void* a0) {
    Unk_ed3af0_Self* self = static_cast<Unk_ed3af0_Self*>(a0);
    for (u32 i = 0; i < 4; ++i) {
        self->field_210[i]->vf14(0, 0);
        self->field_230[i]->vf14(0, 0);
        self->field_210[i]->field_b0 = Unk_239a418_Ref<Unk_239a418>();
        self->field_230[i]->field_b0 = Unk_239a418_Ref<Unk_239a418>();
        Unk_645d50(self->field_210[i], &self->field_940, &self->field_940);
        Unk_645d50(self->field_230[i], &self->field_940, &self->field_940);
        const Unk_ed3af0_Matrix unit = Unk_ConstantAs<Unk_ed3af0_Matrix>(Unk_1f07b90);
        Unk_645e20_set(reinterpret_cast<Unk_645e20*>(self->field_210[i]),
                       reinterpret_cast<const Unk_645e20_arg1*>(&unit));
        Unk_645e20_set(reinterpret_cast<Unk_645e20*>(self->field_230[i]),
                       reinterpret_cast<const Unk_645e20_arg1*>(&unit));
    }
}
