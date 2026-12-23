// Scope: common
//
// Callables of the battle spot's states (the segment 0x7100afc030-0x7100b01a50):
// each holds the state it sets, weakly (the object and the handle that counts
// its references), and acts only while the handle still has references.
// Their copies and destructors are in src/unsorted/leaf/Unk_b00c80.cpp.
// Placeholder names: rename once the classes are known.
#include <vector>

#include <types.h>

#include "gflib3/Unk_239a418.h"

// What the callables set: a value and the flag that says it's set, and the
// optional values Unk_b00f90 and Unk_b01330 fill (a flag, then the value).
struct Unk_b00e20_Target {
    u8 _0[0x68];
    Unk_239a418_Handle* field_68;
    u8 _70[0x24];
    bool field_94;
    u8 _95[0x3];
    u32 field_98;
    u8 _9c[0x4];
    bool field_a0;
    u8 _a1[0x7];
    u64 field_a8;
    bool field_b0;
    u8 _b1[0x7];
    u64 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_b00e20_Target, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_b00e20_Target, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_b00e20_Target, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_b00e20_Target, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_b00e20_Target, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_b00e20_Target, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_b00e20_Target, field_b8, 0xb8);

// The state and its handle: the callable sets a fixed value.
struct Unk_b00ec0 {
    Unk_b00e20_Target* field_0;
    Unk_239a418_Handle* field_8;
};
PKMN_OFFSET_ASSERT(Unk_b00ec0, field_8, 0x8);

// 0x7100b00ec0
void Unk_b00ec0_call(const Unk_b00ec0* self) {
    Unk_b00e20_Target* target = self->field_0;
    if (self->field_8 != nullptr && self->field_8->field_54.load() != 0) {
        target->field_98 = 0x22;
        target->field_94 = true;
    }
}

// The elements Unk_b00f90 is given: 0x70 bytes behind the vtable 0x71023a2b20
// (whose placeholder class src/unsorted/virtual/Unk_6ab9e0.cpp declares, by
// its slots), its data in a base after the vptr: the copy stores the vptr
// after the fields. The fields are the ones Unk_15afe30_set copies, and the
// base's copy is written out: the original copies field by field, where an
// implicit one copies the run of them as one block.
struct Unk_23a2b20_Data {
    Unk_23a2b20_Data(const Unk_23a2b20_Data& other)
        : field_0(other.field_0),
          field_8(other.field_8),
          field_10(other.field_10),
          field_18(other.field_18),
          field_20(other.field_20),
          field_24(other.field_24),
          field_28(other.field_28),
          field_2c(other.field_2c),
          field_30(other.field_30),
          field_34(other.field_34),
          field_38(other.field_38),
          field_3c(other.field_3c),
          field_40(other.field_40),
          field_44(other.field_44),
          field_48(other.field_48),
          field_4c(other.field_4c),
          field_50(other.field_50),
          field_54(other.field_54),
          field_58(other.field_58),
          field_5c(other.field_5c),
          field_60(other.field_60),
          field_62(other.field_62) {}

    u8 field_0;
    u64 field_8;
    u32 field_10;
    u64 field_18;
    u32 field_20;
    u32 field_24;
    u32 field_28;
    u32 field_2c;
    u32 field_30;
    u32 field_34;
    u32 field_38;
    u32 field_3c;
    u32 field_40;
    u32 field_44;
    u32 field_48;
    u32 field_4c;
    u32 field_50;
    u32 field_54;
    u32 field_58;
    u32 field_5c;
    u16 field_60;
    u16 field_62;
};
static_assert(sizeof(Unk_23a2b20_Data) == 0x68, "Unk_23a2b20_Data");
PKMN_OFFSET_ASSERT(Unk_23a2b20_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a2b20_Data, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a2b20_Data, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23a2b20_Data, field_5c, 0x5c);
PKMN_OFFSET_ASSERT(Unk_23a2b20_Data, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23a2b20_Data, field_62, 0x62);

class Unk_23a2b20 : public Unk_23a2b20_Data {
public:
    virtual void vf0();
    virtual void vf1();
};
static_assert(sizeof(Unk_23a2b20) == 0x70, "Unk_23a2b20");

// The battle spot's state class (src/contents/btl_spot/source/state/
// Unk_afb530.cpp), as far as it's used here: its type getter, out of line
// (0x7100ac5b50), and a getter of a handle (its +0x60 is the interface at
// +0x50 of the object it counts, as the target's +0x68's is).
class Unk_23cd4a8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
    Unk_239a418_Ref<Unk_239a418_Handle> Unk_afb880();
};

