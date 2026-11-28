// Scope: common
// A request step base (vtable 0x710240ccc8) and the step derived from it
// (vtable 0x710240cc58): a weak reference to the step's target, the request
// the step hands the system in Unk_24ba170, and a callable the derived step
// holds to fall back on. The base's simple accessors are in
// src/unsorted/virtual/Unk_1078e90.cpp, the system's tests in
// src/unsorted/leaf/Unk_6ae5a0.cpp. Placeholder types: rename and move once
// the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/net_request/Unk_10786c0.h"

// The system's tests (src/unsorted/leaf/Unk_6ae5a0.cpp): they tail-call
// slots of what it holds at +0x58, flags.
struct Unk_6ae5a0;
struct Unk_6ae770;
struct Unk_6ae790;
struct Unk_6ae7b0;
struct Unk_6ae7d0;
struct Unk_6ae7f0;
bool Unk_6ae5a0_call(const Unk_6ae5a0* self);
bool Unk_6ae770_call(const Unk_6ae770* self);
bool Unk_6ae790_call(const Unk_6ae790* self);
bool Unk_6ae7b0_call(const Unk_6ae7b0* self);
bool Unk_6ae7d0_call(const Unk_6ae7d0* self);
bool Unk_6ae7f0_call(const Unk_6ae7f0* self);

// A state byte (0x71023a24ec).
u8 Unk_6a0d40();

extern void* Unk_24ba170;

// A pair of values, in what the request may hold.
struct Unk_6ae660_Pair {
    u32 field_0;
    u32 field_4;
};

struct Unk_6ae660_Entry {
    u32 field_0;
    Unk_10786c0_Optional<Unk_6ae660_Pair> field_4;
};
PKMN_OFFSET_ASSERT(Unk_6ae660_Entry, field_4, 0x4);
static_assert(sizeof(Unk_6ae660_Entry) == 0x10, "Unk_6ae660_Entry");
static_assert(sizeof(Unk_10786c0_Optional<Unk_6ae660_Entry>) == 0x14, "Optional<Entry>");

// What the step hands the system (by value).
struct Unk_6ae660_Arg {
    u64 field_0;
    u64 field_8;
    Unk_10786c0_Optional<Unk_6ae660_Entry> field_10[6];
    u32 field_88;
};
PKMN_OFFSET_ASSERT(Unk_6ae660_Arg, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_6ae660_Arg, field_88, 0x88);
static_assert(sizeof(Unk_6ae660_Arg) == 0x90, "Unk_6ae660_Arg");

struct Unk_6ae660_System;
bool Unk_6ae660(Unk_6ae660_System* self, Unk_6ae660_Arg arg);

class Unk_240ccc8 {
public:
    virtual ~Unk_240ccc8();
    virtual bool vf2() = 0;
    virtual u32 vf3() = 0;
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(u64 value);
    virtual u64 vf7();
    virtual u8 vf8();
    virtual void vf9(u32 value);
    virtual u32 vf10();
    virtual Unk_10786c0_Callable* vf11();

    u64 field_8;
    u8 field_10;
    u8 _11[0x3];
    u32 field_14;
    // A weak reference: the handle and its object.
    Unk_239a418_Ref<Unk_239a418_Handle> field_18;
    Unk_10786c0_Callable* field_20;
    Unk_6ae660_Arg field_28;
};
PKMN_OFFSET_ASSERT(Unk_240ccc8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_240ccc8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_240ccc8, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_240ccc8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_240ccc8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_240ccc8, field_28, 0x28);
static_assert(sizeof(Unk_240ccc8) == 0xb8, "Unk_240ccc8");

class Unk_240cc58 final : public Unk_240ccc8 {
public:
    ~Unk_240cc58() override;
    bool vf2() override;
    u32 vf3() override;
    Unk_10786c0_Callable* vf11() override;

    Unk_10786c0_Callable field_b8;
};
PKMN_OFFSET_ASSERT(Unk_240cc58, field_b8, 0xb8);
static_assert(sizeof(Unk_240cc58) == 0xc0, "Unk_240cc58");

