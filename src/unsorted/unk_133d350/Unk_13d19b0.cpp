// Scope: common
//
// Unk_2435b08, a request on Unk_2434918 (src/unsorted/unk_133d350/Unk_2434918.h) about the
// player and a field object: its constructor (handles to both, the angle between them,
// whether the object is a person), and whether the object's head, or the effect over it,
// is within 100 of the player's height.
#include <math.h>

#include <vector>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Lock.h"
#include "gflib3/Unk_VectorMath.h"
#include "unsorted/Unk_TextName.h"
#include "unsorted/unk_133d350/Unk_2434918.h"

namespace nn {
namespace util {
namespace detail {
extern const float FloatPi;
extern const float FloatDegree180;
}  // namespace detail
}  // namespace util
}  // namespace nn

// Constant between translation units (0x7101f24998).
extern const f32 Unk_1f24998;

struct Unk_23e4758;
template <class T>
bool Unk_61a530(Unk_239a498* object);

// A field object, as the manager's list holds them.
class Unk_23dcdd0 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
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
    virtual bool vf17();  // gone: skipped when looking objects up

    // The object as a T, or null when it isn't one: through its +0x50 interface.
    template <class T>
    T* Unk_Cast() {
        Unk_239a498* object = this;
        const Unk_239a418_Type* type = object->vf_type();
        const Unk_239a418_Type* kind = T::Unk_GetType();
        for (; type != nullptr; type = type->field_0)
            if (type == kind)
                return static_cast<T*>(object);
        return nullptr;
    }

    // Whether it is an Unk_23e4758, and then itself.
    Unk_23dcdd0* Unk_AsCharacter() { return Unk_61a530<Unk_23e4758>(this) ? this : nullptr; }

    u8 _60[0x54];
    f32 field_b4;
    u8 _b8[0xe8];
    u64 field_1a0;
    u8 _1a8[0x4f2];
    bool field_69a;
};
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_b4, 0xb4);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_69a, 0x69a);
struct Unk_27d6158_Object {
    u8 _0[0xb0];
    std::vector<Unk_23dcdd0*> field_b0;
};
extern Unk_27d6158_Object* Unk_27d6158;

// The first object of the id that isn't gone.
inline Unk_239a418_Ref<Unk_23dcdd0> Unk_Find(const u64& id) {
    for (auto& object : Unk_27d6158->field_b0) {
        Unk_23dcdd0* found = object->Unk_Cast<Unk_23dcdd0>();
        if (found != nullptr && found->field_1a0 == id && !object->vf17())
            return Unk_239a418_Ref<Unk_23dcdd0>(found);
    }
    return Unk_239a418_Ref<Unk_23dcdd0>(nullptr);
}
using Unk_Handle = Unk_239a418_Ref<Unk_239a418_Handle>;

Unk_23dcdd0* Unk_d25bd0();
f32 Unk_d29160(void* a0, void* a1);
u32 Unk_d22ce0(void* a0, void* name);
inline f32 Unk_ToDegree(f32 angle) {
    return angle * (nn::util::detail::FloatDegree180 / nn::util::detail::FloatPi);
}
inline f32 Unk_Angle(const Unk_Handle& a, const Unk_Handle& b) {
    return Unk_d29160(const_cast<Unk_Handle*>(&a), const_cast<Unk_Handle*>(&b));
}

struct Unk_13ce3d0_Request {
    u64 field_0;
    s64 field_8;
    s64 field_10;
    s64 field_18;
    u64 field_20;
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_13ce3d0_Request, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13ce3d0_Request, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13ce3d0_Request, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13ce3d0_Request, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_13ce3d0_Request, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_13ce3d0_Request, field_28, 0x28);
void Unk_13ce3d0(void* self, void* request);
struct Unk_2435b08_118 {
    u8 _0[0x338];
    u64 field_338;
};
struct __attribute__((packed)) Unk_2435b08_100 {
    u8 _0[0x84];
    Unk_2435b08_118* field_84;
};
struct Unk_2435b08_Arg {
    Unk_2435b08_100* field_0;
    struct {
        u64 field_8;
        bool field_10;
    } field_8;
};

class Unk_2435b08 : public Unk_2434918 {
public:
    Unk_2435b08(u64 arg1, void* arg2, void* arg3);
    ~Unk_2435b08() override;
    bool Unk_13d1cd0();

    Unk_2435b08_Arg field_100;
    Unk_2435b08_118* field_118;
    u64 field_120 = 0;
    bool field_128 = false;
    f32 field_12c = 0;
    f32 field_130 = 0;
    bool field_134 = false;
    bool field_135 = false;
    f32 field_138 = 0;
    Unk_Handle field_140;
    Unk_Handle field_148;
};
PKMN_OFFSET_ASSERT(Unk_2435b08, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_2435b08, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_2435b08, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_2435b08, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_2435b08, field_12c, 0x12c);
PKMN_OFFSET_ASSERT(Unk_2435b08, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_2435b08, field_134, 0x134);
PKMN_OFFSET_ASSERT(Unk_2435b08, field_135, 0x135);
PKMN_OFFSET_ASSERT(Unk_2435b08, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_2435b08, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_2435b08, field_148, 0x148);

