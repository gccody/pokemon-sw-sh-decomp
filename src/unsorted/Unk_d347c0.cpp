// Scope: common
//
// Unk_d347c0_Object (vtable 0x71023e93a0, Unk_23e93a0 where its type getter is
// generated), one of the objects the classes on Unk_23e14a8 make
// (src/unsorted/Unk_23e14a8.h, where it is declared by its size only): its
// constructor. Its base, Unk_23df690 (vtable 0x71023df690, 69 slots, as many as
// the object's), reads the table and is constructed out of line (0x7100c902f0,
// not decompiled). Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23dcdd0.h"
#include "unsorted/Unk_Table.h"

// What the objects are made from: the owner's field_78 and the table the
// class was made with (src/unsorted/Unk_23e14a8.h).
struct Unk_ccb8c0_Field78;
struct Unk_ccb8c0_Arg : Unk_Table {};

class Unk_23df690 : public Unk_23dcdd0 {
public:
    // 0x7100c902f0 (not decompiled)
    Unk_23df690(Unk_239a418_Allocator* allocator,
                Unk_ccb8c0_Field78& field_78,
                const Unk_Table* table);
    ~Unk_23df690() override {}
};

class Unk_d347c0_Object : public Unk_23df690 {
public:
    Unk_d347c0_Object(Unk_239a418_Allocator* allocator,
                      Unk_ccb8c0_Field78& field_78,
                      Unk_ccb8c0_Arg* arg);
    ~Unk_d347c0_Object() override {}

    u8 _pad[0x4c0 - sizeof(Unk_23df690)];
};
static_assert(sizeof(Unk_d347c0_Object) == 0x4c0, "Unk_d347c0_Object");

// 0x7100d347c0
Unk_d347c0_Object::Unk_d347c0_Object(Unk_239a418_Allocator* allocator,
                                     Unk_ccb8c0_Field78& field_78,
                                     Unk_ccb8c0_Arg* arg)
    : Unk_23df690(allocator, field_78, arg->GetPointer<Unk_Table>(4)) {}
