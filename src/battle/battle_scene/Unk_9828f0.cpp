// Scope: common
//
// A Pokemon's object in the battle scene: the box around it, and which of a
// few special cases it is. Placeholder names: rename once the classes are
// known.
#include <arm_neon.h>

#include <types.h>

#include "battle/battle_engine/Unk_1379600.h"
#include "battle/battle_scene/Unk_23c4ef0_Owner.h"
#include "gflib3/Unk_239a418.h"

// A box: its lowest and highest corners.
struct Unk_981d90_Box {
    Unk_981d90_Box() : field_0{{-1.0f, 0.0f, -1.0f, 0.0f}}, field_10{{1.0f, 1.0f, 1.0f, 0.0f}} {}
    Unk_981d90_Box(float32x4_t low, float32x4_t high) : field_0{low}, field_10{high} {}
    Unk_981d90_Box(const Unk_981d90_Box& other)
        : field_0(other.field_0), field_10(other.field_10) {}

    Unk_23c4ef0_Vec field_0;
    Unk_23c4ef0_Vec field_10;
};
PKMN_SIZE_ASSERT(Unk_981d90_Box, 0x20);

void Unk_12f9ef0(Unk_12f9ef0_Info* info, const Unk_762fd0* pokemon);
void* Unk_97d5e0(void* self);
float32x4_t Unk_972c30(void* self);
Unk_981d90_Box Unk_672240(void* model);

// What the object stands on.
struct Unk_981d90_4b8 {
    u8 _0[0xd0];
    float32x4_t field_d0;  // the scale
};
PKMN_OFFSET_ASSERT(Unk_981d90_4b8, field_d0, 0xd0);

class Unk_981d90_Object : public Unk_239a418 {
public:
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
    virtual bool vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual Unk_981d90_Box vf59();

    u8 _60[0x330];
    Unk_981d90_Box field_390;
    Unk_23c4ef0_Owner* field_3b0;
    u32 field_3b8;  // the position
    u8 _3bc[0x400 - 0x3bc];
    float32x4_t field_400;
    u8 _410[0x99];
    bool field_4a9;
    u8 _4aa[0xa];
    s32 field_4b4;
    Unk_981d90_4b8* field_4b8;
    u32 field_4c0;
    u8 _4c4[0x1c];
    u32 field_4e0;  // the species
    u16 field_4e4;  // the form
};
PKMN_OFFSET_ASSERT(Unk_981d90_Object, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_981d90_Object, field_3b8, 0x3b8);
PKMN_OFFSET_ASSERT(Unk_981d90_Object, field_400, 0x400);
PKMN_OFFSET_ASSERT(Unk_981d90_Object, field_4a9, 0x4a9);
PKMN_OFFSET_ASSERT(Unk_981d90_Object, field_4b4, 0x4b4);
PKMN_OFFSET_ASSERT(Unk_981d90_Object, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_981d90_Object, field_4e4, 0x4e4);

// A corner of the box, scaled.
inline float32x4_t Unk_981ba0_Scale(float32x4_t at, float32x4_t scale) {
    return {at[0] * scale[0], at[1] * scale[1], at[2] * scale[2], at[3]};
}

// 0x7100981ba0
// NON_MATCHING: the order in which the box is copied, and the registers of its scaling.
Unk_981d90_Box Unk_981ba0(void* a0) {
    Unk_981d90_Object* self = static_cast<Unk_981d90_Object*>(a0);
    if (!self->vf50())
        return Unk_981d90_Box();
    Unk_981d90_Box box = self->vf59();
    if (self->field_4c0 == 2) {
        if (Unk_97d5e0(self) == nullptr)
            return Unk_981d90_Box();
        float32x4_t scale = Unk_972c30(self);
        box.field_0.v = Unk_981ba0_Scale(box.field_0.v, scale);
        box.field_10.v = Unk_981ba0_Scale(box.field_10.v, scale);
    }
    return box;
}

// 0x7100981ca0
// NON_MATCHING: as 0x7100981ba0.
Unk_981d90_Box Unk_981ca0(void* a0) {
    Unk_981d90_Object* self = static_cast<Unk_981d90_Object*>(a0);
    if (!self->vf50())
        return Unk_981d90_Box();
    Unk_981d90_Box box = self->vf59();
    if (self->field_4c0 == 2) {
        if (Unk_97d5e0(self) == nullptr)
            return Unk_981d90_Box();
        float32x4_t scale = self->field_400;
        box.field_0.v = Unk_981ba0_Scale(box.field_0.v, scale);
        box.field_10.v = Unk_981ba0_Scale(box.field_10.v, scale);
    }
    return box;
}

// 0x7100981d90: the box around the object as it's shown: a fixed one, scaled,
// for some.
Unk_981d90_Box Unk_981d90(void* a0) {
    Unk_981d90_Object* self = static_cast<Unk_981d90_Object*>(a0);
    if (!self->vf50())
        return Unk_981d90_Box();
    if (self->field_4c0 == 2) {
        if (self->field_4a9) {
            float32x4_t scale = self->field_4b8->field_d0;
            return Unk_981d90_Box(
                float32x4_t{-24.4f * scale[0], -0.5f * scale[1], -43.5f * scale[2], 0.0f},
                float32x4_t{24.4f * scale[0], 56.5f * scale[1], 28.0f * scale[2], 0.0f});
        }
        if (void* model = Unk_97d5e0(self))
            return Unk_672240(model);
        return Unk_981d90_Box();
    }
    return self->field_390;
}

inline Unk_12f9ef0_Info Unk_9828f0_GetInfo(Unk_981d90_Object* self, u32 position) {
    Unk_12f9ef0_Info info;
    Unk_12f9ef0(&info, self->field_3b0->vf255(position));
    return info;
}

// 0x71009828f0: which special case the Pokemon is, 0 when it's none: Charizard,
// Flapple and Gengar in their giant shape, then one set by hand, then some
// forms of Darmanitan, Morpeko and Aegislash.
s32 Unk_9828f0(void* a0) {
    Unk_981d90_Object* self = static_cast<Unk_981d90_Object*>(a0);
    Unk_12f9ef0_Info info = Unk_9828f0_GetInfo(self, self->field_3b8);
    if (info.field_14 == 2) {
        if (info.field_0 == 6 || info.field_0 == 841)
            return 4;
        if (info.field_0 == 94)
            return 5;
    }
    s32 kind = self->field_4b4;
    if (kind == 0) {
        switch (self->field_4e0) {
            case 681:
                if (self->field_4e4 == 1)
                    return 2;
                break;
            case 877:
                if (self->field_4e4 == 1)
                    return 1;
                break;
            case 555:
                if (self->field_4e4 == 1 || self->field_4e4 == 3)
                    return 1;
                break;
        }
    }
    return kind;
}
