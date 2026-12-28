// The part (Unk_2418ad0) some field objects (src/unsorted/Unk_23dc940.h) make for the area their
// tables give: about a point (kind 1), or a box (kind 2).
#pragma once

#include <arm_neon.h>
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23dc940.h"

class Unk_23c1b18 : public Unk_239a418 {};
class Unk_2418ad0 : public Unk_23c1b18 {};
struct Unk_New {
    template <class T, class... Args>
    T* Create(Unk_239a418_Allocator* allocator, Args&&... args);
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
inline Unk_2418ad0* Unk_Create(Unk_239a418* owner, u64& arg) {
    Unk_2418ad0* object =
        Unk_New().Create<Unk_2418ad0>(static_cast<Unk_239a418_Allocator*>(owner->field_8), arg);
    Unk_5d99d0(owner, Unk_BaseOf(Unk_239a418_Ref<Unk_2418ad0>(object)));
    return object;
}
