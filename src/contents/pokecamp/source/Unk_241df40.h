#pragma once
// The bases of the camp's classes on Unk_241b640 (src/unsorted/Unk_241b640.h)
// with 14 slots, as src/unsorted/virtual/Unk_11970a0.cpp has them (their
// vtables are other TUs'), with their constructors inline. Fifteen vtables
// share the type getter in their slot 6 (0x71011962c0) and the slots 11 to 13
// these declare (0x71011970a0 and 0x71011970b0 return 1, 0x71011970c0 does
// nothing), where a class on them doesn't override them. Their slots 9 and 10
// are Unk_241b640's in the classes that don't override them, so these two
// don't. Placeholder names: rename once the classes are known.
#include <types.h>

#include "unsorted/Unk_241b640.h"

// What the entries' functions return: the key of the entry to go on to, or
// the 16 bytes at 0x7101f2da68.
struct Unk_1f2da68_Value {
    u64 field_0;
    u64 field_8;
};
PKMN_SIZE_ASSERT(Unk_1f2da68_Value, 0x10);

extern const Unk_1f2da68_Value Unk_1f2da68;

// The key of an entry of Unk_241b640::field_60: a hash and a word.
struct Unk_11631c0_Key {
    u64 field_0;
    u64 field_8;
};
PKMN_SIZE_ASSERT(Unk_11631c0_Key, 0x10);

// Adds an entry to Unk_241b640::field_60, the callable moved into it
// (0x71011631c0).
void Unk_11631c0(Unk_241b640* self, const Unk_11631c0_Key& key, Unk_23d4470_Callable&& callable);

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

// What the base's TU has of the object of the weak reference, as the camp's
// object it is (src/unsorted/virtual/Unk_11970a0.cpp's segment): it, or null
// when it isn't one (0x7101197110), its model's (0x7101197470), and objects
// of its (0x7101197180, 0x71011971b0, 0x71011971e0, 0x7101197210).
struct Unk_1108730;
struct Unk_241c218_Self;
Unk_239a418* Unk_1197110(Unk_241b640* self);
Unk_1108730* const* Unk_1197470(Unk_241b640* self);
Unk_241c218_Self* Unk_1197180(Unk_241b640* self);
void* Unk_11971b0(Unk_241b640* self);
void* Unk_11971e0(Unk_241b640* self);
void* Unk_1197210(Unk_241b640* self);
