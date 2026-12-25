// Scope: common
// The destructor of the effect object with the vtable 0x71024942e8.
#include <types.h>

void Unk_1789c00_update(u64);
void Unk_1787ab0_update(u64);
void Unk_17d3390(void*, void*);
struct Unk_24942e8_Buffer { u8 _0[0x50]; ~Unk_24942e8_Buffer() { Unk_1787ab0_update(reinterpret_cast<u64>(this)); } };

struct Unk_24942e8_Pool { u8 _0[0x158]; ~Unk_24942e8_Pool() { Unk_1789c00_update(reinterpret_cast<u64>(this)); } };

struct Unk_24942e8_Memory {
    Unk_24942e8_Buffer field_0;
    bool field_50;
    u8 _51[7];
    Unk_24942e8_Pool field_58;
};
PKMN_OFFSET_ASSERT(Unk_24942e8_Memory, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_24942e8_Memory, field_58, 0x58);

struct Unk_24942e8 {
    virtual ~Unk_24942e8();
    u8 _8[0xe8];
    Unk_24942e8_Memory field_f0;
    Unk_24942e8_Memory field_2a0;
};
PKMN_OFFSET_ASSERT(Unk_24942e8, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_24942e8, field_2a0, 0x2a0);

// 0x71017d3330
Unk_24942e8::~Unk_24942e8() { Unk_17d3390(this, nullptr); }

