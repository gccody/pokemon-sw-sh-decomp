// Scope: common
// A motion (a handle to a gflib3 motion object, src/contents/pokecamp's
// Unk_5b9220_Motion): its names (the object's at +0x28, +0x48 and +0x68, an
// empty one without an object), its frame and weight, whether it has a
// parent (+0x88, then +0x118) and the parent's name and frame; and two
// 0x30-byte objects made from a motion, a name and a value. Placeholder
// names: rename once the classes are known.
#include <types.h>

#include "battle/battle_logic/source/netwatch/Unk_8a9570.h"

struct Unk_5b9220_Motion {
    void* field_0;
};
PKMN_SIZE_ASSERT(Unk_5b9220_Motion, 0x8);

// The motion object's accessors (src/unsorted/leaf/Unk_596d30.cpp): its
// names, what +0x88 holds, what that holds at +0x118, and the parent
// motion object that holds at +0x80.
struct Unk_5b6420;
struct Unk_5b6430;
struct Unk_5b6440;
struct Unk_5b6490;
struct Unk_5b6530;
struct Unk_5b8150;

const Unk_8a9570_Name* Unk_5b6420_getField28Ptr(Unk_5b6420* self);
const Unk_8a9570_Name* Unk_5b6430_getField48Ptr(Unk_5b6430* self);
const Unk_8a9570_Name* Unk_5b6440_getField68Ptr(Unk_5b6440* self);
const Unk_5b6530* Unk_5b6490_getField88(const Unk_5b6490* self);
const Unk_5b8150* Unk_5b6530_getField118(const Unk_5b6530* self);
void* Unk_5b8150_getField80(const Unk_5b8150* self);

// The motion object's frame and weight.
f32 Unk_5b6550(const void* motion);
f32 Unk_5b6e90(const void* motion);

// What +0x118 of what the motion object holds at +0x88 holds: the parent's
// holder.
static inline const Unk_5b8150* Unk_5b9150_Parent(const Unk_5b9220_Motion& motion) {
    return Unk_5b6530_getField118(
        Unk_5b6490_getField88(static_cast<const Unk_5b6490*>(motion.field_0)));
}

// 0x71005b9150
const Unk_8a9570_Name& Unk_5b9150(const Unk_5b9220_Motion& motion) {
    if (motion.field_0 == nullptr)
        return Unk_8a9570_Name::Default();
    return *Unk_5b6420_getField28Ptr(static_cast<Unk_5b6420*>(motion.field_0));
}

// 0x71005b9220
const Unk_8a9570_Name& Unk_5b9220(const Unk_5b9220_Motion& motion) {
    if (motion.field_0 == nullptr)
        return Unk_8a9570_Name::Default();
    return *Unk_5b6430_getField48Ptr(static_cast<Unk_5b6430*>(motion.field_0));
}

// 0x71005b92f0
const Unk_8a9570_Name& Unk_5b92f0(const Unk_5b9220_Motion& motion) {
    if (motion.field_0 == nullptr)
        return Unk_8a9570_Name::Default();
    return *Unk_5b6440_getField68Ptr(static_cast<Unk_5b6440*>(motion.field_0));
}

// 0x71005b93c0
f32 Unk_5b93c0(const Unk_5b9220_Motion& motion) {
    if (motion.field_0 != nullptr)
        return Unk_5b6550(motion.field_0);
    return 0.0f;
}

// 0x71005b93e0
f32 Unk_5b93e0(const Unk_5b9220_Motion& motion) {
    if (motion.field_0 != nullptr)
        return Unk_5b6e90(motion.field_0);
    return 0.0f;
}

// 0x71005b9400
bool Unk_5b9400(const Unk_5b9220_Motion& motion) {
    if (motion.field_0 == nullptr)
        return false;
    const Unk_5b6530* holder =
        Unk_5b6490_getField88(static_cast<const Unk_5b6490*>(motion.field_0));
    if (holder == nullptr)
        return false;
    return Unk_5b6530_getField118(holder) != nullptr;
}

// 0x71005b9430
const Unk_8a9570_Name& Unk_5b9430(const Unk_5b9220_Motion& motion) {
    if (!Unk_5b9400(motion))
        return Unk_8a9570_Name::Default();
    return *Unk_5b6420_getField28Ptr(
        static_cast<Unk_5b6420*>(Unk_5b8150_getField80(Unk_5b9150_Parent(motion))));
}

// 0x71005b9520
f32 Unk_5b9520(const Unk_5b9220_Motion& motion) {
    if (Unk_5b9400(motion))
        return Unk_5b6550(Unk_5b8150_getField80(Unk_5b9150_Parent(motion)));
    return 0.0f;
}

// Two objects made from a motion, a name (its fields, the reference one
// whose copy tests what it stored, as Unk_2398848_Event's in
// src/gflib3/Unk_5b2810.h) and a value (0x71005b95f0 and
// 0x71005b9670 get the value).
class Unk_5b9580 {
public:
    Unk_5b9580(const Unk_5b9220_Motion& motion, const Unk_8a9570_Name& name, u64 value);

    Unk_5b9220_Motion field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    Unk_239a418_Ref2<Unk_239a418> field_20;
    u64 field_28;
};
PKMN_SIZE_ASSERT(Unk_5b9580, 0x30);
PKMN_OFFSET_ASSERT(Unk_5b9580, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_5b9580, field_28, 0x28);

class Unk_5b9600 {
public:
    Unk_5b9600(const Unk_5b9220_Motion& motion, const Unk_8a9570_Name& name, u64 value);

    Unk_5b9220_Motion field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    Unk_239a418_Ref2<Unk_239a418> field_20;
    u64 field_28;
};
PKMN_SIZE_ASSERT(Unk_5b9600, 0x30);
PKMN_OFFSET_ASSERT(Unk_5b9600, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_5b9600, field_28, 0x28);

// 0x71005b9580
Unk_5b9580::Unk_5b9580(const Unk_5b9220_Motion& motion, const Unk_8a9570_Name& name, u64 value)
    : field_0(motion),
      field_8(name.field_0),
      field_10(name.field_8),
      field_18(name.field_10),
      field_20(name.field_18),
      field_28(value) {}

// 0x71005b9600
Unk_5b9600::Unk_5b9600(const Unk_5b9220_Motion& motion, const Unk_8a9570_Name& name, u64 value)
    : field_0(motion),
      field_8(name.field_0),
      field_10(name.field_8),
      field_18(name.field_10),
      field_20(name.field_18),
      field_28(value) {}
