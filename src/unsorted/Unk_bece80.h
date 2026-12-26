#pragma once
// Two demo commands (0x7100bece80, 0x7100bf0d40) that make the same object and load a file for it
// the same way, with callables of their own. Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_608660.h"
#include "gflib3/Unk_Lock.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_14c9750_Path.h"
#include "unsorted/Unk_5dd790.h"
#include "unsorted/Unk_bff150_List.h"

class Unk_239e300;

// What a file's path makes: its name.
Unk_23f4660_Name Unk_95afb0(void* path);

class Unk_23c1b18 : public Unk_239a418 {};
class Unk_23d9690 : public Unk_239a418 {};
extern template Unk_239a418_Ref<Unk_23d9690> Unk_Lock<Unk_23d9690>(Unk_239a418_Handle*);

// What the object is made with: a kind in the second byte.
struct Unk_239d658_Kind {
    operator Unk_239bfa0_Kind() const { return {static_cast<u32>(static_cast<u8>(field_0)) << 8}; }
    u32 field_0;
};

// The object it makes (vtable 0x710239ea10).
class alignas(16) Unk_239d658 : public Unk_239a418 {
public:
    explicit Unk_239d658(Unk_239bfa0_Kind kind);  // 0x7100631840

    // Its count, kept in its handle: added to and dropped inline.
    void Unk_Hold() {
        Unk_239a418_Handle* handle = m_handle.m_ptr;
        if (handle->field_58 == nullptr)
            handle->field_58 = handle->field_60->vf0();
        ++handle->field_54;
    }
    void Unk_Drop() {
        Unk_239a418_Handle* handle = m_handle.m_ptr;
        if (--handle->field_54 == 0) {
            handle->field_60 = nullptr;
            vf3();
        }
    }

    u8 _60[0x1b0 - 0x60];
};
PKMN_SIZE_ASSERT(Unk_239d658, 0x1b0);

void* Unk_9aca80(void*, void*);
void Unk_5d99d0(Unk_239a418* owner, const Unk_239a418_Ref<Unk_23c1b18>& part);
void Unk_c18300(void*, void*);

inline Unk_23c1b18* Unk_bece80_MakePart(Unk_239a418_Allocator* allocator) {
    Unk_New maker;
    return static_cast<Unk_23c1b18*>(Unk_9aca80(&maker, allocator));
}

inline void Unk_bece80_Give(Unk_23d9690* owner, Unk_239a418_Ref<Unk_239d658> object) {
    Unk_c18300(owner, &object);
}

inline Unk_239a418_Ref<Unk_23c1b18> Unk_bece80_Hold(Unk_23c1b18* part) {
    Unk_239a418_Ref<Unk_23c1b18> held(part);
    Unk_239a418_Ref<Unk_23c1b18> given;
    given.m_ptr = held.Release();
    return given;
}

// Holds the object in place of what the reference held.
template <class T>
inline void Unk_bece80_Set(Unk_239a418_Ref<T>& ref, T* object) {
    if (object != nullptr)
        static_cast<Unk_239a458*>(object)->vf4();
    T* old = ref.m_ptr;
    ref.m_ptr = object;
    if (old != nullptr)
        static_cast<Unk_239a458*>(old)->vf5();
}

// What holds the file, and the callables that hear of it.
struct Unk_bece80_Holder {
    void* field_0;
    Unk_239a418_Ref<Unk_239a360> field_8;
    Unk_23d4470_Callable field_10;
    Unk_23d4470_Callable field_90;
};
PKMN_OFFSET_ASSERT(Unk_bece80_Holder, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_bece80_Holder, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_bece80_Holder, field_90, 0x90);

class Unk_bece80_Self : public Unk_23d4470 {
public:
    u64 field_348;
    Unk_14c9750_Path field_350;
    Unk_bece80_Holder field_380;
    Unk_239d658* field_490;
    Unk_239a418_Ref<Unk_23c1b18> field_498;
    u32 field_4a0;
};
PKMN_OFFSET_ASSERT(Unk_bece80_Self, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_bece80_Self, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_bece80_Self, field_490, 0x490);
PKMN_OFFSET_ASSERT(Unk_bece80_Self, field_498, 0x498);
PKMN_OFFSET_ASSERT(Unk_bece80_Self, field_4a0, 0x4a0);
