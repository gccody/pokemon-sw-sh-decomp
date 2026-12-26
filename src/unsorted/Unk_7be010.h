#pragma once
// What Unk_23aa1b8 (Unk_7bdd10.cpp) and Unk_24442f0 (unk_14b14a0/Unk_14de100.cpp) start, one
// after the other, each told where to leave its answer. Placeholder names: rename once the
// classes are known.
#include "contents/common/cast.h"
#include "unsorted/Unk_7bdd10.h"

// Its object (vtable 0x71023fb298): only its name matters here.
class Unk_23fb288 : public Unk_672c10_Step {};

// Not written here: declared as specializations so that they aren't instantiated here (the
// original calls them).
template <>
Unk_23fb288* Unk_New::Create<Unk_23fb288, Unk_239a418_Allocator*&, void*&, void*&, void*&>(
    Unk_239a418_Allocator* allocator,
    Unk_239a418_Allocator*& arg,
    void*& arg1,
    void*& arg2,
    void*& arg3);

// The frame that src/unsorted/Unk_c3ee90.cpp has, as far as this needs it.
class Unk_2446808 : public Unk_672c10_Step {
public:
    static const Unk_239a418_Type* Unk_GetType();

    u8 _80[0x728 - 0x80];
    Unk_7bdab0_Part* field_728;  // where its answer goes
};
PKMN_OFFSET_ASSERT(Unk_2446808, field_728, 0x728);
extern template bool Unk_61a530<Unk_2446808>(Unk_239a498* object);

// What the description goes with, as a list: an entry by its number.
class Unk_7be010_List {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual u64 vf10(s32 index);
};
