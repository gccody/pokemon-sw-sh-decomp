// Scope: common
// What a camp Pokemon (Unk_241ef80) does at its motion event "Pokemon/EffectStart"
// (src/contents/pokecamp/source/Unk_11accc0.cpp: 0x71011ad050). field_178 becomes 2 when there is
// no toy or it is too far away, else 1. Placeholder names: rename once the class is known.
#include <arm_neon.h>
#include <random>

#include <types.h>

#include "contents/common/cast.h"
#include "contents/pokecamp/source/Unk_11accc0.h"
#include "gflib3/Unk_Frame.h"
#include "gflib3/Unk_Random128.h"

struct Unk_11364b0;
void* Unk_11364b0_getField360(const Unk_11364b0* pokemon);
f32 Unk_1176e00(void* self);
inline f32 Unk_11aef30_Size(const void* pokemon) {
    return Unk_1176e00(Unk_11364b0_getField360(static_cast<const Unk_11364b0*>(pokemon)));
}

class Unk_239ca40;
class Unk_23a0708;
class Unk_241c508 {
public:
    u8 _0[0x68];
    Unk_239a418_Ref<Unk_239a418_Handle> field_68;
};
class Unk_241ce10;
struct Unk_ea8c70_List;
template <class T>
T* Unk_113d860(Unk_27771c8* self, const Unk_59bee0_Tag<T>& tag);
s32 Unk_612ef0(const Unk_cfa610_Model* model, const Unk_5cfaf0_Name& name);
void Unk_1131f60(Unk_2419ad0* self, Unk_1132310_Key key, f32 value);
void Unk_11b2fc0(void* self, u32 side);
s8 Unk_6721f0(void* self);
u32 Unk_ea8c70(const Unk_ea8c70_List* list, const u64* key);
void Unk_ea7ec0(void* list, u32 index, u64 values, u32 side, f32 rate);
void Unk_115c910(u64 self, f32 value);
Unk_239a418_Ref<Unk_239a418> Unk_11b14e0();
void Unk_1185b60(Unk_241ce10* self);
extern u8* Unk_24ba608;

struct Unk_11b0d20_Shown {
    u8 _0[0x350];
    Unk_11364d0_Model* field_350;
};
struct Unk_11b0d20_Toy {
    u8 _0[0xe1];
    bool field_e1;
};
struct Unk_11b0d20_Event {
    u8 _0[0x20];
    Unk_239a418_Ref<Unk_239a418> field_20;
};
PKMN_OFFSET_ASSERT(Unk_241c508, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_11b0d20_Shown, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_11b0d20_Toy, field_e1, 0xe1);
PKMN_OFFSET_ASSERT(Unk_11b0d20_Event, field_20, 0x20);
struct Unk_11b0d20_Values {
    f32 field_0;
    f32 field_4;
    f32 field_8;
    f32 field_c;
};

inline Unk_27771c8* Unk_11b0d20_OwnerOf(const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    if (handle.m_ptr == nullptr)
        return nullptr;
    return Unk_DynamicCast<Unk_27771c8>(reinterpret_cast<Unk_239a498*>(handle.m_ptr->field_60));
}

inline const Unk_11364d0_Joint* Unk_11b0d20_FindJoint(const Unk_11364d0_Model* model,
                                                      const Unk_5cfaf0_Name& name) {
    const s32 index = Unk_612ef0(reinterpret_cast<const Unk_cfa610_Model*>(model), name);
    if (index < 0)
        return nullptr;
    return &model->field_1b8[index];
}

inline float32x4_t Unk_11b0d20_JointPlace(const Unk_11364d0_Joint* joint) {
    Unk_11364d0_Model* model = joint->field_120;
    const float32x4_t local = Unk_11364d0_JointPosition(joint);
    const Unk_Frame frame =
        *reinterpret_cast<const Unk_Frame*>(reinterpret_cast<const u8*>(model) + 0x60);
    return Unk_Transform(local, frame);
}

inline void Unk_11b0d20_Shake(void* list,
                              const u64& key,
                              const Unk_11b0d20_Values& values,
                              bool first) {
    const u32 index = Unk_ea8c70(reinterpret_cast<const Unk_ea8c70_List*>(list), &key);
    if (first)
        Unk_ea7ec0(list, index, reinterpret_cast<u64>(&values), 1, 1.0f);
    else
        Unk_ea7ec0(list, index, reinterpret_cast<u64>(&values), 2, 1.0f);
}

inline void* Unk_11b0d20_HeldToy(void* a0) {
    Unk_11accc0_Toy held = Unk_11accc0_Held(a0);
    return held ? held.field_0 : nullptr;
}

