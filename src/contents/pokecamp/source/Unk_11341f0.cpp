// Scope: common
//
// Gets a pokemon of the camp ready: finds the parts of its owner, gives its members what they work
// on, and finds the joints its effects are at. Placeholder names: rename once the classes are
// known.
#include <stdio.h>

#include <vector>

#include <types.h>

#include "contents/common/cast.h"
#include "contents/pokecamp/source/Unk_11364d0.h"
#include "contents/pokecamp/source/Unk_1139900.h"
#include "contents/pokecamp/source/Unk_1139f10.h"
#include "contents/pokecamp/source/Unk_1172690.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_1163f80.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_d0c0.h"

// What the function answers: a hash and a word.
struct Unk_1f2da68_Value {
    u64 field_0;
    u64 field_8;
};
PKMN_SIZE_ASSERT(Unk_1f2da68_Value, 0x10);
extern const Unk_1f2da68_Value Unk_1f2da68;

class Unk_239ca40;
class Unk_23982a8;
class Unk_241c218;
class Unk_241c508;
class Unk_2419550;
template <class T>
T* Unk_113d860(Unk_27771c8* self, const Unk_59bee0_Tag<T>& tag);

struct Unk_1130c00;
bool Unk_1130c00_check(const Unk_1130c00* self);
struct Unk_1134c70_Self;
Unk_241b710_Self* Unk_1134c70(Unk_1134c70_Self* self, u64 key);
void Unk_1134e80(void* self);
void Unk_11644f0(Unk_241b710_Self* self, Unk_241b710_Callable other);

// What gives the members at +0x370, +0x3e0 and +0x450 their model.
void Unk_116bd80(void* self, void* model);
void Unk_11700e0(void* self, void* model);
void* Unk_116efe0(void* self, void* model);
// What gives the first and the last their files.
void Unk_116c2d0(void* self, void* file);
class Unk_2419f78;
struct Unk_116f0e0_File;
void Unk_116f0e0(Unk_2419f78* self, const Unk_116f0e0_File* file);

struct Unk_11726b0;
void Unk_11726b0_set(Unk_11726b0* self, f32 a1, f32 a2);
struct Unk_1176df0;
Unk_239a418_Ref<Unk_239a418>* Unk_1176df0_getFieldb8Ptr(Unk_1176df0* self);

// The resources of the owner's data, null while they aren't loaded.
Unk_11364d0_Resource* Unk_110c850(void* self);
Unk_11364d0_Resource* Unk_110c8d0(void* self);
Unk_11364d0_Resource* Unk_110c950(Unk_1108720* self);
struct Unk_1108730;
Unk_239a418* Unk_1108730_getField58(const Unk_1108730* self);
void Unk_11294d0(Unk_2419550* self, Unk_239a418_Ref<Unk_239a418> member);

// Where the value with a name is in a model's animation, and what sets it.
struct Unk_59b100;
struct Unk_59b130;
u64 Unk_59b100_call(const Unk_59b100* self, u64 name);
void Unk_59b130_call(const Unk_59b130* self, u64 place, f32 value);

s32 Unk_612ef0(const Unk_cfa610_Model* model, const Unk_5cfaf0_Name& name);

// The functions of the two callables (src/unsorted/leaf/Unk_1129340.cpp and
// src/contents/pokecamp/source/Unk_113d9c0.cpp).
struct Unk_113dd30_Bound;
struct Unk_1164130;
struct Unk_113dd50;
struct Unk_113dd50_arg1;
struct Unk_113dd60;
struct Unk_113dd60_arg1;
struct Unk_113ddd0;
struct Unk_113ddd0_arg1;
struct Unk_113dde0;
struct Unk_113dde0_arg1;
#pragma GCC visibility push(hidden)
u32 Unk_113dd30(Unk_113dd30_Bound* bound, u64* arg);
void Unk_113dd40_update();
void Unk_113dd50_set(const Unk_113dd50* self, Unk_113dd50_arg1* value);
void Unk_113dd60_set(const Unk_113dd60* self, Unk_113dd60_arg1* value);
u32 Unk_113dd70(Unk_113dd30_Bound* bound, Unk_1164130** object);
void Unk_113ddc0_update();
void Unk_113ddd0_set(const Unk_113ddd0* self, Unk_113ddd0_arg1* value);
void Unk_113dde0_set(const Unk_113dde0* self, Unk_113dde0_arg1* value);
#pragma GCC visibility pop

