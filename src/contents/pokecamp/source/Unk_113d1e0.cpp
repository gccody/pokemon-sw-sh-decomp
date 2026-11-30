// Scope: common
// Unk_2419fb8 (vtable 0x7102419fc8), a class on gflib3's object that is a
// lock and nothing else, made by Create here: its destructors, vf_type and
// their thunks. Its destructor is its key function. Then what
// makes an Unk_241c0d8 (its constructor is another TU's) and the owner's
// first Unk_241c508. Placeholder names: rename once the classes are known.
#include <types.h>

#include "contents/common/cast.h"
#include "contents/pokecamp/source/Unk_113d1e0.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_65f110.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_1163f80_Bases.h"

// claims Unk_2419fb8
class Unk_2419fb8 : public Unk_239a418 {
public:
    // 0x710113d1e0: inline (its statics are reached through the GOT), with
    // the parent's getter inlined, but kept out of line: the constructor at
    // 0x7101133c90, in the same TU, calls it too, and with that caller in the
    // TU the inliner leaves it a call everywhere. Defined here with
    // vf_type as its only caller, it's inlined into vf_type; so it's left to
    // that file. Its body: a type whose parent is Unk_239a418_GetType().
    static const Unk_239a418_Type* Unk_GetType();

    ~Unk_2419fb8() override;
    // 0x710113d550, thunks 0x710113d660 (+0x48) and 0x710113d670 (+0x50)
    const Unk_239a418_Type* vf_type() override { return Unk_GetType(); }

    Unk_2778770 field_60;
};
PKMN_OFFSET_ASSERT(Unk_2419fb8, field_60, 0x60);
PKMN_SIZE_ASSERT(Unk_2419fb8, 0x78);

// 0x710113d2d0
template Unk_2419fb8* Unk_New::Create<Unk_2419fb8>(Unk_239a418_Allocator*);

// 0x710113d450, 0x710113d4d0 (D0), thunks 0x710113d560/0x710113d5e0 (+0x48)
// and 0x710113d680/0x710113d700 (+0x50)
Unk_2419fb8::~Unk_2419fb8() {}

// A class on Unk_27d8f98 (vtable 0x710241c0e8), 0xf0 bytes, aligned to 16.
// Its constructor (0x7101171020) is another TU's.
class Unk_241c0d8 : public Unk_27d8f98 {
public:
    Unk_241c0d8();
    ~Unk_241c0d8() override;

    alignas(16) u8 _80[0x70];
};
PKMN_SIZE_ASSERT(Unk_241c0d8, 0xf0);

// 0x710113d780
// NON_MATCHING: the original splits the constructor's call on the
// allocation's null test (LLVM's call site splitting: one call with a null
// pointer after the allocator's failure hook); with the constructor only
// declared, nothing is split (as Unk_New::Create<Unk_23f7780>,
// src/unsorted/Unk_ed9250.cpp).
template Unk_241c0d8* Unk_New::Create<Unk_241c0d8>(Unk_239a418_Allocator*);

// The class of vtable 0x710241c518 (src/unsorted/types/Unk_11777b0.cpp): its
// getter is out of line (0x710113d9c0).
class Unk_241c508 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};

// 0x710113d860
template Unk_241c508* Unk_113d860<Unk_241c508>(Unk_27771c8* self);
