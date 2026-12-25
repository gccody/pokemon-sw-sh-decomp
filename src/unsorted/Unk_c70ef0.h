// The part (Unk_2399bf0) some field objects (src/unsorted/Unk_23dc940.h) make for the area their
// tables give: about a point (kind 1), or a box (kind 2).
#pragma once

#include <arm_neon.h>
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23dc940.h"

class Unk_23c1b18 : public Unk_239a418 {};
class Unk_2399bf0 : public Unk_23c1b18 {};
struct Unk_New {
    Unk_2399bf0* Unk_1116b50(void* allocator, void* arg);
};
void Unk_5d99d0(Unk_239a418* self, const Unk_239a418_Ref<Unk_23c1b18>& object);
bool Unk_c70cc0(Unk_23dc940* self, const float32x4_t& at, u32 kind, f32 value);
bool Unk_c70dd0(Unk_23dc940* self,
                const float32x4_t& a1,
                const float32x4_t& a2,
                const float32x4_t& a3,
                u32 kind);
// Both place the part: about a point, and in a box.
void Unk_c70ef0(void* self, void* at, f32 value);
void Unk_c71010(void* self, const float32x4_t& a1, const float32x4_t& a2, const float32x4_t& a3);
void Unk_11161b0(void* self, u32 kind);

// The reference, as one to its base.
template <class T>
inline Unk_239a418_Ref<Unk_23c1b18> Unk_BaseOf(Unk_239a418_Ref<T>&& other) {
    Unk_239a418_Ref<Unk_23c1b18> result;
    result.m_ptr = other.Release();
    return result;
}
// A new part for the owner, which is handed a reference to it.
inline Unk_2399bf0* Unk_Create(Unk_239a418* owner, u64& arg) {
    Unk_2399bf0* object = Unk_New().Unk_1116b50(owner->field_8, &arg);
    Unk_5d99d0(owner, Unk_BaseOf(Unk_239a418_Ref<Unk_2399bf0>(object)));
    return object;
}
