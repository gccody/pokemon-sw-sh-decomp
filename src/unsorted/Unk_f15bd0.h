#pragma once
// A state on Unk_23f43c8 (vtable 0x71023fb730), in game/unk_e66990: it shows
// messages through a system message view (+0x88) and keeps two callables it
// is set up with (0x7100f15bd0). Its vf_type, slot 9, destructor and their
// thunks are in src/unsorted/Unk_f15bd0.cpp, the callables its vf8 makes in
// src/unsorted/Unk_f16430.cpp. Placeholder names: rename once the classes
// are known.
#include <types.h>

#include "contents/common/framework.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23f43c8.h"

// A callable, 0x80 bytes: an invoker (+0x0) run on the storage (+0x20), and
// when it holds one, a manager (+0x8) that disposes of the storage and a
// copier (+0x10) that copies it to another callable's. Resetting it zeroes
// the four words first.
class Unk_23fb720_Callable {
public:
    ~Unk_23fb720_Callable() { Reset(); }

    Unk_23fb720_Callable& operator=(const Unk_23fb720_Callable& other) {
        Reset();
        if (other.field_10) {
            other.field_10(other.field_20, field_20);
            field_0 = other.field_0;
            field_8 = other.field_8;
            field_10 = other.field_10;
            field_18 = other.field_18;
        }
        return *this;
    }

    // Runs it, if it holds one.
    void operator()() {
        if (field_0)
            field_0(field_20);
    }

    void Reset() {
        if (void (*manager)(void*) = field_8) {
            Clear();
            manager(field_20);
        }
    }

    void Clear() {
        field_18 = 0;
        field_10 = nullptr;
        field_8 = nullptr;
        field_0 = nullptr;
    }

    void (*field_0)(void*);
    void (*field_8)(void*);
    void (*field_10)(const void*, void*);
    u64 field_18;
    alignas(16) u8 field_20[0x60];
};
static_assert(sizeof(Unk_23fb720_Callable) == 0x80, "Unk_23fb720_Callable");

// What the state checks (the owner's +0x698): 0x7100f13480 is run on the ones
// 0x7100767950 doesn't report.
struct Unk_23fb720_Item {
    u8 _0[0x128];
    void* field_128;
    u8 _130[0x15c - 0x130];
    u8 field_15c;
};
PKMN_OFFSET_ASSERT(Unk_23fb720_Item, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_23fb720_Item, field_15c, 0x15c);

// What the state's +0x78 refers to, as far as these functions read it.
struct Unk_23fb720_Owner {
    u8 _0[0x5f0];
    Unk_23fb720_Callable field_5f0;
    u8 _670[0x698 - 0x670];
    Unk_23fb720_Item* field_698[1];
};
PKMN_OFFSET_ASSERT(Unk_23fb720_Owner, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_23fb720_Owner, field_698, 0x698);

struct Unk_7847d0;

// What +0x98 refers to, as far as these functions read it.
struct Unk_23fb720_98 {
    u8 _0[0x40];
    Unk_7847d0* field_40;
};
PKMN_OFFSET_ASSERT(Unk_23fb720_98, field_40, 0x40);

// What the state is set up with (0x7100f15bd0): two callables (the first is
// run when it's set up), three words the message functions take and which
// of them shows the message (+0x118).
struct Unk_23fb720_Setup {
    Unk_23fb720_Callable field_0;
    Unk_23fb720_Callable field_80;
    u64 field_100;
    u64 field_108;
    u64 field_110;
    u32 field_118;
};
static_assert(sizeof(Unk_23fb720_Setup) == 0x120, "Unk_23fb720_Setup");
PKMN_OFFSET_ASSERT(Unk_23fb720_Setup, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23fb720_Setup, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_23fb720_Setup, field_118, 0x118);

// claims Unk_23fb720
class Unk_23fb720 : public Unk_23f43c8 {
public:
    // Too big to be inlined: vf_type and its thunks tail-call it (0x7100f16300).
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f43c8::Unk_GetType());
        return &type;
    }

    ~Unk_23fb720() override;
    const Unk_239a418_Type* vf_type() override;
    void vf7() override;
    u32 vf8() override;
    void vf9() override;

    // 0x7100f15ed0
    void Unk_f15ed0();
    // 0x7100f15bd0 (not decompiled yet: see src/unsorted/Unk_f15bd0.cpp) sets
    // the state up from an Unk_23fb720_Setup: copies it to field_b0, runs its
    // first callable and shows the message its field_118 picks.

    Unk_23fb720_Owner* field_78;
    u64 field_80;
    Unk_23f6218* field_88;
    u32 field_90;
    Unk_23fb720_98* field_98;
    u8 _a0[0x5];
    bool field_a5;
    Unk_23fb720_Setup field_b0;
    u32 field_1d0;
};
static_assert(sizeof(Unk_23fb720) == 0x1e0, "Unk_23fb720");
PKMN_OFFSET_ASSERT(Unk_23fb720, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23fb720, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23fb720, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23fb720, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23fb720, field_a5, 0xa5);
PKMN_OFFSET_ASSERT(Unk_23fb720, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23fb720, field_1d0, 0x1d0);
