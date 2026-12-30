// Scope: common
// Finds the parts of a camp object's owner, and gives the owner the shape of the object ("kwArea")
// and where its eyes are (0x710115e040). Placeholder names: rename once the classes are known.
#include <arm_neon.h>
#include <types.h>

#include "contents/common/cast.h"
#include "contents/pokecamp/source/Unk_11364d0.h"
#include "contents/pokecamp/source/Unk_1139900.h"
#include "contents/pokecamp/source/Unk_1139f10.h"
#include "contents/pokecamp/source/Unk_1172690.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_5db1b0.h"
#include "unsorted/Unk_1163f80.h"
#include "unsorted/Unk_d0c0.h"

// What the function answers: a hash and a word.
struct Unk_1f2da68_Value {
    u64 field_0;
    u64 field_8;
};
PKMN_SIZE_ASSERT(Unk_1f2da68_Value, 0x10);
extern const Unk_1f2da68_Value Unk_1f2da68;

class Unk_241c218;
class Unk_241f068;
class Unk_239ca40;
template <class T>
T* Unk_113d860(Unk_27771c8* self, const Unk_59bee0_Tag<T>& tag);

struct Unk_1130c00;
bool Unk_1130c00_check(const Unk_1130c00* self);
void Unk_1131f60(Unk_2419ad0* self, Unk_1132310_Key key, f32 value);
extern const Unk_5cfad0_Literal Unk_2419118[];

// The shape's functions (src/unsorted/Unk_1163f80.cpp), and what makes one (it's given the
// address of an Unk_New, which it doesn't read).
struct Unk_115f260_Arg;
struct Unk_New {};
Unk_241b710_Self* Unk_115f260(Unk_115f260_Arg* arg, Unk_239a418_Allocator* allocator);
void Unk_5d99d0(Unk_239a418* owner, const Unk_239a418_Ref<Unk_23c1b18>& child);
void Unk_1164020(Unk_241b710_Self* self, const u64& key, const Unk_241b710_Vec& position, f32 size);
void Unk_11640a0(Unk_241b710_Self* self, const u64& key);
void Unk_11644f0(Unk_241b710_Self* self, Unk_241b710_Callable other);
struct Unk_1164140;
struct Unk_1164140_arg1;
void Unk_1164140_set(Unk_1164140* self, const Unk_1164140_arg1* value);
extern const Unk_241b710_Vec Unk_1f07ae0;

s32 Unk_612ef0(const Unk_cfa610_Model* model, const Unk_5cfaf0_Name& name);

// The functions of the shape's callable (src/unsorted/leaf/Unk_11575f0.cpp).
#pragma GCC visibility push(hidden)
struct Unk_115f360;
struct Unk_115f360_arg1;
struct Unk_115f370;
struct Unk_115f370_arg1;
u32 Unk_115f340_get();
void Unk_115f350_update();
void Unk_115f360_set(const Unk_115f360* self, Unk_115f360_arg1* value);
void Unk_115f370_set(const Unk_115f370* self, Unk_115f370_arg1* value);
#pragma GCC visibility pop

// What has the model (as Unk_1204850_Owner, Unk_1204850.h).
struct Unk_115e040_Model {
    u8 _0[0x350];
    const Unk_11364d0_Model* field_350;
};
PKMN_OFFSET_ASSERT(Unk_115e040_Model, field_350, 0x350);

// The object (Unk_241b228, src/contents/pokecamp/source/Unk_241b228.cpp).
struct Unk_115e040_Self {
    u8 _0[0x3a0];
    Unk_241c218* field_3a0;
    Unk_241f068* field_3a8;
    u8 _3b0;
    bool field_3b1;
    u8 _3b2[0x3e];
    float32x4_t field_3f0;
    float32x4_t field_400;
};
PKMN_OFFSET_ASSERT(Unk_115e040_Self, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_115e040_Self, field_3b1, 0x3b1);
PKMN_OFFSET_ASSERT(Unk_115e040_Self, field_3f0, 0x3f0);

inline Unk_27771c8* Unk_115e040_Owner(const Unk_115e040_Self* self) {
    return Unk_1139900_Owner(reinterpret_cast<const Unk_1139f10_Self*>(self));
}

