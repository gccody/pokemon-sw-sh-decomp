// Scope: common
//
// Unk_d51f10_Object (vtable 0x71023eb5f0, Unk_23eb5f0 in the generated
// src/unsorted/types/Unk_d50ea0.cpp, which writes its type getter), one of the
// objects the classes on Unk_23e14a8 make (src/unsorted/Unk_23e14a8.h, where
// it is declared by its size only), on Unk_ce3a10_Object
// (src/field/content/Unk_ce3a10.cpp, redeclared here as it is there): its
// constructor and its destructor's D0 and thunks. Its D2 is the base's
// (0x7100ce3b50, Unk_23ddd68's). Placeholder names: rename once the classes
// are known.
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

// Every virtual function it declares is inline (its type getter, Unk_23eb5f0's,
// isn't declared: it is generated under that name), so its vtable, its D0
// (0x7100d51fc0) and its thunks (0x7100d520c0/0x7100d52110 for +0x48,
// 0x7100d522c0/0x7100d52310 for +0x50) are emitted with its constructor. It
// is made from the table at field 4 of its own table, and keeps field 3 of
// its own. 16-byte aligned, as the objects are (src/unsorted/Unk_23e14a8.h).
class alignas(16) Unk_d51f10_Object : public Unk_ce3a10_Object {
public:
    Unk_d51f10_Object(Unk_239a418_Allocator* allocator,
                      Unk_ccb8c0_Field78& field_78,
                      Unk_ccb8c0_Arg* arg);
    // Inline: the class has nothing of its own to destroy.
    ~Unk_d51f10_Object() override {}

    u64 field_550;
};
static_assert(sizeof(Unk_d51f10_Object) == 0x560, "Unk_d51f10_Object");
PKMN_OFFSET_ASSERT(Unk_d51f10_Object, field_550, 0x550);

// 0x7100d51f10
Unk_d51f10_Object::Unk_d51f10_Object(Unk_239a418_Allocator* allocator,
                                     Unk_ccb8c0_Field78& field_78,
                                     Unk_ccb8c0_Arg* arg)
    : Unk_ce3a10_Object(allocator,
                        field_78,
                        const_cast<Unk_ccb8c0_Arg*>(arg->GetPointer<Unk_ccb8c0_Arg>(4))),
      field_550(0) {
    field_550 = arg->Get<u64>(0xa, 0);
    field_378 |= 0x40000;
}