// What has the model (as Unk_1204850_Owner, Unk_1204850.h).
struct Unk_11341f0_Model {
    u8 _0[0x350];
    const Unk_11364d0_Model* field_350;
};
PKMN_OFFSET_ASSERT(Unk_11341f0_Model, field_350, 0x350);

// A joint (Unk_11364d0_Joint), as the list's functions name it.
struct Unk_113ddf0;

// Its class is Unk_2419c38 (src/contents/pokecamp/source/Unk_113c3d0.h).
struct Unk_11341f0_Self {
    u8 _0[0x360];
    Unk_241c508* field_360;
    u8 _368[0x8];
    u8 field_370[0x70];
    u8 field_3e0[0x70];
    u8 field_450[0x90];
    Unk_241c218* field_4e0;
    Unk_2419550* field_4e8;
    u8 _4f0[0x220];
    Unk_239a418_Ref<Unk_239a418> field_710;
    const Unk_11364d0_Joint* field_718;
    const Unk_11364d0_Joint* field_720;
    std::vector<Unk_113ddf0*, Unk_2771620_Allocator<Unk_113ddf0*>> field_728;
};
PKMN_OFFSET_ASSERT(Unk_11341f0_Self, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_11341f0_Self, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_11341f0_Self, field_4e0, 0x4e0);
PKMN_OFFSET_ASSERT(Unk_11341f0_Self, field_710, 0x710);
PKMN_OFFSET_ASSERT(Unk_11341f0_Self, field_728, 0x728);

namespace {
inline Unk_27771c8* Unk_OwnerOf(const Unk_11341f0_Self* self) {
    return Unk_1139900_Owner(reinterpret_cast<const Unk_1139f10_Self*>(self));
}

// Asks the object about what its near shape meets.
inline Unk_241b710_Callable Unk_NearTest(Unk_11341f0_Self* self) {
    Unk_241b710_Callable callable;
    *reinterpret_cast<Unk_11341f0_Self**>(callable.field_20) = self;
    callable.field_0.field_0 =
        reinterpret_cast<bool (*)(void*, Unk_241b710_Self* const&)>(&Unk_113dd30);
    callable.field_0.field_8 = reinterpret_cast<void (*)(void*)>(&Unk_113dd40_update);
    callable.field_0.field_10 = reinterpret_cast<void (*)(const void*, void*)>(&Unk_113dd50_set);
    callable.field_0.field_18 = reinterpret_cast<u64>(&Unk_113dd60_set);
    return callable;
}
// And about its other one.
inline Unk_241b710_Callable Unk_OtherTest(Unk_11341f0_Self* self) {
    Unk_241b710_Callable callable;
    *reinterpret_cast<Unk_11341f0_Self**>(callable.field_20) = self;
    callable.field_0.field_0 =
        reinterpret_cast<bool (*)(void*, Unk_241b710_Self* const&)>(&Unk_113dd70);
    callable.field_0.field_8 = reinterpret_cast<void (*)(void*)>(&Unk_113ddc0_update);
    callable.field_0.field_10 = reinterpret_cast<void (*)(const void*, void*)>(&Unk_113ddd0_set);
    callable.field_0.field_18 = reinterpret_cast<u64>(&Unk_113dde0_set);
    return callable;
}

// A resource's root table, null while it isn't loaded.
inline const Unk_11364d0_Table* Unk_RootOf(Unk_11364d0_Resource* resource) {
    return Unk_116bb10(resource) ? resource->field_130 : nullptr;
}

inline void Unk_SetValue(Unk_23982a8* model, f32 value, const Unk_5cfaf0_Name& name) {
    const u64 place =
        Unk_59b100_call(reinterpret_cast<const Unk_59b100*>(model), reinterpret_cast<u64>(&name));
    Unk_59b130_call(reinterpret_cast<const Unk_59b130*>(model), reinterpret_cast<u64>(&place),
                    value);
}

// The joint with a name, null when the model has none.
inline const Unk_11364d0_Joint* Unk_FindJoint(const Unk_11364d0_Model* model,
                                              const Unk_5cfaf0_Name& name) {
    const s32 index = Unk_612ef0(reinterpret_cast<const Unk_cfa610_Model*>(model), name);
    return index >= 0 ? &model->field_1b8[index] : nullptr;
}
}  // namespace

