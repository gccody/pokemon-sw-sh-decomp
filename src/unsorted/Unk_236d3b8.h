#pragma once
// The controllers' vibrations (vtable 0x710236d3b8), a member of the first of the program's
// singletons (Unk_236d328, +0x390: src/gflib3/new/Unk_7860.cpp). Its functions are in
// src/unsorted/Unk_ea83b0.cpp, its destructor in src/unsorted/startup/Unk_7ec0.cpp. Placeholder
// names: rename once the classes are known.
#include <vector>

#include <types.h>

#include "gflib3/Unk_239a360_Ref.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_14c9750_Path.h"
#include "unsorted/Unk_23d4470.h"
#include "unsorted/Unk_2771620.h"

// src/gflib3/Unk_6595c0.cpp
class Unk_239f6c0 : public Unk_239a418 {
public:
    Unk_239f6c0(const u32& id, const s32& max);
    ~Unk_239f6c0() override;

    Unk_239a418_Ref<Unk_239a418_Handle> Unk_65a0d0(const s32& id);
    Unk_239a418_Ref<Unk_239a418_Handle> Unk_65a190(const s32& id, u32 mode);

    alignas(16) u64 field_60[44];
};
PKMN_SIZE_ASSERT(Unk_239f6c0, 0x1c0);

// A file's holder, as gflib3/Unk_239a360_Ref.h has it (vtable 0x710236d3d8): the destructor's loop
// over the 64 of them shows the swap with an empty reference. src/unsorted/Unk_236d3d8.h has the
// same class with the reference let go of in place, so a file includes one or the other.
class Unk_236d3d8 : public Unk_239a360_Listener {
public:
    void vf0() override;
    virtual void vf1();

    ~Unk_236d3d8() { Reset(); }

    void Reset() {
        if (field_8.m_ptr)
            Unk_5e2bc0(field_8.Get(), this);
        Unk_239a360_Ref().Swap(field_8);
    }

    Unk_239a360_Ref field_8;
    Unk_23d4470_Callable field_10;
    Unk_23d4470_Callable field_90;
};
PKMN_OFFSET_ASSERT(Unk_236d3d8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_236d3d8, field_90, 0x90);
PKMN_SIZE_ASSERT(Unk_236d3d8, 0x110);

// The same with its own vtable (0x710236d618, Unk_236d3d8's slots).
class Unk_236d618 : public Unk_236d3d8 {};

// A vibration of the table, and what it's loaded for.
struct Unk_ea83b0_Entry {
    u64 field_0 = 0xcbf29ce484222645;
    Unk_14c9750_Path field_8;
    s32 field_38 = -1;
    s32 field_3c = 0;
};
PKMN_OFFSET_ASSERT(Unk_ea83b0_Entry, field_38, 0x38);
PKMN_SIZE_ASSERT(Unk_ea83b0_Entry, 0x40);

using Unk_ea83b0_Entries = std::vector<Unk_ea83b0_Entry, Unk_2771620_Allocator<Unk_ea83b0_Entry>>;

class Unk_236d3b8 {
public:
    Unk_236d3b8();
    virtual ~Unk_236d3b8();

    Unk_239a418_Ref<Unk_239f6c0> field_8;
    f32 field_10[4];
    Unk_ea83b0_Entries field_20;
    Unk_236d618 field_50[64];
    bool field_4450;  // whether it's on
    bool field_4451;
};
PKMN_OFFSET_ASSERT(Unk_236d3b8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_236d3b8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_236d3b8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_236d3b8, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_236d3b8, field_4450, 0x4450);
PKMN_OFFSET_ASSERT(Unk_236d3b8, field_4451, 0x4451);
PKMN_SIZE_ASSERT(Unk_236d3b8, 0x4460);
