// Scope: common
//
// Unk_ce3a10_Object (vtable 0x71023e3950), one of the objects the classes on
// Unk_23e14a8 make (src/unsorted/Unk_23e14a8.h, where it is declared by its
// size only): its constructor, its destructors and its own virtual function
// (slot 69). Its type getter is Unk_23e3950's (src/unsorted/types/Unk_ce3bf0.cpp):
// the same class under its vtable's name. Its base, Unk_23ddd68 (vtable
// 0x71023ddd68), is constructed out of line (0x7100c84c30); its destructor is
// inline, and the class's D2 is the base's, emitted here (clang aliases a
// destructor with nothing to destroy to its base's). Placeholder names:
// rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23dcdd0.h"
#include "unsorted/Unk_Table.h"

// What the objects are made from: the owner's field_78 and the table the
// class was made with (src/unsorted/Unk_23e14a8.h).
struct Unk_ccb8c0_Field78;
struct Unk_ccb8c0_Arg : Unk_Table {};

// A member of Unk_23ddd68 with a destructor of its own, out of line
// (0x7100c75b40, src/unsorted/virtual/Unk_c75b40.cpp).
class Unk_23dd610 {
public:
    virtual ~Unk_23dd610();

    u8 _8[0x18];
};
static_assert(sizeof(Unk_23dd610) == 0x20, "Unk_23dd610");

class Unk_23ddd68 : public Unk_23dcdd0 {
public:
    // 0x7100c84c30 (not decompiled): reads the table too.
    Unk_23ddd68(Unk_239a418_Allocator* allocator,
                Unk_ccb8c0_Field78& field_78,
                const Unk_Table* table);
    // 0x7100ce3b50: its D2, also the D2 (and D1) of the class below.
    ~Unk_23ddd68() override {}
    const Unk_239a418_Type* vf_type() override;
    virtual bool vf69();

    u8 _4b0[0x80];
    Unk_23dd610 field_530;
};
static_assert(sizeof(Unk_23ddd68) == 0x550, "Unk_23ddd68");
PKMN_OFFSET_ASSERT(Unk_23ddd68, field_530, 0x530);

// What field_350 points to, as vf69 uses it: a reference to a handle.
struct Unk_ce3aa0_Owner {
    u8 _0[0x80];
    Unk_239a418_Ref<Unk_239a418_Handle> field_80;
};
PKMN_OFFSET_ASSERT(Unk_ce3aa0_Owner, field_80, 0x80);

// The class whose type getter (0x71005cbcf0, src/gflib3/Unk_5cb760.cpp) vf69's
// object has: an out-of-line copy of the inline getter.
class Unk_23991b0 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};

// The object vf69 looks for, as it uses it.
class Unk_ce3aa0_Object : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() { return Unk_23991b0::Unk_GetType(); }

    u8 _60[0x100];
    void* field_160;
};
PKMN_OFFSET_ASSERT(Unk_ce3aa0_Object, field_160, 0x160);

// The destructor's D0 (0x7100ce3ba0) and thunks (0x7100ce3c60/0x7100ce3cb0 for
// +0x48, 0x7100ce3de0/0x7100ce3e30 for +0x50) are emitted with the vtable.
class Unk_ce3a10_Object : public Unk_23ddd68 {
public:
    Unk_ce3a10_Object(Unk_239a418_Allocator* allocator,
                      Unk_ccb8c0_Field78& field_78,
                      Unk_ccb8c0_Arg* arg);
    // Inline: the class has nothing of its own to destroy, so its D2 is the
    // base's (0x7100ce3b50) and its D0 and thunks are emitted with its vtable.
    ~Unk_ce3a10_Object() override {}
    // Its key function.
    bool vf69() override;
    const Unk_239a418_Type* vf_type() override;
};
static_assert(sizeof(Unk_ce3a10_Object) == 0x550, "Unk_ce3a10_Object");

// 0x7100ce3a10
Unk_ce3a10_Object::Unk_ce3a10_Object(Unk_239a418_Allocator* allocator,
                                     Unk_ccb8c0_Field78& field_78,
                                     Unk_ccb8c0_Arg* arg)
    : Unk_23ddd68(allocator, field_78, arg->GetPointer<Unk_Table>(4)) {
    field_36c &= ~1u;
    field_378 |= 2;
}

// 0x7100ce3aa0: whether the object field_350's handle holds (while it's
// alive) has its field_160.
bool Unk_ce3a10_Object::vf69() {
    Unk_ce3aa0_Owner* owner = reinterpret_cast<Unk_ce3aa0_Owner*>(field_350);
    if (owner == nullptr)
        return false;
    // A copy that tests the pointer it stored (Unk_239a418_Ref2): the handle's
    // +0x48 interface stays in a register for the release.
    Unk_239a418_Ref2<Unk_239a418_Handle> handle = owner->field_80;
    if (handle.m_ptr == nullptr || handle.m_ptr->field_54.load() == 0)
        return false;
    // Its type is walked up to the object's without an end test, and it is
    // cast as a reference (no null test), as in src/unsorted/Unk_12536b0.cpp.
    Unk_239a498* object = reinterpret_cast<Unk_239a498*>(handle.m_ptr->field_60);
    const Unk_239a418_Type* type = object->vf_type();
    const Unk_239a418_Type* kind = Unk_ce3aa0_Object::Unk_GetType();
    while (type != kind)
        type = type->field_0;
    return static_cast<Unk_ce3aa0_Object&>(*object).field_160 != nullptr;
}