// What that handle counts (the placeholder struct of
// src/unsorted/unk_ab9140/Unk_ab95a0.cpp), and what's set in it. Its type
// getter is out of line (0x7100b00b20).
class Unk_abb0b0 : public Unk_239a418 {};

struct Unk_23c8808 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};

// 0x7100b00b20
inline const Unk_239a418_Type* Unk_b00b20() {
    static Unk_239a418_Type type(Unk_23c8808::Unk_GetType());
    return &type;
}

// Its parameter is the element (a copy): the placeholder type its name gives
// is the same 0x70 bytes.
struct Unk_15afe30_arg1;
void Unk_abb0c0_set(Unk_abb0b0* self, const Unk_15afe30_arg1* arg1);

// The state a handle counts, or null when there's none or it isn't one.
static inline Unk_23cd4a8* Unk_b00f90_AsState(Unk_239a418_Handle* handle) {
    if (handle == nullptr || handle->field_60 == nullptr)
        return nullptr;
    Unk_239a498* object = reinterpret_cast<Unk_239a498*>(handle->field_60);
    const Unk_239a418_Type* type = object->vf_type();
    const Unk_239a418_Type* kind = Unk_23cd4a8::Unk_GetType();
    for (; type != nullptr; type = type->field_0)
        if (type == kind)
            return static_cast<Unk_23cd4a8*>(object);
    return nullptr;
}

// The same for the object.
static inline Unk_abb0b0* Unk_b00f90_AsObject(Unk_239a418_Handle* handle) {
    if (handle == nullptr || handle->field_60 == nullptr)
        return nullptr;
    Unk_239a498* object = reinterpret_cast<Unk_239a498*>(handle->field_60);
    const Unk_239a418_Type* type = object->vf_type();
    const Unk_239a418_Type* kind = Unk_23c8a48::Unk_GetType();
    for (; type != nullptr; type = type->field_0)
        if (type == kind)
            return static_cast<Unk_abb0b0*>(object);
    return nullptr;
}

// The state, the values for a given and an empty list, and the state's
// handle.
struct Unk_b00f90 {
    Unk_b00e20_Target* field_0;
    u32 field_8;
    u32 field_c;
    Unk_239a418_Handle* field_10;
};
PKMN_OFFSET_ASSERT(Unk_b00f90, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b00f90, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_b00f90, field_10, 0x10);

// The first element's id goes in the target, the element in the state's
// object (unchecked: a missing one is passed as null).
// 0x7100b00f90
void Unk_b00f90_call(const Unk_b00f90* self, const std::vector<Unk_23a2b20>& elements) {
    Unk_b00e20_Target* target = self->field_0;
    if (self->field_10 != nullptr && self->field_10->field_54.load() != 0) {
        if (elements.empty()) {
            target->field_98 = self->field_c;
            target->field_94 = true;
        } else {
            target->field_a8 = elements[0].field_60;
            target->field_a0 = true;
            {
                Unk_239a418_Ref<Unk_239a418_Handle> ref =
                    Unk_b00f90_AsState(target->field_68)->Unk_afb880();
                Unk_abb0b0* object = Unk_b00f90_AsObject(ref.m_ptr);
                Unk_23a2b20 element = elements.at(0);
                Unk_abb0c0_set(object, reinterpret_cast<const Unk_15afe30_arg1*>(&element));
            }
            target->field_98 = self->field_8;
            target->field_94 = true;
        }
    }
}

// The state, its value and the state's handle.
struct Unk_b01260 {
    Unk_b00e20_Target* field_0;
    u32 field_8;
    Unk_239a418_Handle* field_10;
};
PKMN_OFFSET_ASSERT(Unk_b01260, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b01260, field_10, 0x10);

// 0x7100b01260
void Unk_b01260_call(const Unk_b01260* self) {
    Unk_b00e20_Target* target = self->field_0;
    if (self->field_10 != nullptr && self->field_10->field_54.load() != 0) {
        target->field_98 = self->field_8;
        target->field_94 = true;
    }
}

// 0x7100b01330
void Unk_b01330_call(const Unk_b01260* self, const u64* arg) {
    u64 value = *arg;  // read first, like the object
    Unk_b00e20_Target* target = self->field_0;
    if (self->field_10 != nullptr && self->field_10->field_54.load() != 0) {
        target->field_b8 = value;
        target->field_b0 = true;
        target->field_98 = self->field_8;
        target->field_94 = true;
    }
}
