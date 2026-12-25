// Scope: common
//
// A state of the battle spot (vtable 0x71023cd708, its constructor
// 0x7100acca80, its vf7 and vf8 0x7100b02720 and 0x7100b02950): a class on
// Unk_23c93a0 with optional results (a flag, then the value), and the
// callables its vf8 makes, which each hold the state weakly (the object and
// the handle that counts its references) and act only while the handle still
// has references. Their copies and destructors are in
// src/unsorted/leaf/Unk_b072e0.cpp. Placeholder names: rename once the classes
// are known.
#include <types.h>

#include "contents/btl_spot/source/state/Unk_b06cf0_23cd558.h"
#include "contents/btl_spot/source/state/Unk_b06cf0_23cd6f8.h"
#include "contents/btl_spot/source/state/Unk_b182f0.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_23f43c8.h"

// 0x7100acc960
template Unk_23cd6f8* Unk_New::Create<Unk_23cd6f8>(Unk_239a418_Allocator*,
                                                   Unk_239a418_Ref<Unk_239a418>&&,
                                                   Unk_239a418_Ref<Unk_239a418>&&);

// 0x7100b06cf0, 0x7100b06db0 (D0), thunks 0x7100b06e70/0x7100b06f30 (+0x48)
// and 0x7100b06ff0/0x7100b070b0 (+0x50)
Unk_23cd6f8::~Unk_23cd6f8() {}

// 0x7100b02940
void Unk_23cd6f8::vf9() {}

// The battle spot's state class (src/contents/btl_spot/source/state/
// Unk_afb530.cpp), as far as it's used here: its type getter, out of line
// (0x7100ac5b50), and a getter of a handle (its +0x60 is the interface at
// +0x50 of the object it counts, as the state's +0x68's is).
class Unk_23cd4a8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
    Unk_239a418_Ref<Unk_239a418_Handle> Unk_afb8c0();
};

// What that handle counts (the placeholder struct of
// src/unsorted/unk_ab9140/Unk_ab95a0.cpp, whose setters are next to
// 0x7100abb710), and the type getter it's tested with, out of line.
class Unk_abb0b0 : public Unk_239a418 {};
const Unk_239a418_Type* Unk_afa5a0();

// Sets the object's optional value (+0x18f8) to the given one.
void Unk_abb710(Unk_abb0b0* self, const Unk_23cd6f8_Optional<Unk_23cd6f8_Value>& value);

