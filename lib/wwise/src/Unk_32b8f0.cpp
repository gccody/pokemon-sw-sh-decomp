// Scope: common
#include <types.h>
struct Unk_32b8f0_Format {
    virtual void Unk_vf0();
};
template <int N>
struct Unk_32b8f0_Slots : Unk_32b8f0_Slots<N - 1> {
    virtual void Unk_vf(Unk_32b8f0_Slots<N>*);
};
template <>
struct Unk_32b8f0_Slots<0> {
};
struct Unk_32b8f0_Random : Unk_32b8f0_Slots<23> {
    virtual s32 Unk_vf23();
};
struct Unk_32b8f0_Two : Unk_32b8f0_Slots<2> {
    virtual Unk_32b8f0_Random* Unk_vf2();
};
struct Unk_32b8f0_Node : Unk_32b8f0_Two {
    virtual void Unk_vf3();
    virtual void Unk_vf4();
    virtual void Unk_vf5();
    virtual void Unk_vf6();
    virtual void Unk_vf7();
    virtual void Unk_vf8();
    virtual void Unk_vf9();
    virtual void Unk_vf10();
    virtual void Unk_vf11();
    virtual u16 Unk_vf12();
};
struct Unk_32b8f0_Range {
    u8 _0[8];
    f32 field_8;
    f32 field_c;
    f32 field_10;
};
struct Unk_32b8f0_Params {
    u32 field_0;
    u8 _4[4];
    u16 field_8_0 : 3;
    u16 field_8_3 : 3;
    u16 field_8_6 : 10;
};
struct Unk_32b8f0_Self {
    u8 _0[8];
    u32 field_8;
    u32 field_c;
    u8 _10[4];
    f32 field_14;
    u16 field_18;
    f32 field_1c;
    Unk_32b8f0_Range* field_20;
    Unk_32b8f0_Node* field_28;
};
// 0x710032b8f0
u32 Unk_32b8f0(Unk_32b8f0_Self* self, void* a1, Unk_32b8f0_Node* a2, Unk_32b8f0_Range* a3, Unk_32b8f0_Params* a4) {
    self->field_28 = a2;
    self->field_8 = a4->field_0;
    self->field_c = a4->field_8_3;
    self->field_18 = a2->Unk_vf12();
    self->field_20 = a3;
    f32 min = a3->field_c;
    f32 max = a3->field_10;
    f32 some = self->field_28->Unk_vf2()->Unk_vf23();
    self->field_14 = some * ((max - min) * 4.656612873077393e-10f) + min;
    f32 value = self->field_20->field_8 + self->field_14;
    self->field_1c = value > 0.001f ? value : 0.001f;
    return 1;
}
