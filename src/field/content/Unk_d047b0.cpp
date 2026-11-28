// Scope: common
//
// Unk_d047b0_Object (vtable 0x71023e6af0, named Unk_23e6ae0 after it), one of
// the objects the classes on Unk_23e14a8 make (src/unsorted/Unk_23e14a8.h,
// where it is declared by its size only), on Unk_ce3a10_Object
// (src/field/content/Unk_ce3a10.cpp, redeclared here as it is there): its
// constructor, its slot 13, and its destructor's D0 and thunks. Its type
// getter is Unk_23e6ae0's (generated): the same class under its vtable's name.
// Its D2 is the base's (0x7100ce3b50, Unk_23ddd68's). Placeholder names:
// rename once the classes are known.
#include <types.h>

#include "contents/common/cast.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23dcdd0.h"
#include "unsorted/Unk_Table.h"
#include "unsorted/Unk_d0c0.h"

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
    // 0x7100ce3b50: its D2, also the D2 (and D1) of the classes below.
    ~Unk_23ddd68() override {}
    const Unk_239a418_Type* vf_type() override;
    virtual bool vf69();

    u8 _4b0[0x80];
    Unk_23dd610 field_530;
};
static_assert(sizeof(Unk_23ddd68) == 0x550, "Unk_23ddd68");
PKMN_OFFSET_ASSERT(Unk_23ddd68, field_530, 0x530);

class Unk_ce3a10_Object : public Unk_23ddd68 {
public:
    Unk_ce3a10_Object(Unk_239a418_Allocator* allocator,
                      Unk_ccb8c0_Field78& field_78,
                      Unk_ccb8c0_Arg* arg);
    ~Unk_ce3a10_Object() override {}
    bool vf69() override;
    const Unk_239a418_Type* vf_type() override;
};
static_assert(sizeof(Unk_ce3a10_Object) == 0x550, "Unk_ce3a10_Object");

// The two singletons slot 13 reads, as it uses them: an object each, held by
// a reference while the second is asked about two values.
struct Unk_24ba5a8_Type {
    u8 _0[0x90];
    Unk_239a418_Ref<Unk_239a418> field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Type, field_90, 0x90);

struct Unk_24ba4e0_Type {
    u8 _0[0x1b8];
    Unk_239a418_Ref<Unk_239a418> field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Type, field_1b8, 0x1b8);

extern Unk_24ba5a8_Type* Unk_24ba5a8;
extern Unk_24ba4e0_Type* Unk_24ba4e0;

// The second singleton's object, taken while the first's is held.
static Unk_239a418_Ref<Unk_239a418> Unk_HeldObject() {
    Unk_239a418_Ref<Unk_239a418> manager = Unk_24ba5a8->field_90;
    return Unk_24ba4e0->field_1b8;
}

// 0x710135a1a0, not decompiled.
bool Unk_135a1a0(Unk_239a418* object, u64 value);

// Every virtual function it declares is inline (its type getter, Unk_23e6ae0's,
// isn't declared: it is generated under that name), so its vtable, its D0
// (0x7100d04a00) and its thunks (0x7100d04b00/0x7100d04b50 for +0x48,
// 0x7100d04d00/0x7100d04d50 for +0x50) are emitted with its constructor.
class Unk_d047b0_Object : public Unk_ce3a10_Object {
public:
    Unk_d047b0_Object(Unk_239a418_Allocator* allocator,
                      Unk_ccb8c0_Field78& field_78,
                      Unk_ccb8c0_Arg* arg);
    // Inline: the class has nothing of its own to destroy.
    ~Unk_d047b0_Object() override {}
};
static_assert(sizeof(Unk_d047b0_Object) == 0x550, "Unk_d047b0_Object");

// 0x7100d047b0
Unk_d047b0_Object::Unk_d047b0_Object(Unk_239a418_Allocator* allocator,
                                     Unk_ccb8c0_Field78& field_78,
                                     Unk_ccb8c0_Arg* arg)
    : Unk_ce3a10_Object(allocator, field_78, arg) {}

// Unk_23ddd68's slot 13 (0x7100c85770, not decompiled), with the parameters
// the slot has: Unk_23dc940's version (0x7100c628d0) stores the last two at
// +0x2a8 and +0x348. A free function: Unk_23dc940.h declares vf13 without
// them.
bool Unk_c85770(Unk_23ddd68* self,
                void* arg,
                Unk_239a418_Ref<Unk_239a418> first,
                Unk_239a418_Ref<Unk_239a418> second,
                Unk_239a418_Ref<Unk_239a418> third,
                u64 field_2a8,
                u64 field_348);

// NON_MATCHING: slot 53 is called with a name and a flag, and
// Unk_23dcdd0.h declares vf53 without them; it's called without them here.
// 0x7100d047f0: slot 13, as a free function (Unk_23dc940.h declares vf13
// without its parameters): the base's, and when that took, the flag named
// "pc_birthday_bool" set from what the second singleton's object says about
// two values.
bool Unk_d047f0(Unk_d047b0_Object* self,
                void* arg,
                Unk_239a418_Ref<Unk_239a418> first,
                Unk_239a418_Ref<Unk_239a418> second,
                Unk_239a418_Ref<Unk_239a418> third,
                u64 field_2a8,
                u64 field_348) {
    // The base gets the last two references the other way round (copied in
    // that order); Unk_d04da0_Object's slot 13 passes them on as they come.
    if (!Unk_c85770(self, arg, first, third, second, field_2a8, field_348))
        return false;
    Unk_239a418_Ref<Unk_239a418> object = Unk_HeldObject();
    if (object.m_ptr != nullptr) {
        bool flag = Unk_135a1a0(object.m_ptr, 0x67f239d261a2c946) &&
                    Unk_135a1a0(object.m_ptr, 0x9bb0c46855b1a4fe);
        // self->vf53(Unk_5cfaf0_Name("pc_birthday_bool"), flag), once vf53
        // is declared with its parameters.
        static_cast<void>(flag);
        self->vf53();
    }
    return true;
}
