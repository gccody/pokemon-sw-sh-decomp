// Scope: common
//
// Unk_d56dd0_Object (vtable 0x71023ebd88, Unk_23ebd78 in the generated
// src/unsorted/types/Unk_d57880.cpp, which writes its type getter), one of the
// objects the classes on Unk_23e14a8 make (src/unsorted/Unk_23e14a8.h), on
// Unk_ce3a10_Object (src/unsorted/Unk_d56dd0.h): its constructor, its slots 13
// and 19, its destructor (D1, D0 and thunks), and the members that read the
// object its field_550 handle holds. Placeholder names: rename once the
// classes are known.
#include "unsorted/Unk_d56dd0.h"

#include <arm_neon.h>
#include <types.h>

#include <algorithm>
#include <vector>

#include "contents/common/cast.h"
#include "gflib3/Unk_5b4370.h"
#include "gflib3/Unk_5cbe20.h"
#include "gflib3/Unk_Lock.h"
#include "unsorted/Unk_d0c0.h"

// What field_2b0 and field_350 point to, as the slots use them: a reference
// to a handle.
struct Unk_d56e60_Owner {
    u8 _0[0x80];
    Unk_239a418_Ref<Unk_239a418_Handle> field_80;
};
PKMN_OFFSET_ASSERT(Unk_d56e60_Owner, field_80, 0x80);

// The class on Unk_5cbe20 (src/gflib3/Unk_5cb760.cpp) the owners' handles
// hold: its type getter here is the out-of-line copy (0x71005cbcf0).
class Unk_23991b0 : public Unk_5cbe20 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};

// The object field_550's handle holds (vtable 0x71023ecd28), as the members
// use it: a count, a name (a character array) and a flag. Its type getter is
// in Unk_d57370.cpp.
class Unk_23ecd18 : public Unk_239a418 {
public:
    u8 _60[0x590];
    u32 field_5f0;
    char field_5f4[0x34];
    u8 _628[0x90];
    u8 field_6b8;
};
PKMN_OFFSET_ASSERT(Unk_23ecd18, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_23ecd18, field_5f4, 0x5f4);
PKMN_OFFSET_ASSERT(Unk_23ecd18, field_6b8, 0x6b8);

// The camp's models, as src/contents/pokecamp/source/Unk_119da60.cpp has
// them: a model's parts, each named by a hash.
struct Unk_d57580_Part {
    u64 field_0;
    u8 _8[0x18];
};
PKMN_SIZE_ASSERT(Unk_d57580_Part, 0x20);

// A model (0x4c0 bytes) and its parts (+0xd8).
struct Unk_d57580_Model {
    // The index of the part with the hash, -1 when there's none.
    s32 Unk_FindPart(u64 hash) const {
        auto it =
            std::find_if(field_d8.begin(), field_d8.end(),
                         [hash](const Unk_d57580_Part& part) { return part.field_0 == hash; });
        if (it == field_d8.end())
            return -1;
        return static_cast<s32>(it - field_d8.begin());
    }

    u8 _0[0xd8];
    std::vector<Unk_d57580_Part> field_d8;
    u8 _f0[0x4c0 - 0xf0];
};
PKMN_SIZE_ASSERT(Unk_d57580_Model, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_d57580_Model, field_d8, 0xd8);

struct Unk_d57580_Models {
    u8 _0[0x290];
    Unk_d57580_Model* field_290;
};
PKMN_OFFSET_ASSERT(Unk_d57580_Models, field_290, 0x290);

// The models by name: what finds one's index (0x7100614680), and where they
// are (+0x8).
struct Unk_614680_Self {
    u64 field_0;
    Unk_d57580_Models* field_8;
};
PKMN_SIZE_ASSERT(Unk_614680_Self, 0x10);

s32 Unk_614680(Unk_614680_Self* self, const Unk_5b4150_Name& name);

// Where each model's parts are put (0xc8 bytes): a vector per part.
struct Unk_d57580_Placement {
    u8 _0[0x80];
    std::vector<float32x4_t> field_80;
    u8 _98[0xc8 - 0x98];
};
PKMN_SIZE_ASSERT(Unk_d57580_Placement, 0xc8);
PKMN_OFFSET_ASSERT(Unk_d57580_Placement, field_80, 0x80);

// The type 0x71027d6250 (its getter is out of line, 0x7100619640).
class Unk_2399d08 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};

