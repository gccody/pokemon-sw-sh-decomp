// Scope: common
// A request step base (vtable 0x7102412868) and the step derived from it
// (vtable 0x71024127f8): a weak reference to the step's target, and a
// callable the derived step holds to fall back on, called once a count of
// tries is used up. The base's simple accessors are in
// src/unsorted/virtual/Unk_10b94d0.cpp, as is the derived step's vf3.
// Placeholder types: rename and move once the classes are known.
#include "unsorted/net_request/Unk_10b89d0.h"

class Unk_2412858 {
public:
    virtual ~Unk_2412858();
    virtual bool vf2() = 0;
    virtual u32 vf3() = 0;
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(u64 value);
    virtual u64 vf7();
    virtual u8 vf8();
    virtual void vf9(u32 value);
    virtual u32 vf10();
    virtual Unk_10b96e0_Callable* vf11();

    u64 field_8;
    u8 field_10;
    u8 _11[0x3];
    u32 field_14;
    // A weak reference: the handle and its object.
    Unk_239a418_Ref<Unk_239a418_Handle> field_18;
    Unk_10b96e0_Callable* field_20;
};
PKMN_OFFSET_ASSERT(Unk_2412858, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2412858, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2412858, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_2412858, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2412858, field_20, 0x20);
static_assert(sizeof(Unk_2412858) == 0x28, "Unk_2412858");

class Unk_24127e8 final : public Unk_2412858 {
public:
    ~Unk_24127e8() override;
    bool vf2() override;
    u32 vf3() override;
    Unk_10b96e0_Callable* vf11() override;

    u32 field_28;
    Unk_10b96e0_Callable field_30;
    u32 field_38;
};
PKMN_OFFSET_ASSERT(Unk_24127e8, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_24127e8, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_24127e8, field_38, 0x38);
static_assert(sizeof(Unk_24127e8) == 0x40, "Unk_24127e8");

// 0x71010b94e0 (and Unk_24127e8's D1); its D0, 0x71010b9620, traps: the
// class is abstract
Unk_2412858::~Unk_2412858() = default;

// 0x71010b9580
void Unk_2412858::vf4() {
    if (field_18.m_ptr != nullptr) {
        static_cast<Unk_239a458*>(field_18.m_ptr)->vf5();
        field_18.m_ptr = nullptr;
    }
    field_18.m_ptr = nullptr;
    field_20 = nullptr;
}

// 0x71010b9630
Unk_10b96e0_Callable* Unk_2412858::vf11() {
    Unk_239a418_Handle* handle = field_18.m_ptr;
    if (handle != nullptr && handle->field_54.load() != 0)
        return field_20;
    return nullptr;
}

// 0x71010b9530
Unk_24127e8::~Unk_24127e8() = default;

// 0x71010b9490
Unk_10b96e0_Callable* Unk_24127e8::vf11() {
    Unk_10b96e0_Callable* target = Unk_2412858::vf11();
    return target != nullptr ? target : &field_30;
}

// 0x71010b9410
bool Unk_24127e8::vf2() {
    Unk_10b96e0_Callable* target = vf11();
    // the limit read first: the original loads it before the count
    u32 tries = field_28;
    if (field_38 < tries) {
        field_38++;
        return false;
    }
    target->vf0();
    return true;
}
