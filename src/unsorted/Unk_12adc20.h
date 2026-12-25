#pragma once
// A view on Unk_23f4660 (vtable 0x710242be80), 0x6e0 bytes: it plays its
// layout's "anime_*" animations through Unk_23f4660's +0x100 member, and
// keeps two callables, one run on each of two input flags (slot 16). Its
// derived classes (their D2s tail-call Unk_23f4660's after destroying the
// callables) are in its TU, 0x71012adc20-0x71012b2b60. Placeholder names:
// rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23f4660.h"
#include "unsorted/Unk_d0c0.h"

// A callable, 0x80 bytes: an invoker (+0x0) run on the storage (+0x20), and
// when it holds one, a manager (+0x8) that disposes of the storage. Resetting
// it zeroes the four words first (the destructor, and its owners' callers:
// 0x71012a6140 resets both of Unk_242be70's).
class Unk_242be70_Callable {
public:
    ~Unk_242be70_Callable() { Reset(); }

    void Reset() {
        if (void (*manager)(void*) = field_8) {
            field_18 = 0;
            field_10 = 0;
            field_8 = nullptr;
            field_0 = nullptr;
            manager(field_20);
        }
    }

    void (*field_0)(void*);
    void (*field_8)(void*);
    u64 field_10;
    u64 field_18;
    alignas(16) u8 field_20[0x60];
};
static_assert(sizeof(Unk_242be70_Callable) == 0x80, "Unk_242be70_Callable");

// The parts that +0x100's +0x1b0 refers to (the League Card's are
// Unk_14abe00_Parts, contents/trainer_license/state/Unk_14abe00.h), as these
// functions read them: two references.
class Unk_242be70_Parts : public Unk_239a418 {
public:
    u8 _60[0x2e0 - 0x60];
    Unk_239a418_Ref<Unk_239a418> field_2e0;
    Unk_239a418_Ref<Unk_239a418> field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_242be70_Parts, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_242be70_Parts, field_2e8, 0x2e8);

// Unk_23f4660's +0x100 member (Unk_23f4760, opaque in its header) as these
// functions read it: the parts and an object of its own.
struct Unk_242be70_Body {
    u8 _0[0x1b0];
    Unk_239a418_Ref<Unk_242be70_Parts> field_1b0;
    u8 _1b8[0x3c0 - 0x1b8];
    void* field_3c0;
    void* field_3c8;
};
PKMN_OFFSET_ASSERT(Unk_242be70_Body, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_242be70_Body, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_242be70_Body, field_3c8, 0x3c8);

// The +0x100 member's: plays the animation of a name (its hash taken at run
// time). Placeholder signature: what the calls pass.
void Unk_e833a0(Unk_23f4760* self, const char* name);
bool Unk_14ab2b0(u64 self, u64 key);

// claims Unk_242be70
class Unk_242be70 : public Unk_23f4660 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f4660::Unk_GetType());
        return &type;
    }

    ~Unk_242be70() override;
    const Unk_239a418_Type* vf_type() override;
    void vf8() override;
    virtual bool vf17();
    virtual void vf18();
    virtual void vf19();

    void Unk_12adc20();
    void Unk_12adcb0(bool flag);
    void Unk_12add00(bool flag);
    void Unk_12addc0(bool flag);
    void Unk_12adf40(bool visible);
    void Unk_12adfd0(u64 key, u64* arg, u32 id);
    void Unk_12ae130(u32 arg1, u32 arg2, u32 arg3);

    Unk_242be70_Body* Body() { return reinterpret_cast<Unk_242be70_Body*>(&field_100); }

    // Whether the parts' animation of a name is done (true without parts).
    bool Unk_IsDone(const char* name) {
        u64 key = Unk_5cfaf0_Name::Hash(name);
        Unk_242be70_Parts* parts = Body()->field_1b0.m_ptr;
        if (parts == nullptr)
            return true;
        return Unk_14ab2b0(reinterpret_cast<u64>(parts), reinterpret_cast<u64>(&key));
    }

    Unk_239a418* field_5d0;
    u64 field_5d8;
    Unk_242be70_Callable field_5e0;
    Unk_242be70_Callable field_660;
};
static_assert(sizeof(Unk_242be70) == 0x6e0, "Unk_242be70");
PKMN_OFFSET_ASSERT(Unk_242be70, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_242be70, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_242be70, field_660, 0x660);
