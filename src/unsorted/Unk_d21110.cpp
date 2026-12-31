// Scope: common
#include <arm_neon.h>
#include <types.h>

#include <nn/util.h>
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_VectorMath.h"
#include "unsorted/Unk_d9fa10.h"

struct Unk_23e4758;

// An object of the manager's list, by its id (+0x1a0). The one Unk_61a530
// recognises as an Unk_23e4758 holds a model in its part (+0x400).
struct Unk_d21110_Object {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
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
    u8 _8[0x48];
    u64 field_50;
    u8 _58[0x58];
    Unk_Vector field_b0;
    u8 _c0[0xe0];
    s64 field_1a0;
    u8 _1a8[0x1d0];
    u8 field_378;
};
PKMN_OFFSET_ASSERT(Unk_d21110_Object, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_d21110_Object, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_d21110_Object, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_d21110_Object, field_378, 0x378);

struct Unk_27d6158_Data_0 {
    u8 _0[0xb0];
    Unk_d21110_Object** field_b0;
    Unk_d21110_Object** field_b8;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b0, 0xb0);
extern Unk_27d6158_Data_0* Unk_27d6158;

struct Unk_d21110_Part {
    u8 _0[0x60];
    Unk_239a498* field_60;
};
PKMN_OFFSET_ASSERT(Unk_d21110_Part, field_60, 0x60);

struct Unk_d21110_Character {
    // Its matrix, brought up to date.
    const Unk_Rows& Unk_GetRows() {
        if (field_c0) {
            Unk_Rows rows = Unk_RowsOf(field_a0, field_d0);
            field_90 = field_b0;
            field_60.x = rows.x;
            field_60.y = rows.y;
            field_60.z = rows.z;
            field_c0 = false;
        }
        return field_60;
    }

    u8 _0[0x60];
    Unk_Rows field_60;
    float32x4_t field_90;
    float32x4_t field_a0;  // its rotation
    float32x4_t field_b0;  // its place
    bool field_c0;
    float32x4_t field_d0;
    u8 _e0[0xc0];
    s64 field_1a0;
    u8 _1a8[0x258];
    Unk_d21110_Part* field_400;
    u8 _408[0x180];
    bool field_588;
};
PKMN_OFFSET_ASSERT(Unk_d21110_Character, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_d21110_Character, field_400, 0x400);
PKMN_OFFSET_ASSERT(Unk_d21110_Character, field_588, 0x588);

struct Unk_cfa610_Model;
struct Unk_d21110_JointData {
    u8 _0[0x40];
    s32 field_40;
};
struct Unk_d21110_Joint {
    u8 _0[0xa0];
    float32x4_t field_a0[4];
    u8 _e0[0x40];
    Unk_cfa610_Model* field_120;
    const Unk_d21110_JointData* field_128;
};
PKMN_SIZE_ASSERT(Unk_d21110_Joint, 0x130);
PKMN_OFFSET_ASSERT(Unk_d21110_Joint, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_d21110_Joint, field_120, 0x120);
struct Unk_cfa610_Model {
    u8 _0[0x1b8];
    Unk_d21110_Joint* field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_cfa610_Model, field_1b8, 0x1b8);
struct Unk_d21110_ModelOwner {
    u8 _0[0x350];
    Unk_cfa610_Model* field_350;
};
PKMN_OFFSET_ASSERT(Unk_d21110_ModelOwner, field_350, 0x350);

template <class T0>
bool Unk_61a530(Unk_239a498*);
s32 Unk_612ef0(const Unk_cfa610_Model*, const Unk_5cfaf0_Name&);
void Unk_612f70(Unk_cfa610_Model*, s32);
void Unk_cf13a0(void*, f32, f32, u32, u32);
void Unk_d27650(void*, void*, u32, u32, bool, bool);

