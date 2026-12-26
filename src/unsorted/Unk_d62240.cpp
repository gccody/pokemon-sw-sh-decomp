// Scope: common
// Frees a place of a field of objects: when none of them is in it any more, and
// the place an object was given.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"

class Unk_d623c0_Tag {};

struct Unk_24ba5a8_Data {
    u8 _0[0x90];
    Unk_239a418_Ref<Unk_239a418> field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data, field_90, 0x90);
extern Unk_24ba5a8_Data* Unk_24ba5a8;

// An object of the field.
class Unk_d62240_Object : public Unk_239a418 {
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
    virtual bool vf17();

    u8 _60[0x31b];
    u8 field_37b;
    u8 _37c[0xac];
    s32 field_428;
    u32 field_42c;
};
PKMN_OFFSET_ASSERT(Unk_d62240_Object, field_37b, 0x37b);
PKMN_OFFSET_ASSERT(Unk_d62240_Object, field_428, 0x428);
PKMN_OFFSET_ASSERT(Unk_d62240_Object, field_42c, 0x42c);

struct Unk_27d6158_Data {
    u8 _0[0xb0];
    Unk_d62240_Object** field_b0;
    Unk_d62240_Object** field_b8;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data, field_b0, 0xb0);
extern Unk_27d6158_Data* Unk_27d6158;

// A place an object can take.
struct Unk_d62240_Slot {
    Unk_239a418_Ref<Unk_239a418_Handle> field_0;
    u8 _8[0x28];
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
    f32 field_50;
    u8 _54[0x10];
    bool field_64;
    u8 _65[0xb];
};
PKMN_SIZE_ASSERT(Unk_d62240_Slot, 0x70);

struct Unk_d62240_Self {
    u8 _0[0x50];
    Unk_d62240_Slot field_50[10];
};
PKMN_OFFSET_ASSERT(Unk_d62240_Self, field_50, 0x50);

Unk_239a418_Type* Unk_d626f0();
void Unk_d623c0(Unk_d623c0_Tag, void*);

inline bool Unk_IsPlaced(Unk_239a498* object) {
    const Unk_239a418_Type* type = object->vf_type();
    const Unk_239a418_Type* kind = Unk_d626f0();
    for (; type != nullptr; type = type->field_0)
        if (type == kind)
            return true;
    return false;
}

// Whether an object of the field is in the place still.
inline u8 Unk_IsTaken(s32 index) {
    Unk_239a418_Ref<Unk_239a418> system = Unk_24ba5a8->field_90;
    u8 taken = 0;
    for (Unk_d62240_Object **it = Unk_27d6158->field_b0, **end = Unk_27d6158->field_b8; it != end;
         ++it) {
        if (!((*it)->field_37b & 4) || (*it)->vf17())
            continue;
        Unk_239a498& interface = **it;
        if (!Unk_IsPlaced(&interface))
            continue;
        Unk_d62240_Object* object =
            reinterpret_cast<Unk_d62240_Object*>(reinterpret_cast<u64>(&interface) - 0x50);
        if (object->field_42c != 1 && object->field_42c != 2)
            continue;
        if (object->field_428 == index)
            taken = 1;
    }
    return taken;
}

// 0x7100d62240
void Unk_d62240(Unk_d62240_Self* self, s32 a1) {
    if (static_cast<u32>(a1) >= 10)
        return;
    if (!self->field_50[a1].field_64)
        return;
    if (Unk_IsTaken(a1))
        return;
    Unk_d623c0(Unk_d623c0_Tag(), &self->field_50[a1]);
    self->field_50[a1].field_0.Reset();
    self->field_50[a1].field_30 = 0;
    self->field_50[a1].field_38 = 0;
    self->field_50[a1].field_40 = 0;
    self->field_50[a1].field_48 = 0;
    self->field_50[a1].field_50 = 10000.0f;
    self->field_50[a1].field_64 = false;
}

// Frees the place taken for the object of this handle.
// 0x7100d62500
void Unk_d62500(Unk_d62240_Self* self, Unk_239a418_Ref<Unk_239a418_Handle> object) {
    for (s32 i = 0; i < 10; ++i) {
        if (self->field_50[i].field_64 && self->field_50[i].field_0.m_ptr == object.m_ptr) {
            Unk_d623c0(Unk_d623c0_Tag(), &self->field_50[i]);
            self->field_50[i].field_0.Reset();
            self->field_50[i].field_30 = 0;
            self->field_50[i].field_38 = 0;
            self->field_50[i].field_40 = 0;
            self->field_50[i].field_48 = 0;
            self->field_50[i].field_50 = 10000.0f;
            self->field_50[i].field_64 = false;
            return;
        }
    }
}