inline Unk_239a418_Ref<Unk_23c1b18> Unk_115e040_Hold(Unk_23c1b18* part) {
    if (part != nullptr)
        static_cast<Unk_239a458*>(part)->vf4();
    Unk_239a418_Ref<Unk_23c1b18> ref;
    ref.m_ptr = part;
    return ref;
}

inline Unk_115f260_Arg* Unk_AddressOf(const Unk_New& object) {
    return reinterpret_cast<Unk_115f260_Arg*>(&const_cast<Unk_New&>(object));
}

inline Unk_241b710_Self* Unk_115e040_MakeShape(Unk_27771c8* owner) {
    Unk_241b710_Self* shape = Unk_115f260(Unk_AddressOf(Unk_New()), owner->field_8);
    Unk_5d99d0(owner, Unk_115e040_Hold(reinterpret_cast<Unk_23c1b18*>(shape)));
    return shape;
}

inline Unk_241b710_Callable Unk_115e040_Test(Unk_115e040_Self* self) {
    Unk_241b710_Callable callable;
    *reinterpret_cast<Unk_115e040_Self**>(callable.field_20) = self;
    callable.field_0.field_0 =
        reinterpret_cast<bool (*)(void*, Unk_241b710_Self* const&)>(&Unk_115f340_get);
    callable.field_0.field_8 = reinterpret_cast<void (*)(void*)>(&Unk_115f350_update);
    callable.field_0.field_10 = reinterpret_cast<void (*)(const void*, void*)>(&Unk_115f360_set);
    callable.field_0.field_18 = reinterpret_cast<u64>(&Unk_115f370_set);
    return callable;
}

// Where the joint with the name is.
inline float32x4_t Unk_115e040_JointPosition(const Unk_11364d0_Model* model,
                                             const Unk_5cfaf0_Name& name) {
    const s32 index = Unk_612ef0(reinterpret_cast<const Unk_cfa610_Model*>(model), name);
    return Unk_11364d0_JointPosition(&model->field_1b8[index]);
}

inline Unk_1132310_Key Unk_115e040_KeyOf(u32 index) {
    return Unk_1139900_Key(Unk_1306f20(Unk_2419118[index]));
}

// 0x710115e040 (Shield 0x710115e070)
Unk_1f2da68_Value Unk_115e040(Unk_115e040_Self* self) {
    self->field_3a0 = Unk_113d860<Unk_241c218>(Unk_115e040_Owner(self), {});
    self->field_3a8 = Unk_59bee0<Unk_241f068>(Unk_115e040_Owner(self), {});
    const Unk_115e040_Model* model = reinterpret_cast<const Unk_115e040_Model*>(
        Unk_59bee0<Unk_239ca40>(Unk_115e040_Owner(self), {}));
    if (self->field_3a0 == nullptr || self->field_3a8 == nullptr ||
        (model == nullptr && !self->field_3b1))
        return Unk_1f2da68;
    Unk_2419ad0* state = Unk_59bee0<Unk_2419ad0>(Unk_115e040_Owner(self), {});
    if (state != nullptr && !Unk_1130c00_check(reinterpret_cast<const Unk_1130c00*>(state)))
        return Unk_1f2da68;

    Unk_241b710_Self* shape = Unk_115e040_MakeShape(Unk_115e040_Owner(self));
    const f32 size = self->field_3b1 ? 500.0f : 400.0f;
    Unk_1164020(shape, Unk_5cfaf0_Name("kwArea").field_0, Unk_1f07ae0, size);
    Unk_11640a0(shape, Unk_5cfaf0_Name("kwArea").field_0);
    Unk_11644f0(shape, Unk_115e040_Test(self));
    if (!self->field_3b1) {
        self->field_3f0 = (Unk_115e040_JointPosition(model->field_350, "LEye") +
                           Unk_115e040_JointPosition(model->field_350, "REye")) *
                          vdupq_n_f32(0.5f);
        self->field_400 = self->field_3f0 + float32x4_t{0.0f, 0.0f, 100.0f, 0.0f};
    }
    {
        Unk_5cfaf0_Name name("kwArea");
        Unk_1164140_set(reinterpret_cast<Unk_1164140*>(shape),
                        reinterpret_cast<const Unk_1164140_arg1*>(&name));
    }
    if (state != nullptr)
        Unk_1131f60(state, Unk_115e040_KeyOf(2), 0.0f);
    return {0x275dbcecced052c0, 0};
}
