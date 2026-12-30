// Scope: common
// What one of the camp Pokemon's classes does when it meets the owner it's going to, while it
// looks at it. Placeholder names: rename once the classes are known.
#include <arm_neon.h>

#include <nn/os.h>
#include <types.h>

#include "contents/common/cast.h"
#include "contents/pokecamp/source/Unk_1139f10.h"
#include "contents/pokecamp/source/Unk_1172690.h"
#include "contents/pokecamp/source/Unk_241df40.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_VectorMath.h"

struct Unk_1134fa0;
struct Unk_113a8c0;
struct Unk_1164130;
struct Unk_241b710_Self;
struct Unk_241b710_Vec;
u64 Unk_1164130_getField140(const Unk_1164130* self);
Unk_239a418_Ref<Unk_27771c8> Unk_1136fc0(const Unk_1139f10_Self* self);
const float32x4_t& Unk_11635b0(Unk_241b640* self);
void Unk_116d920(void* self, u32 kind);
const Unk_241b710_Vec& Unk_112ea00(Unk_241b710_Self* self);
void Unk_11973d0(void* self, u64 position, u32 kind);
void Unk_116f1c0_call(void* self);
void Unk_116f1d0(void* self, u32 kind);
bool Unk_1172950(u64 self);
bool Unk_113a8c0_check(const Unk_113a8c0* self);
void** Unk_1134fa0_getField710Ptr(Unk_1134fa0* self);
u32 Unk_1108740(void* pokemon);
void Unk_1162de0(void* self, void* key);

struct Unk_1195dc0_Self {
    u8 _0[0xa1];
    bool field_a1;
    u8 _a2[0xe];
    float32x4_t field_b0;  // where it's
    float32x4_t field_c0;  // its rotation
    s64 field_d0;          // when it began
};
PKMN_OFFSET_ASSERT(Unk_1195dc0_Self, field_a1, 0xa1);
PKMN_OFFSET_ASSERT(Unk_1195dc0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_1195dc0_Self, field_d0, 0xd0);

struct Unk_1195dc0_Shape {
    u8 _0[0x68];
    Unk_239a418_Ref<Unk_239a418_Handle> field_68;
};

inline Unk_1139f10_Self* Unk_1195dc0_Pokemon(void* self) {
    return reinterpret_cast<Unk_1139f10_Self*>(Unk_1197110(static_cast<Unk_241b640*>(self)));
}
inline Unk_27771c8* Unk_1195dc0_Get(Unk_239a418_Handle* handle) {
    if (handle == nullptr)
        return nullptr;
    return Unk_DynamicCast<Unk_27771c8>(reinterpret_cast<Unk_239a498*>(handle->field_60));
}
// Whether `place` is ahead of what's at `from` turned by `rotation`, within 60 degrees.
inline bool Unk_1195dc0_IsAhead(const float32x4_t& place,
                                const float32x4_t& from,
                                const float32x4_t& rotation) {
    const float32x4_t back = {0.0f, 0.0f, -1.0f, 0.0f};
    return Unk_Sum((0 - Unk_Normalize(place - from)) * Unk_Rotate(back, rotation)) > 0.49999997f;
}
inline void Unk_1195dc0_Go(void* self, u64 hash) {
    Unk_11631c0_Key key;
    key.field_0 = hash;
    key.field_8 = 0;
    Unk_1162de0(self, &key);
}
inline void Unk_1195dc0_Face(void* self) {
    switch (Unk_1108740(
        *Unk_1134fa0_getField710Ptr(reinterpret_cast<Unk_1134fa0*>(Unk_1195dc0_Pokemon(self))))) {
        case 5:
        case 6:
        case 7:
            Unk_116f1d0(Unk_1197210(static_cast<Unk_241b640*>(self)), 4);
            break;
        case 2:
        case 3:
        case 4:
            Unk_116f1d0(Unk_1197210(static_cast<Unk_241b640*>(self)), 6);
            break;
        default:
            Unk_116f1c0_call(Unk_1197210(static_cast<Unk_241b640*>(self)));
            break;
    }
}

// 0x7101195dc0
bool Unk_1195dc0(void* a0, void* a1) {
    Unk_1195dc0_Self* self = static_cast<Unk_1195dc0_Self*>(a0);
    Unk_241b640* base = static_cast<Unk_241b640*>(a0);
    const Unk_1195dc0_Shape* shape = static_cast<const Unk_1195dc0_Shape*>(a1);
    if (Unk_1164130_getField140(static_cast<const Unk_1164130*>(a1)) == 0x7c08eae870e235e0 &&
        Unk_1136fc0(Unk_1195dc0_Pokemon(a0)).m_ptr == Unk_1195dc0_Get(shape->field_68.m_ptr)) {
        if (self->field_a1 &&
            Unk_1195dc0_IsAhead(Unk_11635b0(base), self->field_b0, self->field_c0)) {
            self->field_a1 = false;
            Unk_116d920(Unk_11971b0(base), 1);
            Unk_11973d0(a0, reinterpret_cast<u64>(&Unk_112ea00(static_cast<Unk_241b710_Self*>(a1))),
                        1);
            Unk_116f1c0_call(Unk_1197210(base));
            if (Unk_1172950(reinterpret_cast<u64>(Unk_1197180(base)))) {
                Unk_1195dc0_Face(a0);
                Unk_1195dc0_Go(a0, 0xe1b5756cc8ee74c5);
            } else if (Unk_113a8c0_check(
                           reinterpret_cast<const Unk_113a8c0*>(Unk_1195dc0_Pokemon(a0)))) {
                Unk_1195dc0_Go(a0, 0xc1df91519762a25c);
            } else {
                self->field_d0 = nn::os::ConvertToTimeSpan(nn::os::GetSystemTick()).field_0;
                Unk_1195dc0_Go(a0, 0x4ceec41f42669fc4);
            }
        }
    }
    return true;
}
