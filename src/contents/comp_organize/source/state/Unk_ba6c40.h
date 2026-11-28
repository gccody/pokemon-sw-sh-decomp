#pragma once
// Two views on Unk_23f4660 (game/comp_organize):
// Unk_23d3130 (vtable 0x71023d3140), 0x5e0 bytes, which keeps two references
// (+0x5d0: what it sets numbers in, +0x5d8: the object it hands
// a key to), and Unk_23d3008 (vtable 0x71023d3018) on it, with three callables.
// Their TU is 0x7100ba5d90-0x7100ba7bc0: Unk_23d3008's destructors inline
// Unk_23d3130's, and its slot 8 inlines 0x7100ba7290. Placeholder names:
// rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23f4660.h"

// What a callable runs: an invoker (+0x0) run on the storage, a manager
// (+0x8) that disposes of it and a copier (+0x10) that copies it into
// another's. Assigning a callable copies them as one.
struct Unk_23d3008_Ops {
    void (*field_0)(void*);
    void (*field_8)(void*);
    void (*field_10)(const void* from, void* to);
    u64 field_18;
};
static_assert(sizeof(Unk_23d3008_Ops) == 0x20, "Unk_23d3008_Ops");

// A callable, 0x80 bytes (the shape of Unk_242be70_Callable,
// src/unsorted/Unk_12adc20.h): its functions (+0x0) and the storage (+0x20)
// they run on. When it holds one, resetting it zeroes the four words, then
// has the manager dispose of the storage. Assigning one (Unk_23d3240's
// setters, Unk_ba7ac0.cpp) resets it, then has the other's copier copy the
// storage and takes its functions.
class Unk_23d3008_Callable {
public:
    ~Unk_23d3008_Callable() { Reset(); }

    Unk_23d3008_Callable& operator=(const Unk_23d3008_Callable& other) {
        Reset();
        if (other.field_0.field_10 != nullptr) {
            other.field_0.field_10(other.field_20, field_20);
            field_0 = other.field_0;
        }
        return *this;
    }

    void Reset() {
        if (void (*manager)(void*) = field_0.field_8) {
            field_0.field_18 = 0;
            field_0.field_10 = nullptr;
            field_0.field_8 = nullptr;
            field_0.field_0 = nullptr;
            manager(field_20);
        }
    }

    Unk_23d3008_Ops field_0;
    alignas(16) u8 field_20[0x60];
};
static_assert(sizeof(Unk_23d3008_Callable) == 0x80, "Unk_23d3008_Callable");

// The parts that +0x100's +0x1b0 refers to, as these functions read them: two
// references.
class Unk_23d3130_Parts : public Unk_239a418 {
public:
    u8 _60[0x2e0 - 0x60];
    Unk_239a418_Ref<Unk_239a418> field_2e0;
    Unk_239a418_Ref<Unk_239a418> field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_23d3130_Parts, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_23d3130_Parts, field_2e8, 0x2e8);

// Unk_23f4660's +0x100 member (Unk_23f4760, opaque in its header) as these
// functions read it: the parts.
struct Unk_23d3130_Body {
    u8 _0[0x1b0];
    Unk_239a418_Ref<Unk_23d3130_Parts> field_1b0;
};
PKMN_OFFSET_ASSERT(Unk_23d3130_Body, field_1b0, 0x1b0);

// What Unk_23f4660's +0x60 is to these functions: what Unk_e7eb10 looks in
// is at +0xb0.
struct Unk_23d3130_Owner {
    u8 _0[0xb0];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_23d3130_Owner, field_b0, 0xb0);

// What the number setters read: a 4-digit number (+0x0) and
// four 2-digit ones (+0x2..+0x5).
struct Unk_ba7540_Arg {
    s16 field_0;
    s8 field_2;
    s8 field_3;
    s8 field_4;
    s8 field_5;
};
PKMN_OFFSET_ASSERT(Unk_ba7540_Arg, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_ba7540_Arg, field_5, 0x5);

// claims Unk_23d3130
class Unk_23d3130 : public Unk_23f4660 {
public:
    // Too big to be inlined: the copy the others call is 0x7100ba5440.
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f4660::Unk_GetType());
        return &type;
    }

    ~Unk_23d3130() override;
    const Unk_239a418_Type* vf_type() override;
    void vf8() override;
    virtual void vf17();
    virtual void vf18();

    void Unk_ba7290(bool visible);
    Unk_239a418_Ref<Unk_239a418> Unk_ba72e0(u32 index);
    void Unk_ba73d0();
    void Unk_ba7540(const Unk_ba7540_Arg& arg);
    void Unk_ba7630(const Unk_ba7540_Arg& arg);
    void Unk_ba76a0(const Unk_ba7540_Arg& arg);
    void Unk_ba7750(const Unk_ba7540_Arg& first, const Unk_ba7540_Arg& second);
    void Unk_ba7840(u64 key, u64* arg);

    Unk_23d3130_Body* Body() { return reinterpret_cast<Unk_23d3130_Body*>(&field_100); }

    Unk_239a418_Ref<Unk_239a418> field_5d0;
    Unk_239a418_Ref<Unk_239a418> field_5d8;
};
static_assert(sizeof(Unk_23d3130) == 0x5e0, "Unk_23d3130");
PKMN_OFFSET_ASSERT(Unk_23d3130, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_23d3130, field_5d8, 0x5d8);

// Unk_23f4660 declares slots 10, 14 and 16 without their arguments: those
// are free functions over it (Unk_ba5d90.cpp, Unk_ba6c40.cpp).
// claims Unk_23d3008
class Unk_23d3008 : public Unk_23d3130 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23d3130::Unk_GetType());
        return &type;
    }

    ~Unk_23d3008() override;
    const Unk_239a418_Type* vf_type() override;
    void vf17() override;

    void Unk_ba5d90(const Unk_23d3008_Callable& second,
                    const Unk_23d3008_Callable& third,
                    const Unk_23d3008_Callable& first);
    void Unk_ba60d0(const Unk_23d3008_Callable& first);
    void Unk_ba61a0(const Unk_23d3008_Callable& second, const Unk_23d3008_Callable& first);

    Unk_23d3008_Callable field_5e0;
    Unk_23d3008_Callable field_660;
    Unk_23d3008_Callable field_6e0;
    // Counts frames down to running +0x6e0 (slot 16); starts at 90.
    s32 field_760;
};
static_assert(sizeof(Unk_23d3008) == 0x770, "Unk_23d3008");
PKMN_OFFSET_ASSERT(Unk_23d3008, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_23d3008, field_660, 0x660);
PKMN_OFFSET_ASSERT(Unk_23d3008, field_6e0, 0x6e0);
PKMN_OFFSET_ASSERT(Unk_23d3008, field_760, 0x760);

// Its slots 10, 14 and 16.
void Unk_ba64a0(Unk_23d3008* self, u64 arg, u64 key);
void Unk_ba64d0(Unk_23d3008* self, Unk_23f4660_Name* layout, Unk_23f4660_Name* uikit);
bool Unk_ba66b0(Unk_23d3008* self, const void* input);
