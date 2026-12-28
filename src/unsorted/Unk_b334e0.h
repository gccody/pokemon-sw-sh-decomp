#pragma once
// What gflib3's system (src/unsorted/Unk_c0caf0_System.h) is handed to start
// what a set of four names picks: 0x7100b334e0 and 0x7100b334f0. Its
// constructor sets all but the first few to "none": names are hashes, and
// Unk_1f23098 is that of an empty one. Placeholder names: rename once the
// classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"

struct Unk_b334e0;
struct Unk_b334f0;

// Not const: its value is read after the stores before it.
extern u64 Unk_1f23098;

struct Unk_b334e0_Name {
    Unk_b334e0_Name() : field_0(Unk_1f23098) {}
    Unk_b334e0_Name(u64 hash) : field_0(hash) {}

    u64 field_0;
};

struct Unk_b334e0_Names {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
};

struct Unk_b334e0_Pair {
    u64 field_0;
    u64 field_8;
};

// Four empty names.
inline Unk_b334e0_Names Unk_b334e0_None() {
    return {Unk_1f23098, Unk_1f23098, Unk_1f23098, Unk_1f23098};
}
struct Unk_b334e0_Options {
    Unk_b334e0_Options() {}
    // The word is set after the flags.
    explicit Unk_b334e0_Options(u64 value) { field_18 = value; }

    u32 field_0 = 0;
    u64 field_8 = 0;
    u64 field_10 = 0;
    u64 field_18 = 0;
    bool field_20 = true;
    bool field_21 = false;
    bool field_22 = false;
    bool field_23 = false;
};
PKMN_SIZE_ASSERT(Unk_b334e0_Options, 0x28);

struct Unk_b334e0_Arg {
    Unk_b334e0_Arg(Unk_239a418_Allocator* allocator,
                   const Unk_b334e0_Names& names,
                   const u64& value,
                   u32 value_38,
                   Unk_239a418_Ref<Unk_239a418> ref,
                   const Unk_b334e0_Pair& pair,
                   u32 kind)
        : field_0(kind),
          field_8(allocator),
          field_10(names),
          field_30(value),
          field_38(value_38),
          field_40(ref),
          field_48(pair) {
        field_140 = 0;
    }

    // With no names, and what 0x7100c34000 asks for besides.
    Unk_b334e0_Arg(Unk_239a418_Allocator* allocator,
                   const u64& value,
                   u32 value_38,
                   Unk_239a418_Ref<Unk_239a418> ref,
                   const Unk_b334e0_Pair& pair,
                   u64* place,
                   const Unk_b334e0_Names& names)
        : field_0(0),
          field_8(allocator),
          field_10(names),
          field_30(value),
          field_38(value_38),
          field_40(ref),
          field_48(pair),
          field_58(0) {
        field_58.field_8 = reinterpret_cast<u64>(place);
        field_58.field_10 = 0;
        field_140 = 0;
        field_148 = 0;
        field_150 = 0;
        field_15a = true;
        field_15b = true;
        field_15c = true;
        field_15d = true;
        field_58.field_20 = false;
        field_58.field_22 = true;
        field_58.field_23 = true;
        field_158 = false;
        field_159 = false;
    }

    // The same with no place given.
    Unk_b334e0_Arg(Unk_239a418_Allocator* allocator,
                   const u64& value,
                   u32 value_38,
                   Unk_239a418_Ref<Unk_239a418> ref,
                   const Unk_b334e0_Pair& pair,
                   const Unk_b334e0_Names& names)
        : field_0(0),
          field_8(allocator),
          field_10(names),
          field_30(value),
          field_38(value_38),
          field_40(ref),
          field_48(pair),
          field_58(0) {
        field_140 = 0;
        field_148 = 0;
        field_150 = 0;
        field_15a = true;
        field_15b = true;
        field_15c = true;
        field_15d = true;
        field_58.field_20 = false;
        field_58.field_22 = true;
        field_58.field_23 = true;
        field_158 = false;
        field_159 = false;
    }

    u32 field_0;
    Unk_239a418_Allocator* field_8;
    Unk_b334e0_Names field_10;
    // What the system keeps for an id (Unk_b334c0's).
    u64 field_30;
    u32 field_38;
    Unk_239a418_Ref<Unk_239a418> field_40;
    Unk_b334e0_Pair field_48;
    Unk_b334e0_Options field_58;
    Unk_b334e0_Name field_80[24];
    u64 field_140;
    u64 field_148 = 0;
    u64 field_150 = 0;
    bool field_158 = true;
    bool field_159 = true;
    bool field_15a = true;
    bool field_15b = true;
    bool field_15c = true;
    bool field_15d = true;
    bool field_15e = false;
    u32 field_160 = 0;
    bool field_164 = false;
};
PKMN_SIZE_ASSERT(Unk_b334e0_Arg, 0x168);
PKMN_OFFSET_ASSERT(Unk_b334e0_Arg, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_b334e0_Arg, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_b334e0_Arg, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_b334e0_Arg, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_b334e0_Arg, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_b334e0_Arg, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_b334e0_Arg, field_160, 0x160);

// What the system makes of it.
Unk_239a418_Ref<Unk_239a418> Unk_b334e0_call(const Unk_b334e0* self, u32 kind, void* arg);
Unk_239a418_Ref<Unk_239a418> Unk_b334f0_call(const Unk_b334f0* self, u32 kind, void* arg);

// Made as a temporary of the call: it goes before what it was made of.
inline Unk_239a418_Ref<Unk_239a418> Unk_b334e0_Ask(const Unk_239a418* self,
                                                   u32 kind,
                                                   const Unk_b334e0_Arg& arg) {
    return Unk_b334e0_call(reinterpret_cast<const Unk_b334e0*>(self), kind,
                           const_cast<Unk_b334e0_Arg*>(&arg));
}
