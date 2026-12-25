#pragma once
// How the camp makes a visitor or a toy (src/unsorted/Unk_118cdd0.cpp, Unk_118b1d0.cpp,
// Unk_118d280.cpp): an object, its children, and its parts. Placeholder names.
#include "gflib3/Unk_New.h"

class Unk_23c1b18 : public Unk_239a418 {};

// As Create, with an argument.
Unk_23c1b18* Unk_118f4a0(void* self, void* allocator, void* arg);
Unk_239a418_Ref<Unk_239a418> Unk_1157620(void* self, u32 kind);
void Unk_5d99d0(Unk_239a418* self, const Unk_239a418_Ref<Unk_23c1b18>& child);
void Unk_1161880(void* owner, Unk_239a418_Ref<Unk_239a418>&& part);

struct Unk_118cdd0_Self {
    u8 _0[0x58];
    void* field_58;
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_118cdd0_Self, field_58, 0x58);

// What a callable that captures nothing stores.
struct Unk_118cdd0_Nothing {};

template <class T>
inline void* Unk_AddressOf(const T& object) {
    return const_cast<T*>(&object);
}

// A new reference to an object: its count raised, then the object taken as it is.
template <class T>
inline Unk_239a418_Ref<T> Unk_118cdd0_Hold(T* object) {
    if (object != nullptr)
        static_cast<Unk_239a458*>(object)->vf4();
    Unk_239a418_Ref<T> ref;
    ref.m_ptr = object;
    return ref;
}

// Makes an object, and adds it to its owner's.
template <class T>
inline T* Unk_118cdd0_MakeChild(Unk_239a418* owner) {
    T* object = Unk_New().Create<T>(owner->field_8);
    Unk_5d99d0(owner, Unk_118cdd0_Hold<Unk_23c1b18>(object));
    return object;
}
inline void Unk_118cdd0_MakeChild(Unk_239a418* owner, void* arg) {
    Unk_23c1b18* object = Unk_118f4a0(Unk_AddressOf(Unk_New()), owner->field_8, arg);
    Unk_5d99d0(owner, Unk_118cdd0_Hold<Unk_23c1b18>(object));
}
// The object as a part, if there's one.
inline Unk_239a418_Ref<Unk_239a418> Unk_118cdd0_As(const Unk_239a418_Ref<Unk_239a418>& object) {
    return object.m_ptr ? Unk_239a418_Ref<Unk_239a418>(object.m_ptr)
                        : Unk_239a418_Ref<Unk_239a418>();
}

// Makes a part, and gives it to the parts.
template <class T>
inline void Unk_118cdd0_MakePart(Unk_239a418* parts) {
    Unk_239a418_Ref<Unk_239a418> part(Unk_New().Create<T>(parts->field_8));
    Unk_1161880(parts, Unk_118cdd0_As(part));
}
