#pragma once
// What the request "RequestGetStats" (0x7101081100) is given: a list, in NEX's
// vector, of the statistics to get. Placeholder names: rename once the NEX
// class (its copy assignment is 0x71015b05a0) is known.
#include <types.h>

#include "unsorted/net_request/Unk_15b9340.h"
#include "unsorted/net_request/Unk_6ce3d0.h"

// What NEX's objects are freed with.
void Unk_15b6e10(void* object);

class Unk_23cd488 {
public:
    Unk_23cd488() : field_8(false) {}
    Unk_23cd488(const Unk_23cd488& other)
        : field_8(other.field_8), field_10(other.field_10), field_18(other.field_18) {}
    virtual ~Unk_23cd488() {}
    static void operator delete(void* object) { Unk_15b6e10(object); }

    // 0x71015b05a0
    Unk_23cd488& operator=(const Unk_23cd488& other);

    bool field_8;
    u64 field_10;
    u32 field_18;
};
PKMN_SIZE_ASSERT(Unk_23cd488, 0x20);
PKMN_OFFSET_ASSERT(Unk_23cd488, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23cd488, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23cd488, field_18, 0x18);

class Unk_23cd468 : public Unk_23cd488 {
public:
    Unk_23cd468(u64 user, u32 kind) {
        field_18 = kind;
        field_10 = user;
    }
};
PKMN_SIZE_ASSERT(Unk_23cd468, 0x20);

typedef nn::nex::qVector<Unk_23cd468> Unk_1081100_List;
bool Unk_1081100(const Unk_1081100_List& list,
                 const Unk_6ce3d0_Callable& done,
                 const Unk_6ce3d0_Callable& failed);
