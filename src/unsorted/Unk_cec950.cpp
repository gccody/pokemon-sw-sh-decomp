// Scope: common
//
// The bicycle, each frame it's ridden: it goes where the player is, turns with
// the stick, and raises the dust of the ground it runs on. Placeholder names:
// rename once the classes are known.
#include <arm_neon.h>
#include <stdio.h>

#include <vector>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_d0c0.h"

class Unk_23dcdd0;

namespace nn {
namespace util {
namespace detail {
extern const f32 FloatDegree180;
extern const f32 FloatPi;
}  // namespace detail
}  // namespace util
}  // namespace nn

struct Unk_cec950_Vec {
    float32x4_t v;
};

const Unk_239a418_Type* Unk_ce00e0();

// A component of an object, on gflib3's object.
class Unk_cec950_Component : public Unk_239a418 {
public:
    // The component as a T, or null when it isn't one: through its +0x50 interface.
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
};

// The component that takes the player somewhere (src/unsorted/Unk_d4cac0.cpp).
class Unk_23ea598 : public Unk_cec950_Component {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_ce00e0());
        return &type;
    }
};

// What the bicycle and the player are.
class Unk_cec950_Object {
public:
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
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual f32 vf47(const void* name, f32 none);
    virtual void vf48(const void* name, f32 value);

    void Unk_SetPosition(const Unk_cec950_Vec& position) {
        field_b0 = position;
        field_c0 = true;
    }
    void Unk_SetRotation(const Unk_cec950_Vec& rotation) {
        field_a0 = rotation;
        field_c0 = true;
    }

    // The first component that is a T, or null.
    template <class T>
    T* Unk_GetComponent() const {
        for (Unk_cec950_Component* component : field_208) {
            if (T* found = component->Unk_Cast<T>())
                return found;
        }
        return nullptr;
    }

    u8 _8[0xa0 - 8];
    Unk_cec950_Vec field_a0;  // the rotation
    Unk_cec950_Vec field_b0;  // the position
    bool field_c0;
    u8 _c1[0x208 - 0xc1];
    std::vector<Unk_cec950_Component*> field_208;
    u8 _220[0x560 - 0x220];
};
PKMN_OFFSET_ASSERT(Unk_cec950_Object, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_cec950_Object, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_cec950_Object, field_208, 0x208);
PKMN_SIZE_ASSERT(Unk_cec950_Object, 0x560);

// The bicycle.
class Unk_cec950_Self : public Unk_cec950_Object {
public:
    u64 field_560;  // the ground
    u8 _568[4];
    f32 field_56c;  // how far it turns, in radians
    f32 field_570;
    u8 _574[0x580 - 0x574];
    u64 field_580;  // the effects it raises, by name
    u64 field_588;
    bool field_590;  // whether it raises what follows whatever the ground is
    u64 field_598;
    u8 _5a0[0x630 - 0x5a0];
    u32 field_630;
    bool field_634;
};
PKMN_OFFSET_ASSERT(Unk_cec950_Self, field_56c, 0x56c);
PKMN_OFFSET_ASSERT(Unk_cec950_Self, field_580, 0x580);
PKMN_OFFSET_ASSERT(Unk_cec950_Self, field_598, 0x598);
PKMN_OFFSET_ASSERT(Unk_cec950_Self, field_634, 0x634);

struct Unk_cec950_Field : public Unk_239a418 {
    u8 _60[0x758];
    Unk_239a418_Ref2<Unk_239a418> field_7b8;  // the table of effects
};
PKMN_OFFSET_ASSERT(Unk_cec950_Field, field_7b8, 0x7b8);

struct Unk_24ba5a8_Type {
    u8 _0[0x90];
    Unk_239a418_Ref2<Unk_cec950_Field> field_90;
};
extern Unk_24ba5a8_Type* Unk_24ba5a8;

struct Unk_e36820_Rotation;
extern u8 Unk_27d9bd0;
extern u8 Unk_27d9cb0;
extern u8 Unk_27d9cd0;
extern const f32 Unk_1f24fe8;
extern const f32 Unk_1f24ff8;

// Placeholders: the signatures are what the calls pass.
void Unk_ced290(void* self, void* player);
float32x4_t Unk_971950(const Unk_e36820_Rotation& rotation);
float32x4_t Unk_972c70(f32 x, f32 y, f32 z);
float32x4_t Unk_65d220(const float32x4_t& from, const float32x4_t& to, f32 t);
u64 Unk_d25c50();  // the place's name, hashed
Unk_239a418_Ref2<Unk_239a418> Unk_e910e0(void* field);
bool Unk_e46ca0(void* self);
u32 Unk_d63270();
void* Unk_ce0300(void* table, void* ground);
u32 Unk_ce0440(u64 table, void* entry);
const char* Unk_ce0570(void* table, void* entry, u32 kind, u32 arg3, u32 index);
void Unk_c6ccb0(Unk_23dcdd0* self, const u64& name, bool arg2, bool arg3, bool arg4);
void Unk_c6ceb0(Unk_23dcdd0* self, const u64& name);

