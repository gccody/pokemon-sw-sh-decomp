// Scope: common
//
// The function of a callable that Unk_d03660_Object (vtable 0x71023e63a8,
// named Unk_23e6398 after it; its constructor is 0x7100d03660) sets with
// itself in 0x7100d03710 (not decompiled), with the other three (0x7100d03e40,
// 0x7100d03e50 and 0x7100d03e60, src/unsorted/leaf/Unk_d03e40.cpp). The class
// is on Unk_23dee88 (vtable 0x71023dee98, constructor 0x7100c8c840), on
// Unk_23dcdd0, both redeclared here as they're used. Placeholder names: rename
// once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23dcdd0.h"

// The class the object is on, as it's used: its own slot 69, and a flag it
// gives (0x7100c8cd60, not decompiled).
class Unk_23dee88 : public Unk_23dcdd0 {
public:
    ~Unk_23dee88() override;
    // 0x7100c8d040 (not decompiled)
    virtual bool vf69();

    // 0x7100c8cd60 (not decompiled)
    bool Unk_c8cd60();

    u8 _4b0[0x580 - 0x4b0];
    f32 field_580;
};
PKMN_OFFSET_ASSERT(Unk_23dee88, field_580, 0x580);

class Unk_d03660_Object : public Unk_23dee88 {
public:
    ~Unk_d03660_Object() override;

    u8 field_584;
    u8 field_585;
};
PKMN_OFFSET_ASSERT(Unk_d03660_Object, field_584, 0x584);
PKMN_OFFSET_ASSERT(Unk_d03660_Object, field_585, 0x585);

// Unk_23dcdd0's functions on the elements of its field_448 whose first word
// is the name given (0x7100c6ccb0 and 0x7100c6ceb0, not decompiled). Free
// functions: Unk_23dcdd0.h doesn't declare them.
void Unk_c6ccb0(Unk_23dcdd0* self, const u64& name, bool a, bool b, bool c);
void Unk_c6ceb0(Unk_23dcdd0* self, const u64& name);

// The two names the object's elements go by (its constructor passes them to
// 0x7100c6cf50 too).
static const u64 Unk_1f24db8 = 0x2b54a10988a48ce0;
static const u64 Unk_1f24dc0 = 0x742c363f284c0867;

// What the callable holds: the object.
struct Unk_d03d70 {
    Unk_d03660_Object* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d03d70, field_0, 0x0);

// 0x7100d03d70: the base's slot 19; then field_585 follows the object's slot
// 69, with the second name passed to Unk_c6ccb0 when it becomes set and to
// Unk_c6ceb0 while it's clear; and the first time Unk_c8cd60 gives the flag
// while field_585 is clear, field_584 is set and the first name is passed to
// Unk_c6ccb0.
void Unk_d03d70_call(const Unk_d03d70* self) {
    Unk_d03660_Object* object = self->field_0;
    object->Unk_23dee88::vf19();
    if (object->vf69()) {
        if (!object->field_585)
            Unk_c6ccb0(object, Unk_1f24dc0, false, true, false);
        object->field_585 = 1;
    } else {
        object->field_585 = 0;
        Unk_c6ceb0(object, Unk_1f24dc0);
    }
    if (!object->field_584 && object->Unk_c8cd60() && !object->field_585) {
        object->field_584 = 1;
        Unk_c6ccb0(object, Unk_1f24db8, false, true, false);
    }
}
