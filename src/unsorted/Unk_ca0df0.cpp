// Scope: common
//
// The turn of a character on its place (Unk_23e0b50): it waits, starts its motion and how long that
// takes, turns a bit each frame, and stops. Placeholder names: rename once the classes are known.
#include <arm_neon.h>
#include <math.h>
#include <types.h>

#include <flatbuffers/flatbuffers.h>

#include "contents/pokecamp/source/Unk_LockIf.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_VectorMath.h"
#include "unsorted/Unk_23ef5a8.h"
#include "unsorted/Unk_d0c0.h"
#include "unsorted/Unk_d4d590.h"

class Unk_b33500_Self : public Unk_239a418 {};
struct Unk_b4c060;
struct Unk_ca0df0_Global {
    u8 _0[0x78];
    const Unk_b4c060* field_78;
};
PKMN_OFFSET_ASSERT(Unk_ca0df0_Global, field_78, 0x78);
extern Unk_ca0df0_Global* Unk_24ba5a8;
extern Unk_5cfaf0_Name Unk_27d9c10;

struct Unk_ca0df0_Rotation {
    float32x4_t v;
};

// How a character turns, from a file: whether it's loaded, and its table.
struct Unk_ca0df0_Data : flatbuffers::Table {
    f32 field_6() const { return GetField<f32>(6, 0.0f); }
    f32 field_8() const { return GetField<f32>(8, 0.0f); }
    f32 field_a() const { return GetField<f32>(10, 0.0f); }
    f32 field_c() const { return GetField<f32>(12, 0.0f); }  // how fast
};
struct Unk_11364d0_Resource {
    u8 _0[0x130];
    const Unk_ca0df0_Data* field_130;
};
PKMN_OFFSET_ASSERT(Unk_11364d0_Resource, field_130, 0x130);
bool Unk_116bb10(Unk_11364d0_Resource* self);
inline const Unk_ca0df0_Data* Unk_Root(Unk_11364d0_Resource* resource) {
    return Unk_116bb10(resource) ? resource->field_130 : nullptr;
}
inline const Unk_ca0df0_Data* Unk_RootOf(Unk_11364d0_Resource* resource) {
    Unk_116bb10(resource);
    return resource->field_130;
}
struct Unk_116bb80;
struct Unk_59a520;

class Unk_ca0df0_Turn : public Unk_27effd0 {
public:
    Unk_23ef5a8_Owner* Unk_Owner() const { return reinterpret_cast<Unk_23ef5a8_Owner*>(field_70); }

    u8 _78[0x8];
    Unk_ca0df0_Rotation field_80;  // from
    Unk_ca0df0_Rotation field_90;  // to
    u32 field_a0;                  // the way it turns
    f32 field_a4;                  // how much each frame
    f32 field_a8;                  // how much so far
    s32 field_ac;                  // the frames before it starts
    s32 field_b0;                  // the frames it takes
    Unk_5cfaf0_Name field_b8;
    f32 field_d8;  // by how many degrees
    bool field_dc;
    s32 field_e0;
    Unk_11364d0_Resource* field_e8;
    u8 _f0[0x18];
    bool field_108;
};
PKMN_OFFSET_ASSERT(Unk_ca0df0_Turn, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_ca0df0_Turn, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_ca0df0_Turn, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_ca0df0_Turn, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_ca0df0_Turn, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_ca0df0_Turn, field_108, 0x108);

// 0x71023e0c50, 0x71023e0c68 and 0x71023e0c80: what the turn sets of the motions.
extern const Unk_5cfad0_Literal Unk_23e0c50 __attribute__((visibility("hidden")));
extern const Unk_5cfad0_Literal Unk_23e0c68 __attribute__((visibility("hidden")));
extern const Unk_5cfad0_Literal Unk_23e0c80 __attribute__((visibility("hidden")));

