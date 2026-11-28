// Scope: common
// A request step base (vtable 0x710240ce98) and the step derived from it
// (vtable 0x710240ce28): a weak reference to the step's target, and a
// callable the derived step holds to fall back on. The derived step waits
// on the system in Unk_24ba170, as src/unsorted/net_request/Unk_1078ac0.cpp's
// does. The base's simple accessors (and the derived step's vf3) are in
// src/unsorted/virtual/Unk_1079c00.cpp; src/unsorted/net_request/
// Unk_10b96e0.h derives other steps from the base, whose vf11 overrides are
// folded into this one's (0x7101079bc0). Placeholder types: rename and move
// once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/net_request/Unk_10786c0.h"

// The system's tests (src/unsorted/leaf/Unk_6ae5a0.cpp): they tail-call
// slots of what it holds at +0x58, flags.
struct Unk_6ae6c0;
struct Unk_6ae770;
struct Unk_6ae790;
struct Unk_6ae7b0;
struct Unk_6ae7d0;
struct Unk_6ae7f0;
bool Unk_6ae6c0_call(const Unk_6ae6c0* self);
bool Unk_6ae770_call(const Unk_6ae770* self);
bool Unk_6ae790_call(const Unk_6ae790* self);
bool Unk_6ae7b0_call(const Unk_6ae7b0* self);
bool Unk_6ae7d0_call(const Unk_6ae7d0* self);
bool Unk_6ae7f0_call(const Unk_6ae7f0* self);

// A state byte (0x71023a24ec).
u8 Unk_6a0d40();

extern void* Unk_24ba170;

class Unk_240ce88 {
public:
    virtual ~Unk_240ce88();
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
};
PKMN_OFFSET_ASSERT(Unk_240ce88, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_240ce88, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_240ce88, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_240ce88, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_240ce88, field_20, 0x20);
static_assert(sizeof(Unk_240ce88) == 0x28, "Unk_240ce88");

class Unk_240ce18 final : public Unk_240ce88 {
public:
    ~Unk_240ce18() override;
    bool vf2() override;
    u32 vf3() override;
    Unk_10786c0_Callable* vf11() override;

    u8 _28[0x8];
    Unk_10786c0_Callable field_30;
};
PKMN_OFFSET_ASSERT(Unk_240ce18, field_30, 0x30);
static_assert(sizeof(Unk_240ce18) == 0x38, "Unk_240ce18");

// 0x7101079a40
bool Unk_240ce18::vf2() {
    Unk_10786c0_Callable* target = vf11();
    if (Unk_6a0d40() == 4) {
        target->vf0();
        return true;
    }
    void* system = Unk_24ba170;
    if (system == nullptr) {
        target->vf1(Unk_10786c0_Optional<u32>());
        return true;
    }
    switch (field_14) {
        case 0:
            if (Unk_6ae6c0_call(static_cast<const Unk_6ae6c0*>(system))) {
                field_14 = 1;
                return false;
            }
            field_14 = 3;
            return false;
        case 1:
            if (Unk_6ae790_call(static_cast<const Unk_6ae790*>(system)))
                field_14 = 2;
            if (Unk_6ae7b0_call(static_cast<const Unk_6ae7b0*>(system)) ||
                Unk_6ae770_call(static_cast<const Unk_6ae770*>(system)) ||
                Unk_6ae7f0_call(static_cast<const Unk_6ae7f0*>(system)) ||
                Unk_6ae7d0_call(static_cast<const Unk_6ae7d0*>(system)))
                field_14 = 3;
            return false;
        case 2:
            target->vf0();
            return true;
        case 3:
            target->vf1(Unk_10786c0_Optional<u32>());
            return true;
        default:
            return false;
    }
}

// 0x7101079bc0
Unk_10786c0_Callable* Unk_240ce18::vf11() {
    Unk_10786c0_Callable* target = Unk_240ce88::vf11();
    return target != nullptr ? target : &field_30;
}

// 0x7101079c30 (D2, and Unk_240ce18's); its D0, 0x7101079d50, traps: the
// class is abstract
Unk_240ce88::~Unk_240ce88() = default;

// 0x7101079c80 (D0; its D2 is the base's)
Unk_240ce18::~Unk_240ce18() = default;

// 0x7101079cd0
void Unk_240ce88::vf4() {
    if (field_18.m_ptr != nullptr) {
        static_cast<Unk_239a458*>(field_18.m_ptr)->vf5();
        field_18.m_ptr = nullptr;
    }
    field_18.m_ptr = nullptr;
    field_20 = nullptr;
}

// 0x7101079d60
Unk_10786c0_Callable* Unk_240ce88::vf11() {
    Unk_239a418_Handle* handle = field_18.m_ptr;
    if (handle != nullptr && handle->field_54.load() != 0)
        return field_20;
    return nullptr;
}