// The camp (the type 0x71027d6260), as Unk_d57580 uses it: its models and
// where their parts are put.
class Unk_239ca40 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399d08::Unk_GetType());
        return &type;
    }

    u8 _60[0x210 - 0x60];
    Unk_614680_Self field_210;
    u8 _220[0x320 - 0x220];
    std::vector<Unk_d57580_Placement> field_320;
};
PKMN_OFFSET_ASSERT(Unk_239ca40, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_239ca40, field_320, 0x320);

// 0x7100d63430 (not decompiled): the vector the tent's cloth is put at.
float32x4_t Unk_d63430(u32 arg);

// 0x7100d57370 (Unk_d57370.cpp): the object as an Unk_23ecd18, or null when
// it isn't one.
Unk_23ecd18* Unk_d57370(Unk_239a498& object);

// 0x7100c9dcd0 (not decompiled): the object a weak reference's handle holds,
// while it is alive (its type is on Unk_27771d8's, as Unk_23c1a68's is).
Unk_239a418_Ref<Unk_23c1a68> Unk_c9dcd0(const Unk_239a418_Ref<Unk_239a418_Handle>& handle);

// Unk_23ddd68's slot 13 (0x7100c85770, not decompiled), with the parameters
// and the result the slot has (as src/field/content/Unk_d041f0.cpp declares
// it): Unk_23dc940.h declares vf13 returning nothing.
bool Unk_c85770(Unk_23ddd68* self,
                void* arg,
                Unk_239a418_Ref<Unk_239a418> first,
                Unk_239a418_Ref<Unk_239a418> second,
                Unk_239a418_Ref<Unk_239a418> third,
                u64 field_2a8,
                u64 field_348);

// Its destructor is inline: its D1 (0x7100d57780), D0 (0x7100d57800) and
// thunks (0x7100d578f0/0x7100d57970 for +0x48, 0x7100d57bd0/0x7100d57c50 for
// +0x50) are emitted with its vtable. They let go of field_550, then run the
// bases' destructors, inlined down to Unk_23dcdd0's.
class alignas(16) Unk_d56dd0_Object : public Unk_ce3a10_Object {
public:
    Unk_d56dd0_Object(Unk_239a418_Allocator* allocator,
                      Unk_ccb8c0_Field78& field_78,
                      Unk_ccb8c0_Arg* arg);
    ~Unk_d56dd0_Object() override {}
    void vf19() override;

    void Unk_d57130(bool flag);
    Unk_5cfaf0_Name Unk_d572b0();
    u32 Unk_d574a0();
    u8 Unk_d57510();
    void Unk_d57580(u8 arg);

    Unk_239a418_Ref<Unk_239a418_Handle> field_550;
    bool field_558;
};
static_assert(sizeof(Unk_d56dd0_Object) == 0x560, "Unk_d56dd0_Object");
PKMN_OFFSET_ASSERT(Unk_d56dd0_Object, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_d56dd0_Object, field_558, 0x558);

// The flag of the object an owner's handle holds (while it's alive), if it
// is an Unk_23991b0.
static inline void Unk_d56e60_SetFlag(const Unk_239a418_Ref<Unk_239a418_Handle>& handle,
                                      bool flag) {
    if (handle.m_ptr != nullptr && handle.m_ptr->field_54.load() != 0)
        Unk_Lock<Unk_23991b0>(handle.m_ptr).Get()->field_60 = flag;
}

// 0x7100d56dd0
Unk_d56dd0_Object::Unk_d56dd0_Object(Unk_239a418_Allocator* allocator,
                                     Unk_ccb8c0_Field78& field_78,
                                     Unk_ccb8c0_Arg* arg)
    : Unk_ce3a10_Object(allocator,
                        field_78,
                        const_cast<Unk_ccb8c0_Arg*>(arg->GetPointer<Unk_ccb8c0_Arg>(4))),
      field_550(),
      field_558(true) {
    field_378 |= 0x400000;
}

