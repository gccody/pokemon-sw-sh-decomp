// Scope: common
//
// The camp's toy is passed to a pokemon that's ready for it: the camera turns to it, and the toy
// goes to the side it's thrown from. Placeholder names: rename once the classes are known.
#include <arm_neon.h>
#include <cmath>
#include <new>

#include <types.h>

#include "contents/common/cast.h"
#include "contents/pokecamp/source/Unk_1139f10.h"
#include "contents/pokecamp/source/Unk_1172690.h"
#include "contents/pokecamp/source/Unk_1217700.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_VectorMath.h"
#include "unsorted/Unk_1127d00.h"
#include "unsorted/Unk_d0c0.h"

class Unk_11364d0_Self;
struct Unk_1108730;
struct Unk_1134fa0;
struct Unk_1136c10;
struct Unk_113a990;
struct Unk_ea8c70_List;
bool Unk_1128440(u64 button, void* value);
bool Unk_1139720(Unk_1139f10_Self* self);
bool Unk_113a990_call(const Unk_113a990* self);
bool Unk_113a9a0(Unk_1139f10_Self* self);
const Unk_241c218_Self* Unk_1136c10_getField4e0(const Unk_1136c10* self);
u32 Unk_1173020(const Unk_241c218_Self* self);
bool Unk_1172770(Unk_241c218_Self* self);
void Unk_1173090(const Unk_241c218_Self* self, u32 value);
void Unk_1128e40(void* name);
const Unk_1108730** Unk_1134fa0_getField710Ptr(Unk_1134fa0* self);
void* Unk_1108730_getField58(const Unk_1108730* self);
float32x4_t Unk_1136950(Unk_11364d0_Self* self);
float32x4_t Unk_115b710(void* camera);
void Unk_115c4c0(void* camera, const float32x4_t& rotation, f32 frames);
// A rotation from three angles, in radians.
float32x4_t Unk_972c70(f32 y, f32 x, f32 z);

u32 Unk_ea8c70(const Unk_ea8c70_List* list, const u64* key);
void Unk_ea7c40(Unk_ea8c70_List* list, s32 index, u32 side);
extern u8* Unk_24ba608;
[[gnu::visibility("hidden")]] extern const u64 Unk_1f2f620;

// The functions of a callable that holds a pointer and gives it out (0x71012960c0).
struct Unk_12960e0;
struct Unk_12960e0_arg1;
struct Unk_12960f0;
struct Unk_12960f0_arg1;
void Unk_12960c0(void*, void*);
void Unk_12960d0_update();
void Unk_12960e0_set(const Unk_12960e0* self, Unk_12960e0_arg1* value);
void Unk_12960f0_set(const Unk_12960f0* self, Unk_12960f0_arg1* value);

namespace {
class Unk_PointerCallable : public Unk_23d4470_Callable {
public:
    // What it holds goes in first, then its functions.
    explicit Unk_PointerCallable(void* pointer) {
        *reinterpret_cast<void**>(field_20) = pointer;
        field_0 = reinterpret_cast<u64>(&Unk_12960c0);
        field_8 = reinterpret_cast<void (*)(void*)>(&Unk_12960d0_update);
        field_10 = reinterpret_cast<u64>(&Unk_12960e0_set);
        field_18 = reinterpret_cast<u64>(&Unk_12960f0_set);
    }
};

// Keeps a callable that gives `pointer` out under `hash`.
inline void Unk_Register(Unk_1127d00_Owner* owner, u64 hash, void* pointer, bool arg) {
    owner->field_60.Lock();
    {
        Unk_PointerCallable callable(pointer);
        owner->Unk_1127d00(hash, callable, arg);
    }
    owner->field_60.Unlock();
}

// Lets the controller on the toy's side know.
inline void Unk_Tell(Unk_ea8c70_List* list, bool side) {
    const u32 index = Unk_ea8c70(list, &Unk_1f2f620);
    if (side)
        Unk_ea7c40(list, index, 1);
    else
        Unk_ea7c40(list, index, 2);
}

// The pokemon's data.
inline void* Unk_DataOf(void* pokemon) {
    return Unk_1108730_getField58(*Unk_1134fa0_getField710Ptr(static_cast<Unk_1134fa0*>(pokemon)));
}

}  // namespace

// 0x710121caa0 (Shield 0x710121cad0)
bool Unk_121caa0(void* a0, void* a1) {
    Unk_1217700_Self* self = static_cast<Unk_1217700_Self*>(a0);
    Unk_1139f10_Self* pokemon = static_cast<Unk_1139f10_Self*>(a1);
    Unk_1217700_Camp* camp = Unk_1217700_CampOf(self);
    const bool isReady = Unk_1139720(pokemon);
    bool left = false;
    if (!Unk_1128440(1, &left))
        return false;
    const bool isClose = Unk_113a990_call(reinterpret_cast<const Unk_113a990*>(pokemon));
    if (!(isReady && isClose))
        return false;
    // The camera turns to the pokemon.
    const float32x4_t from = Unk_115b710(Unk_11f2be0().m_ptr);
    const float32x4_t way = Unk_1136950(reinterpret_cast<Unk_11364d0_Self*>(pokemon)) - from;
    if (Unk_Length(way) > 1.1920928955078125e-07f) {
        const f32 yaw = atan2f(vgetq_lane_f32(way, 0), vgetq_lane_f32(way, 2));
        const float32x4_t level = Unk_Rotate(way, Unk_972c70(-yaw, 0.0f, 0.0f));
        const f32 pitch = atan2f(-vgetq_lane_f32(level, 1), vgetq_lane_f32(level, 2));
        const float32x4_t turn = Unk_972c70(yaw, pitch, 0.0f);
        const float32x4_t rotation = Unk_Multiply(Unk_972c70(3.1415927f, 0.0f, 0.0f), turn);
        Unk_115c4c0(Unk_11f2be0().m_ptr, rotation, 7.5f);
    }
    Unk_241c218_Self* toy = reinterpret_cast<Unk_241c218_Self*>(self->field_90);
    const s32 kind =
        Unk_1173020(Unk_1136c10_getField4e0(reinterpret_cast<const Unk_1136c10*>(pokemon)));
    if (Unk_113a9a0(pokemon)) {
        if (Unk_1172770(toy)) {
            camp->field_648 = !left;
            toy->field_190 = !left;
            self->field_88 = static_cast<s64>(kind) + 1;
            Unk_1173090(toy, kind);
            {
                Unk_5cfaf0_Name name("Play_Camp_Pass_Ball");
                Unk_1128e40(&name);
            }
            Unk_Tell(reinterpret_cast<Unk_ea8c70_List*>(Unk_24ba608 + 0x390), toy->field_190);
        }
        self->field_87 = false;
    } else {
        void* data = Unk_DataOf(pokemon);
        Unk_Register(camp->field_60, 0x5fcd308d5031a610, data, false);
    }
    return true;
}
