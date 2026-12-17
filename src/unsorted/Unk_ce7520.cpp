// Scope: common
//
// Unk_ce7520_Object (vtable 0x71023e3e18, Unk_23e3e18 where its type getter is
// generated), one of the objects the classes on Unk_23e14a8 make
// (src/unsorted/Unk_23e14a8.h, where it is declared by its size only): its
// constructor. Its base, Unk_23ddb78 (src/unsorted/Unk_23ddb78.h, 47 slots, as
// many as the object's), reads the table. Placeholder names: rename once the
// classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23ddb78.h"
#include "unsorted/Unk_Table.h"

// What the objects are made from: the owner's field_78 and the table the
// class was made with (src/unsorted/Unk_23e14a8.h).
struct Unk_ccb8c0_Field78;
struct Unk_ccb8c0_Arg : Unk_Table {};

class Unk_ce7520_Object : public Unk_23ddb78 {
public:
    Unk_ce7520_Object(Unk_239a418_Allocator* allocator,
                      Unk_ccb8c0_Field78& field_78,
                      Unk_ccb8c0_Arg* arg);
    ~Unk_ce7520_Object() override {}
};
static_assert(sizeof(Unk_ce7520_Object) == 0x3d0, "Unk_ce7520_Object");

// 0x7100ce7520
Unk_ce7520_Object::Unk_ce7520_Object(Unk_239a418_Allocator* allocator,
                                     Unk_ccb8c0_Field78& field_78,
                                     Unk_ccb8c0_Arg* arg)
    : Unk_23ddb78(allocator, field_78, arg->GetPointer<Unk_Table>(4)) {}