enum class Unk_11b0d20_Kind : s8 {
    Unk_0 = 0,
    Unk_1 = 1,
    Unk_2 = 2,
    Unk_3 = 3,
};
// The key and the rate for each kind; another kind leaves both as they are.
inline void Unk_11b0d20_Pick(Unk_11b0d20_Kind kind, u64& key, f32& rate) {
    u64 name;
    f32 speed;
    switch (kind) {
        case Unk_11b0d20_Kind::Unk_0:
            name = 0x4ede1d25aa1d14c8;
            speed = 0.75f;
            break;
        case Unk_11b0d20_Kind::Unk_1:
            name = 0x55c77325ad88b5b8;
            speed = 1.0f;
            break;
        case Unk_11b0d20_Kind::Unk_2:
            name = 0x3a5c28dc38a105aa;
            speed = 1.25f;
            break;
        case Unk_11b0d20_Kind::Unk_3:
            name = 0x3a5c28dc38a105aa;
            speed = 1.25f;
            break;
        default:
            return;
    }
    key = name;
    rate = speed;
}

static u32 Unk_11b0d20_Hit(void* a0) {
    Unk_11accc0_Self* self = static_cast<Unk_11accc0_Self*>(a0);
    void* toy = Unk_11b0d20_HeldToy(a0);
    const float32x4_t here =
        Unk_112ea00(reinterpret_cast<Unk_241b710_Self*>(Unk_11accc0_Pokemon(a0))).v;
    const float32x4_t from = self->field_b0;
    const f32 size = Unk_11aef30_Size(Unk_11accc0_Pokemon(a0));
    if (toy == nullptr)
        return 2;
    const bool stop = Unk_11ae6b0(a0, 30.0f);
    const f32 distance = Unk_Length(vsubq_f32(here, from)) - 200.0f - size;
    if (stop || distance > 100.0f)
        return 2;
    const Unk_11b0d20_Shown* shown = reinterpret_cast<const Unk_11b0d20_Shown*>(
        Unk_59bee0(Unk_1139900_Owner(Unk_11accc0_Pokemon(a0)), Unk_59bee0_Tag<Unk_239ca40>()));
    const Unk_11364d0_Joint* joint =
        Unk_11b0d20_FindJoint(shown->field_350, Unk_5cfaf0_Name("EffCenter01"));
    const float32x4_t place = joint != nullptr ? Unk_11b0d20_JointPlace(joint)
                                               : Unk_11635b0(static_cast<Unk_241b640*>(a0));
    const float32x4_t way = Unk_Normalize(vsubq_f32(Unk_11b2a60(toy), place));
    Unk_2419ad0* state =
        Unk_59bee0(Unk_1139900_Owner(Unk_11accc0_Pokemon(a0)), Unk_59bee0_Tag<Unk_2419ad0>());
    if (state != nullptr)
        Unk_1131f60(state, Unk_1139900_KeyOf(18), 0.0f);
    Unk_11b2fc0(toy, vgetq_lane_f32(way, 0) > 0.0f ? 2 : 1);
    {
        Unk_239a418_Ref<Unk_27e9f48> camp = Unk_11accc0_Camp();
        u8* list = Unk_24ba608 + 0x390;
        Unk_241c508* other =
            Unk_113d860(Unk_1139900_Owner(Unk_11accc0_Pokemon(a0)), Unk_59bee0_Tag<Unk_241c508>());
        Unk_23a0708* info =
            Unk_59bee0(Unk_11b0d20_OwnerOf(other->field_68), Unk_59bee0_Tag<Unk_23a0708>());
        u64 key = 0x55c77325ad88b5b8;
        f32 rate = 1.0f;
        Unk_11b0d20_Pick(static_cast<Unk_11b0d20_Kind>(Unk_6721f0(info)), key, rate);
        const f32 choices[] = {0.75f, 1.0f, 1.25f};
        const f32 choice =
            choices[std::uniform_int_distribution<size_t>(0, 2)(*Unk_24ba5a8->field_98)];
        Unk_11b0d20_Values values;
        values.field_0 = values.field_8 = choice;
        Unk_11b0d20_Shake(list, key, values, static_cast<const Unk_11b0d20_Toy*>(toy)->field_e1);
        Unk_115c910(reinterpret_cast<u64>(camp.m_ptr), rate * choice);
    }
    Unk_1185b60(reinterpret_cast<Unk_241ce10*>(Unk_11b14e0().m_ptr));
    return 1;
}

static bool Unk_11b0d20_On(void* const* captures, Unk_239a418_Ref<Unk_239a418>) {
    void* a0 = *captures;
    const u32 state = Unk_11b0d20_Hit(a0);
    static_cast<Unk_11accc0_Self*>(a0)->field_178 = state;
    return true;
}

// 0x71011b0d20
bool Unk_11b0d20(void* captures, const Unk_11b0d20_Event& event) {
    return Unk_11b0d20_On(static_cast<void* const*>(captures), event.field_20);
}
