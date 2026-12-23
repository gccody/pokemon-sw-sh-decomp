// Scope: common
// Two functions of the TU of Unk_241e1f8 (vtable 0x710241e208), a class on
// Unk_241e360 (src/contents/pokecamp/source/Unk_119e5e0.cpp): what one of
// its callables calls (made by its vf21, 0x710119da60), and what makes an
// Unk_23dc4a0 for an owner. Local functions in the original. Placeholder
// names: rename once the classes are known.
#include <new>

#include <types.h>

#include "contents/pokecamp/source/Unk_1172690.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_5db1b0.h"
#include "gflib3/Unk_Lock.h"
#include "unsorted/Unk_2771620.h"

// What the callable is given: an object with a weak reference to its owner
// at +0x68.
struct Unk_119e330_Object {
    u8 _0[0x68];
    Unk_239a418_Ref<Unk_239a418_Handle> field_68;
};
PKMN_OFFSET_ASSERT(Unk_119e330_Object, field_68, 0x68);

// The owner's child of a type (0x71027e9f48), if it has one (0x7101127360).
// It's given an address second, which it doesn't read: the original's caller
// passes 8 bytes of its frame it doesn't write. What they are isn't known.
class Unk_27e9f48;
template <class T>
struct Unk_59bee0_Tag {};
template <class T>
T* Unk_59bee0(Unk_27771c8* owner, const Unk_59bee0_Tag<T>& tag);

// The object of a weak reference as a T, if it's still there and is one
// (not locked: the handle's count isn't raised).
template <class T>
inline T* Unk_119e330_Get(const Unk_239a418_Ref<Unk_239a418_Handle>& ref) {
    Unk_239a418_Handle* handle = ref.m_ptr;
    if (handle == nullptr)
        return nullptr;
    Unk_239a498* interface = reinterpret_cast<Unk_239a498*>(handle->field_60);
    if (interface == nullptr)
        return nullptr;
    if (!Unk_IsKind<T>(interface->vf_type()))
        return nullptr;
    return static_cast<T*>(interface);
}

// 0x710119e330: whether the object's owner has no such child.
bool Unk_119e330(void* storage, const Unk_239a418_Ref<Unk_119e330_Object>& object) {
    return Unk_59bee0(Unk_119e330_Get<Unk_27771c8>(object.m_ptr->field_68),
                      Unk_59bee0_Tag<Unk_27e9f48>()) == nullptr;
}

// A class on Unk_2399bf0 (vtable 0x71023dc4a0), 0x90 bytes: its constructor
// keeps its argument at +0x78, 7 at +0x80.
class Unk_23dc4a0 : public Unk_2399bf0 {
public:
    // 0x7100c52bf0
    explicit Unk_23dc4a0(u64 arg);

    u64 field_78;
    u64 field_80;
    u64 field_88;
};
PKMN_SIZE_ASSERT(Unk_23dc4a0, 0x90);
PKMN_OFFSET_ASSERT(Unk_23dc4a0, field_78, 0x78);

// Adds a child to an object of gflib3's (0x71005d99d0).
void Unk_5d99d0(Unk_239a418* self, const Unk_239a418_Ref<Unk_23c1b18>& child);

// A new reference to an object: its count raised, then the object taken as
// it is (stored after the call, where Unk_239a418_Ref's constructor stores it
// first).
template <class T>
inline Unk_239a418_Ref<T> Unk_119e440_Hold(T* object) {
    if (object != nullptr)
        static_cast<Unk_239a458*>(object)->vf4();
    Unk_239a418_Ref<T> ref;
    ref.m_ptr = object;
    return ref;
}

// 0x710119e440: makes an Unk_23dc4a0 on `allocator` (as Unk_Create does,
// src/gflib3/Unk_239a418_Make.h) and adds it to `owner`.
Unk_23dc4a0* Unk_119e440(Unk_239a418* owner, Unk_239a418_Allocator* allocator, const u64& arg) {
    Unk_23dc4a0* object;
    {
        Unk_2771620_Scope scope(allocator);
        Unk_23dc4a0* p =
            static_cast<Unk_23dc4a0*>(allocator->vf2(sizeof(Unk_23dc4a0), alignof(Unk_23dc4a0)));
        if (p == nullptr)
            allocator->vf23();
        object = ::new (p) Unk_23dc4a0(arg);
        object->field_8 = allocator;
        object->field_10 = reinterpret_cast<u64>(object);
        object->field_18 = sizeof(Unk_23dc4a0);
        object->field_20 = alignof(Unk_23dc4a0);
    }
    Unk_5d99d0(owner, Unk_119e440_Hold<Unk_23c1b18>(object));
    return object;
}
