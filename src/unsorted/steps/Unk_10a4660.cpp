// Scope: common
//
// A net_request step base, and steps derived from it (their vf2, the request, isn't written here).
// Written by tools/stepgen.py: regenerate, don't edit. Placeholder names
// (classes after their vtables): rename them once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/net_request/Unk_109fbe0.h"

// A request step base (vtable 0x7102410bb8), and the steps derived from it.
class Unk_2410bb8 {
public:
    virtual ~Unk_2410bb8();
    virtual bool vf2() = 0;
    virtual u32 vf3() = 0;
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(u64 value);
    virtual u64 vf7();
    virtual u8 vf8();
    virtual void vf9(u32 value);
    virtual u32 vf10();
    virtual Unk_109fbe0_Callable* vf11();

    u64 field_8;
    u8 field_10;
    u8 _11[0x3];
    u32 field_14;
    // A weak reference: the handle and its object.
    Unk_239a418_Ref<Unk_239a418_Handle> field_18;
    Unk_109fbe0_Callable* field_20;
    Unk_239a418_Ref<Unk_239a418_Handle> field_28;
};
static_assert(sizeof(Unk_2410bb8) == 0x30, "Unk_2410bb8");
PKMN_OFFSET_ASSERT(Unk_2410bb8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2410bb8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2410bb8, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_2410bb8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2410bb8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2410bb8, field_28, 0x28);

// A step (vtable 0x7102410ad8).
class Unk_2410ad8 : public Unk_2410bb8 {
public:
    ~Unk_2410ad8() override;
    bool vf2() override;
    u32 vf3() override;
    Unk_109fbe0_Callable* vf11() override;

    Unk_109fbe0_Callable field_30;
    Unk_239a418_Ref<Unk_239a418> field_38;
};
PKMN_OFFSET_ASSERT(Unk_2410ad8, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_2410ad8, field_38, 0x38);

// 0x71010a55a0 (D2), 0x71010a5600 (D0, a trap: the class is abstract)
Unk_2410bb8::~Unk_2410bb8() = default;

// 0x71010a4db0
void Unk_2410bb8::vf4() {
    if (field_18.m_ptr != nullptr) {
        static_cast<Unk_239a458*>(field_18.m_ptr)->vf5();
        field_18.m_ptr = nullptr;
    }
    field_18.m_ptr = nullptr;
    field_20 = nullptr;
}

// 0x71010a5610
Unk_109fbe0_Callable* Unk_2410bb8::vf11() {
    Unk_239a418_Handle* handle = field_18.m_ptr;
    if (handle != nullptr && handle->field_54.load() != 0)
        return field_20;
    return nullptr;
}

// 0x71010a4c90 (D2), 0x71010a4d20 (D0)
Unk_2410ad8::~Unk_2410ad8() = default;

// 0x71010a4660
Unk_109fbe0_Callable* Unk_2410ad8::vf11() {
    Unk_109fbe0_Callable* target = Unk_2410bb8::vf11();
    return target != nullptr ? target : &field_30;
}
