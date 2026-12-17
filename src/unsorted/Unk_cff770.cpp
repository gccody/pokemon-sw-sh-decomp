// Scope: common
//
// Unk_cff770_Object (vtable 0x71023e5860, Unk_23e5860 where its type getter is
// generated), one of the objects the classes on Unk_23e14a8 make
// (src/unsorted/Unk_23e14a8.h, where it is declared by its size only): its
// constructor, which reads three flags from the table, its vf13, which sets a
// word of the object its owner's handle holds, and its vf18, which (while that
// object's field_160 is set) has the player's Unk_23e4ba0 run the steps its
// flags don't turn off. Its base, Unk_23de8a0 (src/unsorted/Unk_23de8a0.h, 48
// slots, as many as the object's), reads the rest of the table. Placeholder
// names: rename once the classes are known.
#include <vector>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_5db1b0.h"
#include "unsorted/Unk_23de8a0.h"
#include "unsorted/Unk_Table.h"

// What Unk_59bee0 looks through (src/unsorted/Unk_59bee0.h): an object on
// gflib3's object (as src/unsorted/Unk_d4d590.h has it).
class Unk_27771c8 : public Unk_239a418 {};

#include "unsorted/Unk_59bee0.h"

// What the objects are made from: the owner's field_78 and the table the
// class was made with (src/unsorted/Unk_23e14a8.h).
struct Unk_ccb8c0_Field78;
struct Unk_ccb8c0_Arg : Unk_Table {};

// What field_350 points to, as vf13 and vf18 use it: a reference to a handle.
struct Unk_cff890_Owner {
    u8 _0[0x80];
    Unk_239a418_Ref<Unk_239a418_Handle> field_80;
};
PKMN_OFFSET_ASSERT(Unk_cff890_Owner, field_80, 0x80);

// The class on Unk_5cbe20 (src/gflib3/Unk_5cb760.cpp) the owner's handle
// holds, as vf13 and vf18 use it: its type getter is called out of line
// (0x71005cbcf0).
class Unk_23991b0 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    u8 _60[0x100];
    u64 field_160;
    u8 _168[0x1b0 - 0x168];
    s32 field_1b0;
};
PKMN_OFFSET_ASSERT(Unk_23991b0, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_23991b0, field_1b0, 0x1b0);

// The object a handle holds, as a T: its type is walked up to T's without an
// end test, and the object is cast as a reference (no null test), as in
// src/unsorted/Unk_12536b0.cpp. Null when there's no handle.
template <class T>
static inline T* Unk_cff890_As(Unk_239a418_Handle* handle) {
    if (handle == nullptr)
        return nullptr;
    Unk_239a498* object = reinterpret_cast<Unk_239a498*>(handle->field_60);
    const Unk_239a418_Type* type = object->vf_type();
    const Unk_239a418_Type* kind = T::Unk_GetType();
    while (type != kind)
        type = type->field_0;
    return &static_cast<T&>(*object);
}

// A field object: the manager's list holds them (as in
// src/field/content/Unk_e36970.cpp).
class Unk_cffa20_Object : public Unk_27771c8 {
public:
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
    virtual bool vf17();  // gone: skipped when looking objects up

    // The object as a T, or null when it isn't one: through its +0x50 interface.
    template <class T>
    T* Unk_Cast() {
        Unk_239a498* object = this;
        return Unk_61a530<T>(object) ? static_cast<T*>(object) : nullptr;
    }
};

// The player's object (type 0x71027f0000, its getter out of line).
class Unk_23ea168 : public Unk_cffa20_Object {
public:
    static const Unk_239a418_Type* Unk_GetType();
};

// 0x71013ed240 (src/unsorted/types/Unk_13ed150.cpp): called, not inlined.
extern template bool Unk_61a530<Unk_23ea168>(Unk_239a498* object);

struct Unk_cffa20_Manager {
    u8 _0[0xb0];
    std::vector<Unk_cffa20_Object*> field_b0;
};
PKMN_OFFSET_ASSERT(Unk_cffa20_Manager, field_b0, 0xb0);

extern Unk_cffa20_Manager* Unk_27d6158;

// A class on Unk_2399bf0 (vtable 0x71023e4ba0, src/unsorted/virtual/Unk_cf23d0.cpp
// has its slots): the part of the player's object vf18 runs the steps of.
// Its type getter is this TU's too (0x7100cffe90), out of line in the lookup.
class Unk_23e4ba0 : public Unk_2399bf0 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }

    // 0x7100cf4d60
    void Unk_cf4d60();
    // 0x7100cf4e00
    void Unk_cf4e00();
    // 0x7100cf4ea0
    void Unk_cf4ea0();
};