// 0x71011341f0 (Shield 0x7101134220)
Unk_1f2da68_Value Unk_11341f0(Unk_11341f0_Self* self) {
    self->field_360 = Unk_113d860<Unk_241c508>(Unk_OwnerOf(self), {});
    const Unk_11341f0_Model* owner =
        reinterpret_cast<const Unk_11341f0_Model*>(Unk_59bee0<Unk_239ca40>(Unk_OwnerOf(self), {}));
    Unk_23982a8* model = Unk_59bee0<Unk_23982a8>(Unk_OwnerOf(self), {});
    Unk_241c218* target = Unk_113d860<Unk_241c218>(Unk_OwnerOf(self), {});
    Unk_2419ad0* state = Unk_59bee0<Unk_2419ad0>(Unk_OwnerOf(self), {});
    Unk_241b710_Self* near =
        Unk_1134c70(reinterpret_cast<Unk_1134c70_Self*>(self), 0xf30c61e6459b01fe);
    Unk_241b710_Self* other =
        Unk_1134c70(reinterpret_cast<Unk_1134c70_Self*>(self), 0xdfd58313830a3328);
    if (near == nullptr || model == nullptr || owner == nullptr || target == nullptr ||
        state == nullptr || !Unk_1130c00_check(reinterpret_cast<const Unk_1130c00*>(state)))
        return Unk_1f2da68;

    Unk_116bd80(self->field_370, model);
    Unk_11700e0(self->field_3e0, model);
    Unk_116efe0(self->field_450, model);
    Unk_11644f0(near, Unk_NearTest(self));
    Unk_11644f0(other, Unk_OtherTest(self));
    self->field_4e0 = target;
    Unk_11726b0_set(reinterpret_cast<Unk_11726b0*>(target), 600.0f, 0.34906587f);
    self->field_710 = *Unk_1176df0_getFieldb8Ptr(reinterpret_cast<Unk_1176df0*>(self->field_360));
    Unk_1134e80(self);
    if (Unk_11364d0_Resource* resource = Unk_110c850(self->field_710.m_ptr))
        Unk_116c2d0(self->field_370, const_cast<Unk_11364d0_Table*>(Unk_RootOf(resource)));
    if (Unk_11364d0_Resource* resource = Unk_110c8d0(self->field_710.m_ptr))
        Unk_116f0e0(reinterpret_cast<Unk_2419f78*>(self->field_450),
                    reinterpret_cast<const Unk_116f0e0_File*>(Unk_RootOf(resource)));
    if (Unk_11364d0_Resource* resource =
            Unk_110c950(reinterpret_cast<Unk_1108720*>(self->field_710.m_ptr))) {
        Unk_SetValue(model, Unk_11364d0_Root(resource)->Get<f32>(0x8, 0.0f), "turn_start_duration");
        Unk_SetValue(model, Unk_11364d0_Root(resource)->Get<f32>(0x6, 0.0f), "turn_end_duration");
        Unk_SetValue(model, Unk_11364d0_Root(resource)->Get<f32>(0xa, 0.0f), "turn_start_offset");
    }

    self->field_718 = Unk_FindJoint(owner->field_350, "EffMouth01");
    self->field_720 = Unk_FindJoint(owner->field_350, "EffCenter01");
    for (u32 i = 0;; ++i) {
        char name[0x40];
        snprintf(name, sizeof(name), "EffHeadCenter%02d", i + 1);
        Unk_113ddf0* joint = reinterpret_cast<Unk_113ddf0*>(
            const_cast<Unk_11364d0_Joint*>(Unk_FindJoint(owner->field_350, name)));
        if (joint == nullptr)
            break;
        self->field_728.push_back(joint);
    }

    Unk_2419550* found = Unk_59bee0<Unk_2419550>(Unk_OwnerOf(self), {});
    self->field_4e8 = found;
    if (found == nullptr)
        nn::diag::detail::AbortImpl("", "", "", 0);
    Unk_11294d0(found, Unk_239a418_Ref<Unk_239a418>(Unk_1108730_getField58(
                           reinterpret_cast<const Unk_1108730*>(self->field_710.m_ptr))));
    return {0x44d86c6f774e203b, 0};
}