using Unk_ca0df0_Handle = Unk_239a418_Ref<Unk_239a418_Handle>;
using Unk_ca0df0_System = Unk_239a418_Ref<Unk_b33500_Self>;
Unk_ca0df0_System Unk_b4c060_call(const Unk_b4c060* self);
Unk_239a418_Ref<Unk_239a418> Unk_b33a30(const Unk_b33500_Self* self,
                                        Unk_239a418_Ref<Unk_239a418> object);
bool Unk_d24480(void* handle);
bool Unk_116bb80_check(const Unk_116bb80* self);
bool Unk_ca13f0(void* self);
bool Unk_ca1b20(void* self);
void Unk_ca1d80(void* self);
bool Unk_ca1f00(void* self);
void Unk_ca2240(void* self);
void Unk_b95d30(void* system, void* handle, u64 name, f32 value);
void Unk_b963f0(void* system, void* handle, u64 name);
void Unk_59a520_set(Unk_59a520* self, bool value);
struct Unk_ca0df0_Model : Unk_239a418 {
    static const Unk_239a418_Type* Unk_GetType() { return Unk_b4a5e0(); }
};

// The functions as they're called here, with the references they take by value: their declarations
// (as elsewhere) have pointers for them.
using Unk_IsStill = bool (*)(Unk_ca0df0_Handle handle);
using Unk_SetValue = void (*)(Unk_ca0df0_System system,
                              Unk_ca0df0_Handle handle,
                              const Unk_5cfaf0_Name& name,
                              f32 value);
using Unk_SetTrigger = void (*)(Unk_ca0df0_System system,
                                Unk_ca0df0_Handle handle,
                                const Unk_5cfaf0_Name& name);
using Unk_ModelOf = Unk_ca0df0_Handle (*)(const Unk_b33500_Self* system, Unk_ca0df0_Handle handle);

inline Unk_ca0df0_Handle&& Unk_Move(Unk_ca0df0_Handle&& handle) {
    return static_cast<Unk_ca0df0_Handle&&>(handle);
}
inline bool Unk_IsStillAt(Unk_23ef5a8_Owner* owner) {
    return reinterpret_cast<Unk_IsStill>(Unk_d24480)(Unk_Move(owner->vf2()));
}

void Unk_ca1620(Unk_ca0df0_Turn* self);

inline void Unk_Set(Unk_ca0df0_Turn* self,
                    const Unk_ca0df0_System& system,
                    const Unk_5cfad0_Literal& name,
                    f32 value) {
    reinterpret_cast<Unk_SetValue>(Unk_b95d30)(system, Unk_Move(self->Unk_Owner()->vf2()),
                                               name.Unk_5cfad0(), value);
}

// 0x7100ca0df0
void Unk_ca0df0(void* a0) {
    Unk_ca0df0_Turn* self = static_cast<Unk_ca0df0_Turn*>(a0);
    self->field_64 = self->field_60;
    self->vf13();
    Unk_23ef5a8_Owner* owner = self->Unk_Owner();
    switch (self->field_60) {
        case 1:
            if (self->field_a0 == 0) {
                self->field_60 = 7;
                self->field_69 = true;
                self->field_6a = false;
                break;
            }
            if (self->field_ac >= 1) {
                self->Unk_SetState(2);
                break;
            }
            goto start;
        case 2:
            if (--self->field_ac > 0)
                break;
        start:
            if (Unk_IsStillAt(owner)) {
                if (!Unk_ca1b20(self))
                    break;
                Unk_ca1d80(self);
                self->Unk_SetState(3);
            } else {
                if (!Unk_ca13f0(self))
                    break;
                Unk_ca1620(self);
                self->Unk_SetState(4);
            }
            break;
        case 3: {
            if (!Unk_116bb10(self->field_e8) &&
                !Unk_116bb80_check(reinterpret_cast<const Unk_116bb80*>(self->field_e8)))
                break;
            if (Unk_Root(self->field_e8) != nullptr) {
                const Unk_5cfad0_Literal first = Unk_23e0c50;
                const Unk_5cfad0_Literal second = Unk_23e0c68;
                const Unk_5cfad0_Literal third = Unk_23e0c80;
                Unk_ca0df0_System system = Unk_b4c060_call(Unk_24ba5a8->field_78);
                Unk_Set(self, system, first, Unk_RootOf(self->field_e8)->field_8());
                Unk_Set(self, system, second, Unk_RootOf(self->field_e8)->field_6());
                Unk_Set(self, system, third, Unk_RootOf(self->field_e8)->field_a());
            }
            Unk_ca1620(self);
            self->Unk_SetState(4);
            break;
        }
        case 4:
            if (!Unk_ca1f00(self))
                break;
            self->field_e0 = 0;
            self->Unk_SetState(5);
        case 5:
            if (--self->field_b0 <= 0) {
                reinterpret_cast<Unk_ca0df0_Rotation&>(owner->field_a0) = self->field_90;
                owner->field_c0 = true;
                if (Unk_IsStillAt(owner)) {
                    self->Unk_Owner()->vf53(Unk_5cfaf0_Name("turn"), false);
                    self->Unk_SetState(6);
                    break;
                }
                goto stop;
            }
            self->field_a8 = self->field_a4 + self->field_a8;
            owner->Unk_SetRotation(Unk_65d220(self->field_80.v, self->field_90.v, self->field_a8));
            break;
        case 6:
            if (!Unk_ca1b20(self))
                break;
        stop:
            self->Unk_SetState(7);
            Unk_ca2240(self);
            self->field_69 = true;
            break;
    }
}