// The first player object still in play, null when there's none (or no
// manager).
static Unk_23ea168* Unk_cffa20_FindPlayer() {
    if (Unk_27d6158 == nullptr)
        return nullptr;
    for (auto& object : Unk_27d6158->field_b0) {
        Unk_23ea168* player = object->Unk_Cast<Unk_23ea168>();
        if (player != nullptr && !object->vf17())
            return player;
    }
    return nullptr;
}

// Its D2 is Unk_23dc940's. Its D0 (0x7100cffb80) and destructor thunks
// (0x7100cffba0, 0x7100cffbb0, 0x7100cffbe0, 0x7100cffbf0) are emitted with
// its vtable, and Unk_59bee0<Unk_23e4ba0> (0x7100cffd30) and its type getter
// after them.
class Unk_cff770_Object : public Unk_23de8a0 {
public:
    Unk_cff770_Object(Unk_239a418_Allocator* allocator,
                      Unk_ccb8c0_Field78& field_78,
                      Unk_ccb8c0_Arg* arg);
    ~Unk_cff770_Object() override {}
    bool vf13(void* arg,
              Unk_239a418_Ref<Unk_239a418> a,
              Unk_239a418_Ref<Unk_239a418> b,
              Unk_239a418_Ref<Unk_239a418> c,
              u64 d,
              u64 e) override;
    void vf18() override;

    // When set, vf18 leaves out Unk_cf4d60, Unk_cf4e00 and Unk_cf4ea0.
    bool field_3d4;
    bool field_3d5;
    bool field_3d6;
};
static_assert(sizeof(Unk_cff770_Object) == 0x3e0, "Unk_cff770_Object");
PKMN_OFFSET_ASSERT(Unk_cff770_Object, field_3d4, 0x3d4);
PKMN_OFFSET_ASSERT(Unk_cff770_Object, field_3d6, 0x3d6);

// 0x7100cff770
Unk_cff770_Object::Unk_cff770_Object(Unk_239a418_Allocator* allocator,
                                     Unk_ccb8c0_Field78& field_78,
                                     Unk_ccb8c0_Arg* arg)
    : Unk_23de8a0(allocator, field_78, arg->GetPointer<Unk_Table>(4)) {
    field_3d4 = arg->Get<u8>(6, 0) != 0;
    field_3d5 = arg->Get<u8>(8, 0) != 0;
    field_3d6 = arg->Get<u8>(0xa, 0) != 0;
}

// 0x7100cff890
bool Unk_cff770_Object::vf13(void* arg,
                             Unk_239a418_Ref<Unk_239a418> a,
                             Unk_239a418_Ref<Unk_239a418> b,
                             Unk_239a418_Ref<Unk_239a418> c,
                             u64 d,
                             u64 e) {
    if (!Unk_23de8a0::vf13(arg, a, b, c, d, e))
        return false;
    Unk_cff890_Owner* owner = reinterpret_cast<Unk_cff890_Owner*>(field_350);
    Unk_239a418_Ref<Unk_239a418_Handle> handle;
    if (owner != nullptr)
        handle = owner->field_80;
    Unk_cff890_As<Unk_23991b0>(handle.m_ptr)->field_1b0 = 0x200000;
    return true;
}

// 0x7100cffa20
void Unk_cff770_Object::vf18() {
    Unk_23de8a0::vf18();
    Unk_cff890_Owner* owner = reinterpret_cast<Unk_cff890_Owner*>(field_350);
    if (owner == nullptr)
        return;
    // A copy that tests the pointer it stored (Unk_239a418_Ref2): the handle's
    // +0x48 interface stays in a register for the release.
    Unk_239a418_Ref2<Unk_239a418_Handle> handle = owner->field_80;
    if (handle.m_ptr == nullptr || handle.m_ptr->field_54.load() == 0)
        return;
    if (Unk_cff890_As<Unk_23991b0>(handle.m_ptr)->field_160 == 0)
        return;
    Unk_23ea168* player = Unk_cffa20_FindPlayer();
    if (player == nullptr)
        return;
    Unk_23e4ba0* part = Unk_59bee0<Unk_23e4ba0>(player, Unk_59bee0_Tag<Unk_23e4ba0>());
    if (part == nullptr)
        return;
    if (!field_3d4)
        part->Unk_cf4d60();
    if (!field_3d5)
        part->Unk_cf4e00();
    if (!field_3d6)
        part->Unk_cf4ea0();
}