// 0x7100d56e60: slot 13, as a free function (Unk_23dc940.h declares vf13
// returning nothing): the base's, and when that took, the flags of the
// objects field_2b0's and field_350's handles hold cleared, and its own.
bool Unk_d56e60(Unk_d56dd0_Object* self,
                void* arg,
                Unk_239a418_Ref<Unk_239a418> first,
                Unk_239a418_Ref<Unk_239a418> second,
                Unk_239a418_Ref<Unk_239a418> third,
                u64 field_2a8,
                u64 field_348) {
    if (!Unk_c85770(self, arg, first, second, third, field_2a8, field_348))
        return false;
    Unk_d56e60_Owner* owner = reinterpret_cast<Unk_d56e60_Owner*>(self->field_2b0);
    Unk_239a418_Ref<Unk_239a418_Handle> handle;
    if (owner != nullptr)
        handle = owner->field_80;
    Unk_d56e60_SetFlag(handle, false);
    self->Unk_d57130(false);
    return true;
}

// 0x7100d57130: sets its flag, the byte at +0x238 and the flag of the object
// field_350's handle holds.
void Unk_d56dd0_Object::Unk_d57130(bool flag) {
    Unk_d56e60_Owner* owner = reinterpret_cast<Unk_d56e60_Owner*>(field_350);
    field_558 = flag;
    // A byte: Unk_23dc940.h has the member as a word.
    *reinterpret_cast<u8*>(&field_238) = flag;
    Unk_239a418_Ref<Unk_239a418_Handle> handle;
    if (owner != nullptr)
        handle = owner->field_80;
    Unk_d56e60_SetFlag(handle, flag);
}

// 0x7100d57240: while its flag is set, takes the position and the rotation
// of the object field_550's handle holds.
void Unk_d56dd0_Object::vf19() {
    if (!field_558 || field_550.m_ptr == nullptr)
        return;
    Unk_239a498* object = reinterpret_cast<Unk_239a498*>(field_550.m_ptr->field_60);
    if (object == nullptr || !Unk_61a530<Unk_23dc940>(object))
        return;
    Unk_23dc940* other = static_cast<Unk_23dc940*>(object);
    field_b0.field_8 = other->field_b0.field_8;
    field_b0.field_0 = other->field_b0.field_0;
    field_c0 = 1;
    field_a0.field_8 = other->field_a0.field_8;
    field_a0.field_0 = other->field_a0.field_0;
    field_c0 = 1;
}

// 0x7100d572b0: the name of the object field_550's handle holds.
Unk_5cfaf0_Name Unk_d56dd0_Object::Unk_d572b0() {
    Unk_23ecd18* object = Unk_d57370(*Unk_c9dcd0(field_550).m_ptr);
    if (object == nullptr)
        return Unk_5cfaf0_Name("");
    return Unk_5cfaf0_Name(object->field_5f4);
}

// 0x7100d574a0: the count of the object field_550's handle holds, 1 when
// there's none.
u32 Unk_d56dd0_Object::Unk_d574a0() {
    Unk_23ecd18* object = Unk_d57370(*Unk_c9dcd0(field_550).m_ptr);
    if (object == nullptr)
        return 1;
    return object->field_5f0;
}

// 0x7100d57510: the flag of the object field_550's handle holds.
u8 Unk_d56dd0_Object::Unk_d57510() {
    Unk_23ecd18* object = Unk_d57370(*Unk_c9dcd0(field_550).m_ptr);
    if (object == nullptr)
        return 0;
    return object->field_6b8;
}

// NON_MATCHING: scheduling and pairing only: the original materializes the
// name's hash and characters in two registers and stores them as a pair, and
// loads the parts' begin and end apart (this pairs them).
// 0x7100d57580: puts the cloth of the camp's tent (the object field_400's
// handle holds) where Unk_d63430 says.
void Unk_d56dd0_Object::Unk_d57580(u8 arg) {
    Unk_239ca40* camp = nullptr;
    if (field_400.m_ptr != nullptr)
        camp = Unk_DynamicCast<Unk_239ca40>(reinterpret_cast<Unk_239a498*>(
            reinterpret_cast<Unk_239a418_Handle*>(field_400.m_ptr)->field_60));
    s32 index = Unk_614680(&camp->field_210, Unk_5b4150_Name("unit_obj_tent01_cloth01_01_01_bld"));
    if (index < 0)
        return;
    s32 part = camp->field_210.field_8->field_290[index].Unk_FindPart(0x15083c3ab707041d);
    if (part < 0)
        return;
    float32x4_t value = Unk_d63430(arg);
    camp->field_320.at(index).field_80.at(part) = value;
}