// A rotation's inverse: its conjugate over its squared length, or the conjugate if that's 0.
inline float32x4_t Unk_Inverse(float32x4_t q) {
    const float32x4_t c = Unk_Conjugate(q);
    const float32x4_t lengthSq = Unk_LengthSq(q);
    float32x4_t recip = vrecpeq_f32(lengthSq);
    recip = vmulq_f32(recip, vrecpsq_f32(recip, lengthSq));
    recip = vmulq_f32(recip, vrecpsq_f32(recip, lengthSq));
    const uint32x4_t zero = vceqq_f32(lengthSq, vdupq_n_f32(0.0f));
    return vbslq_f32(zero, c, vmulq_f32(c, recip));
}

// 0x7100ca1620
void Unk_ca1620(Unk_ca0df0_Turn* self) {
    if (!Unk_IsStillAt(self->Unk_Owner())) {
        Unk_ca0df0_Handle handle = self->Unk_Owner()->vf2();
        Unk_ca0df0_System system = Unk_b4c060_call(Unk_24ba5a8->field_78);
        reinterpret_cast<Unk_SetTrigger>(Unk_b963f0)(system, handle, self->field_b8);
        reinterpret_cast<Unk_SetValue>(Unk_b95d30)(system, handle, Unk_27d9c10, self->field_d8);
        return;
    }
    Unk_ca0df0_System system = Unk_b4c060_call(Unk_24ba5a8->field_78);
    Unk_ca0df0_Handle model =
        reinterpret_cast<Unk_ModelOf>(Unk_b33a30)(system.m_ptr, Unk_Move(self->Unk_Owner()->vf2()));
    if (model.m_ptr != nullptr && model.m_ptr->field_54.load(std::memory_order_acquire) != 0)
        Unk_59a520_set(
            reinterpret_cast<Unk_59a520*>(Unk_LockIf<Unk_ca0df0_Model>(model.m_ptr).m_ptr), false);
    if (!Unk_116bb80_check(reinterpret_cast<const Unk_116bb80*>(self->field_e8)) &&
        !self->field_108) {
        const Unk_13bd600_Vector turn = {
            Unk_Multiply(Unk_Inverse(self->field_80.v), self->field_90.v)};
        const f32 angle = fabsf(vgetq_lane_f32(Unk_9733f0(turn), 1));
        const f32 speed = Unk_RootOf(self->field_e8)->field_c();
        const s32 frames = angle / speed * 30.0f;
        self->field_b0 = frames;
        self->field_a4 = 1.0f / static_cast<f32>(frames);
    }
    self->Unk_Owner()->vf53(Unk_5cfaf0_Name("turn"), true);
}
