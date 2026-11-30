#pragma once
// Unk_241e028 (vtable 0x710241e038), a class of the camp's on Unk_241df40
// (src/unsorted/virtual/Unk_11970a0.cpp): two entries that each call one of
// its functions through a member pointer, given the frame's context, and
// return the key of the entry to go on to. The callables' function that calls
// them is 0x710119c5c0 (src/contents/pokecamp/source/Unk_119c5c0.cpp), their
// other functions 0x710119c5e0-0x710119c610 (src/unsorted/leaf/
// Unk_119c5e0.cpp). Placeholder names: rename once the classes are known.
#include <types.h>

#include "contents/pokecamp/source/Unk_11364d0.h"
#include "gflib3/Unk_5db1b0.h"
#include "unsorted/Unk_241b640.h"

// What the entries' functions return: the key of the entry to go on to, or
// the 16 bytes at 0x7101f2da68.
struct Unk_1f2da68_Value {
    u64 field_0;
    u64 field_8;
};
PKMN_SIZE_ASSERT(Unk_1f2da68_Value, 0x10);

extern const Unk_1f2da68_Value Unk_1f2da68;

// The bases, as src/unsorted/virtual/Unk_11970a0.cpp has them (their
// vtables are other TUs'), with their constructors inline.
class Unk_241d190 : public Unk_241b640 {
public:
    explicit Unk_241d190(u8 arg) : Unk_241b640(arg) {}

    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_241b640::Unk_GetType());
        return &type;
    }

    const Unk_239a418_Type* vf_type() override;
    virtual u32 vf11();
    virtual u32 vf12();
    virtual void vf13();
};

class Unk_241df40 : public Unk_241d190 {
public:
    explicit Unk_241df40(u8 arg) : Unk_241d190(arg) {}

    u32 vf12() override;
    void vf13() override;
};

// claims Unk_241e028
class Unk_241e028 : public Unk_241df40 {
public:
    explicit Unk_241e028(u8 arg);
    // The key function.
    void vf7() override;
    void vf9() override;
    void vf10() override;

    Unk_1f2da68_Value Unk_119bc50(const Unk_23c1b18_Context& context);
    Unk_1f2da68_Value Unk_119bcd0(const Unk_23c1b18_Context& context);

    // The time since the second entry began, in seconds.
    f32 field_a4;
    // Where the object of the base's weak reference was when it did.
    Unk_11364d0_Vector field_b0;
};
PKMN_SIZE_ASSERT(Unk_241e028, 0xc0);
PKMN_OFFSET_ASSERT(Unk_241e028, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_241e028, field_b0, 0xb0);

// What the callables keep in their storage: the object and which of its
// functions to call.
struct Unk_241e028_Bound {
    Unk_241e028* object;
    Unk_1f2da68_Value (Unk_241e028::*function)(const Unk_23c1b18_Context& context);
};
PKMN_SIZE_ASSERT(Unk_241e028_Bound, 0x18);

// 0x710119c5c0
Unk_1f2da68_Value Unk_119c5c0(Unk_241e028_Bound* bound, const Unk_23c1b18_Context& context);