template <>
inline Unk_239a418_Ref<Unk_d21110_Character>::Unk_239a418_Ref(Unk_d21110_Character* ptr)
    : m_ptr(ptr) {
    if (ptr != nullptr)
        Unk_CountOf(ptr)->vf2();
}
template <>
inline Unk_239a418_Ref<Unk_d21110_Character>::Unk_239a418_Ref(const Unk_239a418_Ref& other)
    : m_ptr(other.m_ptr) {
    if (m_ptr != nullptr)
        Unk_CountOf(m_ptr)->vf2();
}
template <>
inline Unk_239a418_Ref<Unk_d21110_Character>::~Unk_239a418_Ref() {
    if (m_ptr != nullptr) {
        Unk_CountOf(m_ptr)->vf3();
        m_ptr = nullptr;
    }
}
template <>
inline Unk_239a418_Ref<Unk_d21110_Object>::Unk_239a418_Ref(Unk_d21110_Object* ptr) : m_ptr(ptr) {
    if (ptr != nullptr)
        Unk_CountOf(ptr)->vf2();
}
template <>
inline Unk_239a418_Ref<Unk_d21110_Object>::Unk_239a418_Ref(const Unk_239a418_Ref& other)
    : m_ptr(other.m_ptr) {
    if (m_ptr != nullptr)
        Unk_CountOf(m_ptr)->vf2();
}
template <>
inline Unk_239a418_Ref<Unk_d21110_Object>::~Unk_239a418_Ref() {
    if (m_ptr != nullptr) {
        Unk_CountOf(m_ptr)->vf3();
        m_ptr = nullptr;
    }
}

inline Unk_239a418_Ref<Unk_d21110_Character> Unk_d21110_FindCharacter(const s64& id) {
    Unk_27d6158_Data_0* manager = Unk_27d6158;
    Unk_d21110_Object** end = manager->field_b8;
    for (Unk_d21110_Object** it = manager->field_b0; it != end; ++it) {
        void* type = &(*it)->field_50;
        if (!Unk_61a530<Unk_23e4758>(static_cast<Unk_239a498*>(type)))
            continue;
        auto* character = reinterpret_cast<Unk_d21110_Character*>(static_cast<u8*>(type) - 0x50);
        if (character->field_1a0 == id && !(*it)->vf17())
            return Unk_239a418_Ref<Unk_d21110_Character>(character);
    }
    return Unk_239a418_Ref<Unk_d21110_Character>();
}

inline Unk_239a418_Ref<Unk_d21110_Object> Unk_d21110_FindObject(const u64& id) {
    Unk_27d6158_Data_0* manager = Unk_27d6158;
    Unk_d21110_Object** end = manager->field_b8;
    for (Unk_d21110_Object** it = manager->field_b0; it != end; ++it) {
        Unk_d21110_Object* object = *it;
        if (object->field_1a0 == id && object != nullptr && !object->vf17())
            return Unk_239a418_Ref<Unk_d21110_Object>(object);
    }
    return Unk_239a418_Ref<Unk_d21110_Object>();
}

// 0, a half or 1, by how far from 0 an angle is.
inline f32 Unk_d21110_Step(f32 angle, f32 low, f32 high) {
    f32 a = __builtin_fabsf(angle);
    if (a < low)
        return 0.0f;
    if (a < high)
        return 0.5f;
    return 1.0f;
}

inline void Unk_d21110_Set(Unk_239a418_Ref<Unk_d21110_Character> character,
                           u32 a1,
                           u32 a2,
                           bool a3,
                           bool a4,
                           f32 a5,
                           f32 a6,
                           f32 x,
                           f32 y) {
    Unk_d21110_Character* p = character.m_ptr;
    if (!p->field_588 || a4) {
        if (a6 < 0.0f)
            y = -y;
        if (!a3)
            y = 0.0f;
        if (a5 < 0.0f)
            x = -x;
        Unk_cf13a0(p, x, y, a1, a2);
    }
}

inline void Unk_d21110_SetAngles(Unk_239a418_Ref<Unk_d21110_Character> character,
                                 u32 a1,
                                 u32 a2,
                                 bool a3,
                                 bool a4,
                                 f32 a5,
                                 f32 a6) {
    f32 x = Unk_d21110_Step(a5, 30.0f, 60.0f);
    f32 y = Unk_d21110_Step(a6, 5.0f, 18.0f);
    Unk_d21110_Set(character, a1, a2, a3, a4, a5, a6, x, y);
}

// 0x7100d21110
void Unk_d21110(void* id, u32 a1, u32 a2, bool a3, bool a4, f32 a5, f32 a6) {
    Unk_239a418_Ref<Unk_d21110_Character> character =
        Unk_d21110_FindCharacter(*static_cast<s64*>(id));
    if (character.m_ptr != nullptr)
        Unk_d21110_SetAngles(character, a1, a2, a3, a4, a5, a6);
}

