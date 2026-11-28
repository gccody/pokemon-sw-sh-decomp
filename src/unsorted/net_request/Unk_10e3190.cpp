// Scope: common
// The abstract request step Unk_2415f38 (vtable 0x7102415f48): its vtable,
// the deleting destructor (a trap: the class is abstract) and the slot that
// drops its target. The step on it, Unk_2416118, is in Unk_10e4280.cpp (which
// also emits the inline members, its slot 11 and the base's destructor); the
// simple getters are in src/unsorted/virtual/Unk_10e31d0.cpp. Placeholder
// types: rename and move once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"

// What the step calls.
class Unk_10e3190_Callable {
public:
    virtual void vf0();
};

class Unk_2415f38 {
public:
    virtual ~Unk_2415f38() {}
    virtual bool vf2() = 0;
    virtual u32 vf3() = 0;
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(u64 value);
    virtual u64 vf7();
    virtual u8 vf8();
    virtual void vf9(u32 value);
    virtual u32 vf10();
    virtual Unk_10e3190_Callable* vf11() {
        Unk_239a418_Handle* handle = field_18.m_ptr;
        if (handle != nullptr && handle->field_54.load() != 0)
            return field_20;
        return nullptr;
    }

    u64 field_8;
    u8 field_10;
    u8 _11[0x3];
    u32 field_14;
    // A weak reference: the handle and its object.
    Unk_239a418_Ref<Unk_239a418_Handle> field_18;
    Unk_10e3190_Callable* field_20;
    u64 field_28;
    // What it calls when the target is gone.
    Unk_10e3190_Callable field_30;
};
PKMN_OFFSET_ASSERT(Unk_2415f38, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2415f38, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2415f38, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_2415f38, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2415f38, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2415f38, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_2415f38, field_30, 0x30);
static_assert(sizeof(Unk_2415f38) == 0x38, "Unk_2415f38");

// 0x71010e3240 (the vtable's key function: D0 0x71010e32d0 is emitted here)
void Unk_2415f38::vf4() {
    if (field_18.m_ptr != nullptr) {
        static_cast<Unk_239a458*>(field_18.m_ptr)->vf5();
        field_18.m_ptr = nullptr;
    }
    field_18.m_ptr = nullptr;
    field_20 = nullptr;
}
