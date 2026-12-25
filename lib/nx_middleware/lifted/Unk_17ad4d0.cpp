// Scope: common
#include <types.h>

extern "C" void* memset(void*, int, unsigned long);

struct Unk_17b49f0;
void Unk_17b49f0_set(Unk_17b49f0*);

// What Unk_17b49f0_set constructs.
struct Unk_17ad4d0_10 {
    Unk_17ad4d0_10() { Unk_17b49f0_set(reinterpret_cast<Unk_17b49f0*>(this)); }

    u8 _0[0x10];
};

struct Unk_17ad4d0_8 {
    Unk_17ad4d0_8() { memset(this, 0, sizeof(*this)); }

    u64 field_0;
    Unk_17ad4d0_10 field_8;
    Unk_17ad4d0_10 field_18;
    u8 _28[0x30];
    Unk_17ad4d0_10 field_58;
    u8 _68[0x130];
};
PKMN_OFFSET_ASSERT(Unk_17ad4d0_8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17ad4d0_8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_17ad4d0_8, field_58, 0x58);
PKMN_SIZE_ASSERT(Unk_17ad4d0_8, 0x198);

struct Unk_17ad4d0 {
    Unk_17ad4d0();

    u64 field_0;
    Unk_17ad4d0_8 field_8;
    bool field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_17ad4d0, field_1a0, 0x1a0);

// 0x71017ad4d0
Unk_17ad4d0::Unk_17ad4d0() : field_0(0), field_1a0(false) {}