inline Unk_d21110_Joint* Unk_d21110_FindJoint(Unk_cfa610_Model* model,
                                              const Unk_5cfaf0_Name& name) {
    s32 index = Unk_612ef0(model, name);
    if (index < 0)
        return nullptr;
    return &model->field_1b8[index];
}

inline Unk_d21110_Joint* Unk_d21110_Head(Unk_d21110_ModelOwner* owner) {
    return Unk_d21110_FindJoint(owner->field_350, "Head");
}

inline Unk_d21110_ModelOwner* Unk_d21110_AsModelOwner(Unk_239a498* object) {
    return Unk_61a530<Unk_239ca40>(object)
               ? reinterpret_cast<Unk_d21110_ModelOwner*>(reinterpret_cast<u64>(object) - 0x50)
               : nullptr;
}

// Defined before its caller: the caller sees that both references are only
// read, so it keeps their pointers in registers over the call.
// 0x7100d27470
void Unk_d27470(Unk_239a418_Ref<Unk_d21110_Character> character,
                Unk_239a418_Ref<Unk_d21110_Object> target,
                u32 a2,
                u32 a3,
                bool a4,
                bool a5) {
    if (character.m_ptr == nullptr || target.m_ptr == nullptr)
        return;
    Unk_Vector position;
    if (target.m_ptr->field_378 & 8) {
        void* type = &target.m_ptr->field_50;
        if (Unk_61a530<Unk_23e4758>(static_cast<Unk_239a498*>(type))) {
            auto* other = reinterpret_cast<Unk_d21110_Character*>(static_cast<u8*>(type) - 0x50);
            Unk_d21110_Joint* head =
                Unk_d21110_Head(Unk_d21110_AsModelOwner(other->field_400->field_60));
            position = target.m_ptr->field_b0;
            if (head != nullptr) {
                Unk_cfa610_Model* model = head->field_120;
                s32 index = head->field_128->field_40;
                Unk_612f70(model, index);
                const Unk_d21110_Joint* joint = &model->field_1b8[index];
                float32x4_t zero = vdupq_n_f32(0.0f);
                float32x4_t x = joint->field_a0[0];
                float32x4_t y = joint->field_a0[1];
                float32x4_t z = joint->field_a0[2];
                float32x4_t w = joint->field_a0[3];
                float32x4_t base = position.value;
                position.value = base + (w + vfmaq_f32(vfmaq_f32(x * zero, zero, y), zero, z));
            }
        } else {
            position = target.m_ptr->field_b0;
        }
    }
    Unk_d21110_Character* p = character.m_ptr;
    void* l0 = p;
    if (p != nullptr)
        Unk_CountOf(p)->vf2();
    Unk_d27650(&l0, &position, a2, a3, a4, a5);
    if (p != nullptr) {
        Unk_CountOf(p)->vf3();
        l0 = nullptr;
    }
}

// 0x7100d21580
void Unk_d21580(void* id, void* target_id, u32 a2, u32 a3, bool a4, bool a5) {
    Unk_239a418_Ref<Unk_d21110_Character> character =
        Unk_d21110_FindCharacter(*static_cast<s64*>(id));
    Unk_239a418_Ref<Unk_d21110_Object> target =
        Unk_d21110_FindObject(*static_cast<u64*>(target_id));
    if (character.m_ptr != nullptr && target.m_ptr != nullptr)
        Unk_d27470(character, target, a2, a3, a4, a5);
}

f32 Unk_13c9e50(f32 cosine);

inline f32 Unk_d27650_Clamp(f32 v, f32 lo, f32 hi) {
    return v < lo ? lo : (v > hi ? hi : v);
}

// The angle between two directions of length 1, in degrees.
inline f32 Unk_d27650_Angle(float32x4_t a, float32x4_t b) {
    return Unk_13c9e50(Unk_d27650_Clamp(Unk_Sum(a * b), -1.0f, 1.0f)) * 180.0f / 3.14159274f;
}

