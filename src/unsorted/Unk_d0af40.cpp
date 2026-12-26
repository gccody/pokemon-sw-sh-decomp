// Scope: common
// What a moving object keeps in its state: its values as halfwords, as Unk_d0f270_Object's
// slot 34 does (src/unsorted/Unk_d0f270.cpp), and where it is. Placeholder names: rename
// once the classes are known.
#include <arm_neon.h>
#include <types.h>

#include <cstring>

#include "gflib3/Unk_239a418.h"

struct Unk_d0af40_Values {
    u16 field_0;
    u16 field_2;
    u16 field_4;
    u16 field_6;
    u16 field_8;
    u16 field_a;
    u16 field_c;
    u16 field_e;
    u16 field_10;
    u16 field_12;
    u16 field_14;
    u16 field_16;
    u64 field_18;
    u8 field_20;
    u8 field_21[0xf];
    u16 field_30;
    u16 field_32;
    u16 field_34;
    u16 field_36;
    u16 field_38[6];
    u16 field_44[6];
};
PKMN_SIZE_ASSERT(Unk_d0af40_Values, 0x50);
PKMN_OFFSET_ASSERT(Unk_d0af40_Values, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_d0af40_Values, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_d0af40_Values, field_44, 0x44);

// The state: what the base keeps, then this object's own.
class Unk_d0af40_State : public Unk_239a418 {
public:
    u8 _60[0x40];
    Unk_d0af40_Values field_a0;
    u32 field_f0;
    float32x4_t field_100;
    u32 field_110;
    u32 field_114;
    u64 field_118;
};
PKMN_OFFSET_ASSERT(Unk_d0af40_State, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_d0af40_State, field_100, 0x100);

class Unk_23a0708;
class Unk_27771c8;
template <class T>
struct Unk_59bee0_Tag {};
template <class T>
T* Unk_59bee0(Unk_27771c8* owner, const Unk_59bee0_Tag<T>& tag);
float32x4_t Unk_6707f0(void*);
struct Unk_d0af40_Pair {
    float32x4_t v;
};

struct Unk_d0af40_Object {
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
    virtual bool vf14();

    Unk_d0af40_Values Unk_Save() const {
        Unk_d0af40_Values values;
        values.field_0 = field_898;
        values.field_2 = field_89c;
        values.field_4 = field_89e;
        values.field_6 = field_8a0;
        values.field_8 = field_8a4;
        values.field_a = field_8a8;
        values.field_c = field_8ac;
        values.field_e = field_8b0;
        values.field_10 = field_8b4;
        values.field_12 = field_8cd;
        values.field_14 = field_8e3;
        values.field_18 = field_8e8;
        values.field_16 = field_8e0;
        values.field_20 = field_8e2;
        std::memset(values.field_21, 0, sizeof(values.field_21));
        values.field_30 = field_8b8;
        values.field_32 = field_8bc;
        values.field_34 = field_8c0;
        values.field_36 = field_8c4;
        for (int i = 0; i < 6; ++i)
            values.field_38[i] = field_8ce[i];
        for (int i = 0; i < 6; ++i)
            values.field_44[i] = field_8da[i];
        return values;
    }

    u8 _8[0x888];
    u32 field_890;
    u8 _894[0x4];
    u32 field_898;
    u16 field_89c;
    u8 field_89e;
    u32 field_8a0;
    s16 field_8a4;
    u32 field_8a8;
    u32 field_8ac;
    u32 field_8b0;
    u16 field_8b4;
    u32 field_8b8;
    u32 field_8bc;
    u32 field_8c0;
    u32 field_8c4;
    u32 field_8c8;
    u8 field_8cc;
    u8 field_8cd;
    s16 field_8ce[6];
    u8 field_8da[6];
    u16 field_8e0;
    u8 field_8e2;
    bool field_8e3;
    u64 field_8e8;
    u8 _8f0[0x234];
    u32 field_b24;
    u8 _b28[0x28];
    float32x4_t field_b50;
    u64 field_b60;
    u8 _b68[0x51];
    bool field_bb9;
};
PKMN_OFFSET_ASSERT(Unk_d0af40_Object, field_890, 0x890);
PKMN_OFFSET_ASSERT(Unk_d0af40_Object, field_898, 0x898);
PKMN_OFFSET_ASSERT(Unk_d0af40_Object, field_b24, 0xb24);
PKMN_OFFSET_ASSERT(Unk_d0af40_Object, field_b50, 0xb50);
PKMN_OFFSET_ASSERT(Unk_d0af40_Object, field_bb9, 0xbb9);

Unk_239a418_Ref<Unk_d0af40_State> Unk_cf00e0(void*, void*);

// 0x7100d0af40
Unk_239a418_Ref<Unk_d0af40_State> Unk_d0af40(Unk_d0af40_Object* self, void* allocator) {
    Unk_239a418_Ref<Unk_d0af40_State> state = Unk_cf00e0(self, allocator);
    Unk_d0af40_State* saved = state.m_ptr;
    saved->field_a0 = self->Unk_Save();
    saved->field_f0 = self->field_b24;
    if (self->vf14()) {
        Unk_23a0708* part = Unk_59bee0<Unk_23a0708>(reinterpret_cast<Unk_27771c8*>(self),
                                                    Unk_59bee0_Tag<Unk_23a0708>());
        saved->field_100 = part != nullptr ? Unk_6707f0(part) : vdupq_n_f32(0.0f);
    } else {
        reinterpret_cast<Unk_d0af40_Pair&>(saved->field_100) =
            reinterpret_cast<const Unk_d0af40_Pair&>(self->field_b50);
    }
    saved->field_110 = self->field_890;
    saved->field_114 = !self->field_bb9;
    saved->field_118 = self->field_b60;
    return state;
}
