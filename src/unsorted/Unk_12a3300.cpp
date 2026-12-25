// Scope: common
//
// Two objects made from two references on one base, which has two callables; each
// has zeroed fields of its own.

#include <types.h>
#include <utility>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_23f43c8.h"
#include "unsorted/Unk_add740_Callable.h"

// vtable 0x710242b7a0.
class alignas(16) Unk_242b7a0 : public Unk_23f43c8 {
public:
    using Unk_23f43c8::Unk_23f43c8;
    ~Unk_242b7a0() override;

    u32 field_78 = 6;
    u32 field_7c = 0;
    u32 field_80 = 0;
    u32 field_84 = 0;
    u32 field_88 = 0;
    u32 field_8c = 0;
    Unk_add740_Callable field_90;
    Unk_add740_Callable field_110;
};
PKMN_SIZE_ASSERT(Unk_242b7a0, 0x190);

// vtable 0x710242bd10.
class Unk_242bd10 : public Unk_242b7a0 {
public:
    Unk_242bd10(Unk_239a418_Ref<Unk_239a418> a1, Unk_239a418_Ref<Unk_239a418> a2)
        : Unk_242b7a0(a1, a2) {}
    ~Unk_242bd10() override;

    u64 field_190[4] = {};
    bool field_1b0 = false;
    u32 field_1b4 = 0;
    u32 field_1b8 = 0;
    bool field_1bc = false;
    bool field_1bd = false;
    u32 field_1c0 = 0;
    bool field_1c4 = false;
};
PKMN_SIZE_ASSERT(Unk_242bd10, 0x1d0);

// 0x71012a3300
template Unk_242bd10* Unk_New::Create<Unk_242bd10>(Unk_239a418_Allocator*,
                                                   Unk_239a418_Ref<Unk_239a418>&&,
                                                   Unk_239a418_Ref<Unk_239a418>&&);

struct Unk_12a3930_Entry {
    u32 field_0 = 0;
    bool field_4 = false;
};

// vtable 0x710242bbc8.
class Unk_242bbc8 : public Unk_242b7a0 {
public:
    using Unk_242b7a0::Unk_242b7a0;
    ~Unk_242bbc8() override;

    u32 field_190 = 0;
    u64 field_198[4] = {};
    Unk_12a3930_Entry field_1b8[30];
    u32 field_2a8 = 0;
    u32 field_2ac[0x5c] = {};
    u64 field_420 = 0;
    u64 field_428 = 0;
    u32 field_430 = 0;
    bool field_434 = false;
    u16 field_436[2] = {};
    u32 field_43c = 0;
    u32 field_440[4] = {};
};
PKMN_SIZE_ASSERT(Unk_242bbc8, 0x450);

// 0x71012a3930
template Unk_242bbc8* Unk_New::Create<Unk_242bbc8>(Unk_239a418_Allocator*,
                                                   Unk_239a418_Ref<Unk_239a418>&&,
                                                   Unk_239a418_Ref<Unk_239a418>&&);
