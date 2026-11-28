// Scope: common
//
// A net_request step base.
// Written by tools/stepgen.py: regenerate, don't edit. Placeholder names
// (classes after their vtables): rename them once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/net_request/Unk_109fbe0.h"

// A request step base (vtable 0x7102411138).
class Unk_2411138 {
public:
    virtual ~Unk_2411138();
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
static_assert(sizeof(Unk_2411138) == 0x30, "Unk_2411138");
PKMN_OFFSET_ASSERT(Unk_2411138, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2411138, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2411138, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_2411138, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2411138, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2411138, field_28, 0x28);

// 0x71010a84d0 (D2), 0x71010a8610 (D0, a trap: the class is abstract)
Unk_2411138::~Unk_2411138() = default;

// 0x71010a8590
void Unk_2411138::vf4() {
    if (field_18.m_ptr != nullptr) {
        static_cast<Unk_239a458*>(field_18.m_ptr)->vf5();
        field_18.m_ptr = nullptr;
    }
    field_18.m_ptr = nullptr;
    field_20 = nullptr;
}

// 0x71010a8620
Unk_109fbe0_Callable* Unk_2411138::vf11() {
    Unk_239a418_Handle* handle = field_18.m_ptr;
    if (handle != nullptr && handle->field_54.load() != 0)
        return field_20;
    return nullptr;
}
