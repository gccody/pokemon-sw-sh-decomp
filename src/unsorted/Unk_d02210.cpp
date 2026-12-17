// Scope: common
//
// Unk_d02210_Object (vtable 0x71023e5ef8, Unk_23e5ef8 where its type getter is
// generated), one of the objects the classes on Unk_23e14a8 make
// (src/unsorted/Unk_23e14a8.h, where it is declared by its size only): its
// constructor. Its base, Unk_23dec90 (vtable 0x71023dec90, 48 slots, as many as
// the object's), reads the table and is constructed out of line (0x7100c8c0d0,
// not decompiled). Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23dc940.h"
#include "unsorted/Unk_Table.h"

// What the objects are made from: the owner's field_78 and the table the
// class was made with (src/unsorted/Unk_23e14a8.h).
struct Unk_ccb8c0_Field78;
struct Unk_ccb8c0_Arg : Unk_Table {};

class Unk_23dec90 : public Unk_23dc940 {
public:
    // 0x7100c8c0d0 (not decompiled)
    Unk_23dec90(Unk_239a418_Allocator* allocator,
                Unk_ccb8c0_Field78& field_78,
                const Unk_Table* table);
    ~Unk_23dec90() override {}
    // Its own slot (not decompiled).
    virtual void vf47();
};

// Its D2 is Unk_23dc940's.
// Its D0 (0x7100d026b0) and destructor thunks (0x7100d026d0, 0x7100d026e0, 0x7100d02710,
// 0x7100d02720) are emitted with its vtable.
class Unk_d02210_Object : public Unk_23dec90 {
public:
    Unk_d02210_Object(Unk_239a418_Allocator* allocator,
                      Unk_ccb8c0_Field78& field_78,
                      Unk_ccb8c0_Arg* arg);
    ~Unk_d02210_Object() override {}

    u8 _pad[0x3e0 - sizeof(Unk_23dec90)];
};
static_assert(sizeof(Unk_d02210_Object) == 0x3e0, "Unk_d02210_Object");

// 0x7100d02210
Unk_d02210_Object::Unk_d02210_Object(Unk_239a418_Allocator* allocator,
                                     Unk_ccb8c0_Field78& field_78,
                                     Unk_ccb8c0_Arg* arg)
    : Unk_23dec90(allocator, field_78, arg->GetPointer<Unk_Table>(4)) {
    field_378 |= 0x200;
}