// NON_MATCHING: the original falls from the request's destruction at the
// end of case 0 into the shared `return false` block; this build puts that
// block after case 1 and duplicates its `mov w0, wzr` into case 0, ahead of
// the last flag store. The rest, stack slots included, is the same.
// 0x7101078ac0
bool Unk_240cc58::vf2() {
    Unk_10786c0_Callable* target = vf11();
    if (Unk_6a0d40() == 4) {
        target->vf1(Unk_10786c0_Optional<u32>());
        return true;
    }
    void* system = Unk_24ba170;
    if (system == nullptr) {
        target->vf1(Unk_10786c0_Optional<u32>());
        return true;
    }
    switch (field_14) {
        case 0:
            field_14 = Unk_6ae660(static_cast<Unk_6ae660_System*>(system), field_28) ? 1 : 3;
            break;
        case 1:
            if (Unk_6ae790_call(static_cast<const Unk_6ae790*>(system)))
                field_14 = 2;
            if (Unk_6ae7b0_call(static_cast<const Unk_6ae7b0*>(system)) ||
                Unk_6ae770_call(static_cast<const Unk_6ae770*>(system)) ||
                Unk_6ae7f0_call(static_cast<const Unk_6ae7f0*>(system)) ||
                Unk_6ae7d0_call(static_cast<const Unk_6ae7d0*>(system)))
                field_14 = 3;
            break;
        case 2:
            target->vf0();
            return true;
        case 3:
            target->vf1(Unk_10786c0_Optional<u32>());
            return true;
    }
    return false;
}

// 0x7101078e50
Unk_10786c0_Callable* Unk_240cc58::vf11() {
    Unk_10786c0_Callable* target = Unk_240ccc8::vf11();
    return target != nullptr ? target : &field_b8;
}

// 0x7101078eb0
u32 Unk_240cc58::vf3() {
    Unk_10786c0_Callable* target = vf11();
    void* system = Unk_24ba170;
    if (system == nullptr) {
        target->vf1(Unk_10786c0_Optional<u32>());
        return 1;
    }
    switch (field_14) {
        case 0:
            if (Unk_6ae5a0_call(static_cast<const Unk_6ae5a0*>(system))) {
                field_14 = 1;
                return 0;
            }
            field_14 = 3;
            return 0;
        case 1:
            if (Unk_6ae7d0_call(static_cast<const Unk_6ae7d0*>(system)))
                field_14 = 2;
            if (Unk_6ae7b0_call(static_cast<const Unk_6ae7b0*>(system)) ||
                Unk_6ae770_call(static_cast<const Unk_6ae770*>(system)) ||
                Unk_6ae790_call(static_cast<const Unk_6ae790*>(system)) ||
                Unk_6ae7f0_call(static_cast<const Unk_6ae7f0*>(system)))
                field_14 = 3;
            return 0;
        case 2:
            target->vf2();
            return 1;
        case 3: {
            target->vf1(Unk_10786c0_Optional<u32>());
            return 1;
        }
        default:
            return 0;
    }
}

// 0x7101079040 (D2, and Unk_240cc58's); its D0, 0x71010791d0, traps: the
// class is abstract
Unk_240ccc8::~Unk_240ccc8() = default;

// 0x7101079120 (D0; its D2 is the base's)
Unk_240cc58::~Unk_240cc58() = default;

// 0x7101079150
void Unk_240ccc8::vf4() {
    if (field_18.m_ptr != nullptr) {
        static_cast<Unk_239a458*>(field_18.m_ptr)->vf5();
        field_18.m_ptr = nullptr;
    }
    field_18.m_ptr = nullptr;
    field_20 = nullptr;
}

// 0x71010791e0
Unk_10786c0_Callable* Unk_240ccc8::vf11() {
    Unk_239a418_Handle* handle = field_18.m_ptr;
    if (handle != nullptr && handle->field_54.load() != 0)
        return field_20;
    return nullptr;
}