struct Unk_cfa610_Model;
struct Unk_13d1cd0_JointData {
    u8 _0[0x40];
    s32 field_40;
};
struct Unk_13d1cd0_Joint {
    u8 _0[0xd0];
    f32 field_d0[4];
    u8 _e0[0x40];
    Unk_cfa610_Model* field_120;
    const Unk_13d1cd0_JointData* field_128;
};
PKMN_SIZE_ASSERT(Unk_13d1cd0_Joint, 0x130);
struct Unk_cfa610_Model {
    u8 _0[0x1b8];
    Unk_13d1cd0_Joint* field_1b8;
};
struct Unk_239ca40 {
    u8 _0[0x350];
    Unk_cfa610_Model* field_350;
};
struct Unk_27771c8;
template <class T>
struct Unk_59bee0_Tag {};
template <class T>
T* Unk_59bee0(Unk_27771c8* owner, const Unk_59bee0_Tag<T>& tag);
template <>
Unk_239ca40* Unk_59bee0<Unk_239ca40>(Unk_27771c8* owner, const Unk_59bee0_Tag<Unk_239ca40>& tag);
s32 Unk_612ef0(const Unk_cfa610_Model* model, const Unk_5cfaf0_Name& name);
void Unk_612f70(Unk_cfa610_Model* model, s32 index);
bool Unk_d281f0(void* id);

inline Unk_239a418_Ref<Unk_23dcdd0> Unk_LockObject(const Unk_Handle& handle) {
    return handle.m_ptr != nullptr ? Unk_Lock<Unk_23dcdd0>(handle.m_ptr)
                                   : Unk_239a418_Ref<Unk_23dcdd0>();
}
inline Unk_23dcdd0* Unk_LockCharacter(const Unk_Handle& handle) {
    Unk_239a418_Ref<Unk_23dcdd0> object = Unk_LockObject(handle);
    return object.m_ptr->Unk_AsCharacter();
}
inline Unk_13d1cd0_Joint* Unk_FindJoint(Unk_cfa610_Model* model, const Unk_5cfaf0_Name& name) {
    s32 index = Unk_612ef0(model, name);
    if (index < 0)
        return nullptr;
    return &model->field_1b8[index];
}
inline f32 Unk_JointHeight(const Unk_13d1cd0_Joint* joint) {
    Unk_cfa610_Model* model = joint->field_120;
    s32 index = joint->field_128->field_40;
    Unk_612f70(model, index);
    return model->field_1b8[index].field_d0[1];
}

// 0x71013d1cd0
bool Unk_2435b08::Unk_13d1cd0() {
    Unk_23dcdd0* object = Unk_LockCharacter(field_148);
    if (object == nullptr)
        return false;
    Unk_239ca40* owner = Unk_59bee0<Unk_239ca40>(reinterpret_cast<Unk_27771c8*>(object),
                                                 Unk_59bee0_Tag<Unk_239ca40>());
    if (owner == nullptr)
        return false;
    Unk_13d1cd0_Joint* joint;
    if (Unk_d281f0(&field_100.field_8.field_8)) {
        joint = Unk_FindJoint(owner->field_350, Unk_TextName("EffOverHead01").Name());
    } else {
        joint = Unk_FindJoint(owner->field_350, Unk_TextName("loc_eff_head").Name());
    }
    if (joint == nullptr)
        return false;
    f32 height = Unk_JointHeight(joint);
    if (height <= 100.0f) {
        const Unk_23dcdd0* player = Unk_d25bd0();
        return height + (object->field_b4 - player->field_b4) <= 100.0f;
    }
    return false;
}

// 0x71013d19b0
Unk_2435b08::Unk_2435b08(u64 arg1, void* arg2, void* arg3)
    : Unk_2434918(arg1, static_cast<const u64*>(arg2)),
      field_100(*static_cast<const Unk_2435b08_Arg*>(arg3)) {
    field_118 = field_100.field_0->field_84;
    Unk_23dcdd0* player = Unk_d25bd0();
    field_140 = player->vf2();
    field_148 = Unk_Find(field_100.field_8.field_8).Get()->vf2();
    player->field_69a = true;
    field_120 = player->field_1a0;
    f32 angle = fabsf(Unk_ToDegree(Unk_Angle(Unk_Handle(field_140), Unk_Handle(field_148))));
    if (angle < Unk_1f24998)
        field_100.field_8.field_10 = false;
    if (Unk_d22ce0(&field_148, &const_cast<Unk_5cfaf0_Name&>(Unk_TextName("fi_npc_type").Name())) ==
        2)
        field_128 = true;
    field_135 = Unk_13d1cd0();
    if (!field_135) {
        Unk_13ce3d0_Request request = {
            0, static_cast<s64>(field_120), static_cast<s64>(field_100.field_8.field_8), -1, 1, 1};
        Unk_13ce3d0(field_100.field_0, &request);
    }
    field_118->field_338 = 0;
}
