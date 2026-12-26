#pragma once
// The two filters with their memory that the class with the vtable
// 0x7102384248 has at 0x10. Written from the executable. Placeholder names.
#include "Unk_24df148.h"

// A filter: 0xb0 bytes with its memory at the end.
struct Unk_2384190_Filter {
    u8 _0[0xa0];
    f32* field_a0;
    u32 field_a8;  // bytes
};
PKMN_SIZE_ASSERT(Unk_2384190_Filter, 0xb0);

struct Unk_2384190_State {
    f32 field_0;  // from
    f32 field_4;  // to
    u16 field_8;  // samples since it was set
    u8 field_a;
    bool field_b;  // it has changed
    bool field_c;  // its memory is empty
    bool field_d;
    bool field_e;
};
PKMN_OFFSET_ASSERT(Unk_2384190_State, field_e, 0xe);
PKMN_SIZE_ASSERT(Unk_2384190_State, 0x10);

// The two filters (the function at 0x71003cd300 that the table of functions
// names its constructor is what the destructors below call).
struct Unk_2384190 {
    Unk_2384190();

    u8 _0[0x10];
    Unk_2384190_Filter field_10;
    Unk_2384190_Filter field_c0;
    Unk_2384190_State field_170;
    Unk_2384190_State field_180;
};
PKMN_SIZE_ASSERT(Unk_2384190, 0x190);

// The same with how many channels there are.
struct Unk_3cd330_T : Unk_2384190 {
    Unk_24df148_Config field_190;
};
PKMN_OFFSET_ASSERT(Unk_3cd330_T, field_190, 0x190);

// What 0x71003cd530 is given.
struct Unk_3cd530_Arg {
    void* field_0;
};

void Unk_3cd4d0(Unk_2384190* self);
u32 Unk_3cd330(Unk_3cd330_T* self, Unk_24df148_Config channels);
void Unk_3cd530(Unk_2384190* self, Unk_3cd530_Arg* arg);