// The state a handle counts, or null when there's none or it isn't one.
static inline Unk_23cd4a8* Unk_b07170_AsState(Unk_239a418_Handle* handle) {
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
static inline Unk_abb0b0* Unk_b07170_AsObject(Unk_239a418_Handle* handle) {
    if (handle == nullptr || handle->field_60 == nullptr)
        return nullptr;
    Unk_239a498* object = reinterpret_cast<Unk_239a498*>(handle->field_60);
    const Unk_239a418_Type* type = object->vf_type();
    const Unk_239a418_Type* kind = Unk_afa5a0();
    for (; type != nullptr; type = type->field_0)
        if (type == kind)
            return static_cast<Unk_abb0b0*>(object);
    return nullptr;
}

// The state, the values for a 16-byte value and another size, and the
// state's handle.
struct Unk_b07170 {
    Unk_23cd6f8* field_0;
    u32 field_8;
    u32 field_c;
    Unk_239a418_Handle* field_10;
};
PKMN_OFFSET_ASSERT(Unk_b07170, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b07170, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_b07170, field_10, 0x10);

// 0x7100b07170
void Unk_b07170_call(const Unk_b07170* self, const void* const* data_, const u64* size_) {
    // Read first, like the state: the callable's parameters.
    const void* data = *data_;
    u64 size = *size_;
    Unk_23cd6f8* target = self->field_0;
    if (self->field_10 != nullptr && self->field_10->field_54.load() != 0) {
        if (size == sizeof(Unk_23cd6f8_Value)) {
            target->field_a8 = *static_cast<const Unk_23cd6f8_Value*>(data);
            {
                Unk_239a418_Ref<Unk_239a418_Handle> ref =
                    Unk_b07170_AsState(
                        reinterpret_cast<Unk_239a418_Handle*>(target->field_68.m_ptr))
                        ->Unk_afb8c0();
                Unk_abb0b0* object = Unk_b07170_AsObject(ref.m_ptr);
                Unk_abb710(object, Unk_23cd6f8_Optional<Unk_23cd6f8_Value>(target->field_a8));
            }
            target->field_a0 = self->field_8;
            target->field_9c = true;
        } else {
            target->field_a0 = self->field_c;
            target->field_9c = true;
        }
    }
}

// 0x7100b07380
void Unk_b07380_call(const Unk_b07170* self, const u32* result) {
    u32 value = *result;  // read first, like the state
    Unk_23cd6f8* target = self->field_0;
    if (self->field_10 != nullptr && self->field_10->field_54.load() != 0) {
        if (value == 1) {
            target->field_a0 = self->field_8;
            target->field_9c = true;
        } else {
            target->field_a0 = self->field_c;
            target->field_9c = true;
        }
    }
}

// The state, its value and the state's handle.
struct Unk_b07460 {
    Unk_23cd6f8* field_0;
    u32 field_8;
    Unk_239a418_Handle* field_10;
};
PKMN_OFFSET_ASSERT(Unk_b07460, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b07460, field_10, 0x10);

// 0x7100b07460
void Unk_b07460_call(const Unk_b07460* self) {
    Unk_23cd6f8* target = self->field_0;
    if (self->field_10 != nullptr && self->field_10->field_54.load() != 0) {
        target->field_98 = self->field_8;
        // The value goes to the object of the state's object (unchecked: a
        // missing one is passed as null).
        {
            Unk_239a418_Ref<Unk_239a418_Handle> ref =
                Unk_b07170_AsState(reinterpret_cast<Unk_239a418_Handle*>(target->field_68.m_ptr))
                    ->Unk_afb8c0();
            Unk_abb0b0* object = Unk_b07170_AsObject(ref.m_ptr);
            Unk_abb710(object, Unk_23cd6f8_Optional<Unk_23cd6f8_Value>(target->field_a8));
        }
    }
}

// 0x7100b07630
void Unk_b07630_call(const Unk_b07460* self) {
    Unk_23cd6f8* target = self->field_0;
    if (self->field_10 != nullptr && self->field_10->field_54.load() != 0)
        target->field_98 = self->field_8;
}

// What the optional at +0xac of Unk_23cdd28 holds (0x40 bytes, aligned to 4).
struct Unk_23cdd28_B0 {
    u32 field_0[0x10];
};
static_assert(sizeof(Unk_23cdd28_B0) == 0x40, "Unk_23cdd28_B0");

// A state (vtable 0x71023cdd28, its vf7 and vf8 0x7100b0fcf0 and
// 0x7100b10130), 0x108 bytes.
// claims Unk_23cdd28
class Unk_23cdd28 : public Unk_23c93a0 {
public:
    // 0x7100accd70
    Unk_23cdd28(Unk_239a418_Ref<Unk_239a418> field_60, Unk_239a418_Ref<Unk_239a418> field_68)
        : Unk_23c93a0(field_60, field_68),
          field_88(0x18),
          field_8c(false),
          field_94(false),
          field_98(),
          field_a0(false),
          field_a8(false),
          field_f0(0),
          field_f8(),
          field_100() {}
    ~Unk_23cdd28() override;
    void vf7() override;
    u32 vf8() override;
    void vf9() override;

    u32 field_88;
    bool field_8c;
    u32 field_90;
    bool field_94;
    Unk_239a418_Ref<Unk_239a418> field_98;
    bool field_a0;
    u32 field_a4;
    bool field_a8;
    Unk_23cd6f8_Optional<Unk_23cdd28_B0> field_ac;
    u64 field_f0;
    Unk_239a418_Ref<Unk_239a418> field_f8;
    Unk_239a418_Ref<Unk_239a418> field_100;
};
PKMN_OFFSET_ASSERT(Unk_23cdd28, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23cdd28, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_23cdd28, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_23cdd28, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23cdd28, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23cdd28, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23cdd28, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_23cdd28, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_23cdd28, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_23cdd28, field_100, 0x100);
PKMN_SIZE_ASSERT(Unk_23cdd28, 0x108);

// 0x7100b10120
void Unk_23cdd28::vf9() {}

// 0x7100accc50
template Unk_23cdd28* Unk_New::Create<Unk_23cdd28>(Unk_239a418_Allocator*,
                                                   Unk_239a418_Ref<Unk_239a418>&&,
                                                   Unk_239a418_Ref<Unk_239a418>&&);

// 0x7100afc4b0
void Unk_23cd558::vf9() {}

// 0x7100acc840
template Unk_23cd558* Unk_New::Create<Unk_23cd558>(Unk_239a418_Allocator*,
                                                   Unk_239a418_Ref<Unk_239a418>&&,
                                                   Unk_239a418_Ref<Unk_239a418>&&);