namespace {

constexpr u64 kNoName = 0xcbf29ce484222645;

inline f32 Unk_Clamp(f32 value, f32 min, f32 max) {
    return value < min ? min : (max < value ? max : value);
}

inline f32 Unk_Lerp(f32 from, f32 to, f32 at) {
    return from + (to - from) * at;
}

}  // namespace

// 0x7100cec950
void Unk_cec950(void* bike, void* rider) {
    auto* self = static_cast<Unk_cec950_Self*>(bike);
    auto* player = static_cast<Unk_cec950_Object*>(rider);
    auto* object = reinterpret_cast<Unk_23dcdd0*>(self);
    if (self->field_634)
        Unk_ced290(self, player);

    {
        float32x4_t angles =
            Unk_971950(reinterpret_cast<const Unk_e36820_Rotation&>(player->field_a0));
        Unk_cec950_Vec rotation;
        rotation.v =
            Unk_972c70(vgetq_lane_f32(angles, 1), self->field_56c, vgetq_lane_f32(angles, 2));
        rotation.v = Unk_65d220(player->field_a0.v, rotation.v, 0.5f);
        player->Unk_SetRotation(rotation);
    }
    if (player->vf47(&Unk_27d9bd0, 0.0f) == Unk_1f24fe8)
        player->vf48(&Unk_27d9cd0, self->field_570 == 0.0f ? 1.0f : self->field_570);
    self->Unk_SetPosition(player->field_b0);
    self->Unk_SetRotation(player->field_a0);

    f32 lean = self->vf47(&Unk_27d9cb0, 0.0f);
    f32 turn = self->field_56c * (nn::util::detail::FloatDegree180 / nn::util::detail::FloatPi);
    player->vf48(&Unk_27d9cb0, Unk_Lerp(lean, -Unk_Clamp(turn, -Unk_1f24ff8, Unk_1f24ff8), 0.5f));
    f32 speed = self->vf47(&Unk_27d9bd0, 0.0f);

    Unk_239a418_Ref2<Unk_cec950_Field> field = Unk_24ba5a8->field_90;
    Unk_239a418_Ref2<Unk_239a418> table = field.m_ptr->field_7b8;
    u64 ground = self->field_560;
    Unk_23ea598* taken = player->Unk_GetComponent<Unk_23ea598>();
    bool none = taken == nullptr;
    if (table.m_ptr != nullptr && Unk_d25c50() != 0xa88ac04602050b95 &&
        (speed > 0.0f || self->field_590) && none) {
        Unk_239a418_Ref2<Unk_239a418> save = Unk_e910e0(field.m_ptr);
        if (!Unk_e46ca0(save.m_ptr))
            self->field_630 = Unk_d63270();
        if (void* entry = Unk_ce0300(table.m_ptr, &ground)) {
            u64 first = kNoName;
            u64 second = kNoName;
            if (self->field_590) {
                first = self->field_598;
                second = self->field_598;
            }
            if (first == kNoName) {
                first = kNoName;
                if (const char* effect = Unk_ce0570(table.m_ptr, entry, 1, self->field_630, 0)) {
                    char path[0x80];
                    snprintf(path, sizeof(path), "bin/field/effect/particle/ef_cyc_running/%s.ptcl",
                             effect);
                    first = Unk_5cfaf0_Name::Hash(path);
                }
                second = kNoName;
                if (const char* effect = Unk_ce0570(table.m_ptr, entry, 1, self->field_630, 1)) {
                    char path[0x80];
                    snprintf(path, sizeof(path), "bin/field/effect/particle/ef_cyc_running/%s.ptcl",
                             effect);
                    second = Unk_5cfaf0_Name::Hash(path);
                }
                u32 kind = Unk_ce0440(reinterpret_cast<u64>(table.m_ptr), entry);
                if (speed < 1.5f && kind != 3) {
                    first = kNoName;
                    second = kNoName;
                }
            }
            if (self->field_580 != kNoName && self->field_580 != first) {
                Unk_c6ceb0(object, self->field_580);
                self->field_580 = kNoName;
            }
            if (self->field_588 != kNoName && self->field_588 != second) {
                Unk_c6ceb0(object, self->field_588);
                self->field_588 = kNoName;
            }
            if (first != kNoName && self->field_580 != first) {
                self->field_580 = first;
                Unk_c6ccb0(object, self->field_580, true, false, false);
            }
            if (second != kNoName && self->field_588 != second) {
                self->field_588 = second;
                Unk_c6ccb0(object, self->field_588, true, false, false);
            }
        }
    }
    if (!self->field_590) {
        u32 stop = taken != nullptr || speed <= 0.0f;
        if (self->field_580 != kNoName && stop) {
            Unk_c6ceb0(object, self->field_580);
            self->field_580 = kNoName;
        }
        if (self->field_588 != kNoName && stop) {
            Unk_c6ceb0(object, self->field_588);
            self->field_588 = kNoName;
        }
    }
}
