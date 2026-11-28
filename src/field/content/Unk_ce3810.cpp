// Scope: common
//
// Two structs of references, destroyed out of line, and getters of members of
// two global objects. Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"

// An entry of the structs below: a reference at +0x28.
struct Unk_ce3810_Entry {
    u8 _0[0x28];
    Unk_239a418_Ref<Unk_239a418> field_28;
    u64 field_30;
};
static_assert(sizeof(Unk_ce3810_Entry) == 0x38, "Unk_ce3810_Entry");
PKMN_OFFSET_ASSERT(Unk_ce3810_Entry, field_28, 0x28);

// Six entries, with an out-of-line destructor (0x7100ce3810).
struct Unk_ce3810 {
    ~Unk_ce3810();

    Unk_ce3810_Entry field_0[6];
};
static_assert(sizeof(Unk_ce3810) == 0x150, "Unk_ce3810");

// Seven entries, with an out-of-line destructor (0x7100ce38c0).
struct Unk_ce38c0 {
    ~Unk_ce38c0();

    Unk_ce3810_Entry field_0[7];
};
static_assert(sizeof(Unk_ce38c0) == 0x188, "Unk_ce38c0");

// 0x7100ce3810
Unk_ce3810::~Unk_ce3810() {}

// 0x7100ce38c0
Unk_ce38c0::~Unk_ce38c0() {}

// The global object at 0x71027e06c0, as the getters use it.
struct Unk_27e06c0_Object {
    u8 _0[0x68];
    void* field_68;
    u8 _70[0x18];
    void* field_88;
};
PKMN_OFFSET_ASSERT(Unk_27e06c0_Object, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_27e06c0_Object, field_88, 0x88);

extern Unk_27e06c0_Object* Unk_27e06c0;

// The global object at 0x71027d6160, as the getter uses it.
struct Unk_27d6160_Object {
    u8 _0[0x50];
    void* field_50;
};
PKMN_OFFSET_ASSERT(Unk_27d6160_Object, field_50, 0x50);

extern Unk_27d6160_Object* Unk_27d6160;

// 0x7100ce3990
void* Unk_ce3990() {
    return Unk_27e06c0->field_68;
}

// 0x7100ce39b0
void* Unk_ce39b0() {
    return Unk_27e06c0->field_88;
}

// 0x7100ce39d0
void* Unk_ce39d0() {
    return Unk_27e06c0->field_68;
}

// 0x7100ce39f0
void* Unk_ce39f0() {
    return Unk_27d6160->field_50;
}