// The shortest rotation from one unit vector to another; half a turn about x for
// opposite ones (as in src/field/content/Unk_cfc100.cpp).
inline float32x4_t Unk_d27650_Between(float32x4_t from, float32x4_t to) {
    float32x4_t cross = Unk_Cross(from, to);
    float32x4_t product = vmulq_f32(from, to);
    float32x2_t sum = vadd_f32(vget_high_f32(product), vget_low_f32(product));
    sum = vpadd_f32(sum, sum);
    float32x4_t cosine = vaddq_f32(vcombine_f32(sum, sum), vdupq_n_f32(1.0f));
    float32x4_t length = vsqrtq_f32(vaddq_f32(cosine, cosine));
    float32x4_t r = vdivq_f32(cross, length);
    float32x4_t half = vmulq_f32(length, vdupq_n_f32(0.5f));
    uint32x4_t opposite = vcgeq_f32(vdupq_n_f32(nn::util::detail::FloatUlp), cosine);
    r = vsetq_lane_f32(vgetq_lane_f32(half, 3), r, 3);
    return vbslq_f32(opposite, float32x4_t{1.0f, 0.0f, 0.0f, 0.0f}, r);
}

// Turns the look by the two angles, if there is a character.
inline void Unk_d27650_Set(const Unk_239a418_Ref<Unk_d21110_Character>& held,
                           u32 a2,
                           u32 a3,
                           bool a4,
                           bool a5,
                           f32 x,
                           f32 y) {
    if (held.m_ptr != nullptr)
        Unk_d21110_SetAngles(held, a2, a3, a4, a5, x, y);
}

// The address of a reference passed by value.
template <typename T>
inline void* Unk_ByValue(T value) {
    return &value;
}

// A vector's part along the ground.
inline float32x4_t Unk_d27650_Level(float32x4_t v) {
    return vcombine_f32(vset_lane_f32(v[0], vdup_n_f32(0.0f), 0),
                        vset_lane_f32(v[2], vdup_n_f32(0.0f), 0));
}

// Turns a character's look to a place.
// 0x7100d27650
void Unk_d27650(void* a0, void* a1, u32 a2, u32 a3, bool a4, bool a5) {
    const auto& character = *static_cast<const Unk_239a418_Ref<Unk_d21110_Character>*>(a0);
    const float32x4_t& place = *static_cast<const float32x4_t*>(a1);
    if (character.m_ptr == nullptr)
        return;
    const float32x4_t rotation = character.m_ptr->field_a0;
    float32x4_t position = character.m_ptr->field_b0;
    Unk_d21110_Joint* head =
        Unk_d21110_Head(Unk_d21110_AsModelOwner(character.m_ptr->field_400->field_60));
    if (head != nullptr) {
        Unk_cfa610_Model* model = head->field_120;
        s32 index = head->field_128->field_40;
        Unk_612f70(model, index);
        const Unk_d21110_Joint* joint = &model->field_1b8[index];
        float32x4_t zero = vdupq_n_f32(0.0f);
        float32x4_t x = joint->field_a0[0];
        float32x4_t y = joint->field_a0[1];
        float32x4_t z = joint->field_a0[2];
        float32x4_t w = joint->field_a0[3];
        position = position + (w + vfmaq_f32(vfmaq_f32(x * zero, zero, y), zero, z));
    }
    const float32x4_t front = {0.0f, 0.0f, 1.0f, 0.0f};
    float32x4_t way = Unk_Normalize(place - position);
    float32x4_t between = Unk_d27650_Between(character.m_ptr->Unk_GetRows().z, front);
    float32x4_t axis = Unk_Cross(front, Unk_Rotate(way, between));
    const f32 signX = axis[1] > 0.0f ? -1.0f : 1.0f;
    const f32 signY = axis[0] > 0.0f ? -1.0f : 1.0f;
    float32x4_t flat = Unk_Normalize(vsetq_lane_f32(0.0f, place - position, 1));
    float32x4_t faced = Unk_Rotate(front, rotation);
    const f32 round = Unk_d27650_Angle(flat, faced);
    way = Unk_Normalize(place - position);
    const f32 up = signY * Unk_d27650_Angle(way, Unk_Normalize(Unk_d27650_Level(way)));
    const f32 tilt = a4 ? up : 0.0f;
    Unk_d27650_Set(character, a2, a3, a4, a5, signX * round, tilt);
}

// Turns the look of the character with an ID to a place.
// 0x7100d21a30
void Unk_d21a30(const s64& id, const float32x4_t& place, u32 a2, u32 a3, bool a4, bool a5) {
    Unk_239a418_Ref<Unk_d21110_Character> character = Unk_d21110_FindCharacter(id);
    if (character.m_ptr != nullptr) {
        Unk_d27650(Unk_ByValue(Unk_239a418_Ref<Unk_d21110_Character>(character)),
                   const_cast<float32x4_t*>(&place), a2, a3, a4, a5);
    }
}
