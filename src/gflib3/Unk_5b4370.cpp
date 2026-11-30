// Scope: common
// The weak reference to one of Unk_2398848's values (src/gflib3/Unk_5b4370.h):
// its constructor, whether it holds anything, the u32 and setting the bool.
// Then the growth of Unk_2398848's vector at +0xf8 (its triggers), which is how
// its constructor (0x71005affa0) adds one. Placeholder names: rename once the
// classes are known.
#include "gflib3/Unk_5b4370.h"

#include <vector>

#include "unsorted/Unk_2771620.h"

// 0x71005b46e0
Unk_5b9680_Weak::Unk_5b9680_Weak(Unk_239a418_Ref<Unk_239a418_Handle> handle,
                                 u32 kind,
                                 Unk_2398848_Id id)
    : field_0(handle.Get()), field_8(kind), field_c(id) {}

// 0x71005b4730
bool Unk_5b4730(const void* weak) {
    const Unk_5b9680_Weak* self = static_cast<const Unk_5b9680_Weak*>(weak);
    if (self->field_0.m_ptr == nullptr || self->field_0.m_ptr->field_54 == 0)
        return false;
    return self->field_c.field_0;
}

// 0x71005b4780
void Unk_5b4780(void* weak, bool value) {
    Unk_5b9680_Weak* self = static_cast<Unk_5b9680_Weak*>(weak);
    Unk_239a418_Ref<Unk_27715a0> object = self->Lock();
    if (object.m_ptr != nullptr)
        object.m_ptr->vf25(self->field_c, value);
}

// 0x71005b47f0
// NON_MATCHING: block layout only. The original keeps the store of the empty
// reference (no handle) apart from the destructor's and shares the `return
// 0` block with a null lock, tail-duplicating the return; this merges the two
// stores. The float getter (0x71005b4870), written the same way, matches.
s32 Unk_5b47f0(const void* weak) {
    const Unk_5b9680_Weak* self = static_cast<const Unk_5b9680_Weak*>(weak);
    Unk_239a418_Ref<Unk_27715a0> object = self->Lock();
    if (object.m_ptr == nullptr)
        return 0;
    return object.m_ptr->vf11(self->field_c);
}

// An entry of Unk_2398848's vector at +0xf8 (Unk_2398848_Trigger, src/gflib3/
// Unk_5b2810.h), 0x30 bytes: its table, its name (the table's field 4), its
// value and its flag.
struct Unk_5b4150 {
    explicit Unk_5b4150(const Unk_5b4150_Table* table)
        : field_0(table), field_28(false), field_29(false) {
        field_8 = Unk_5b4150_Name(table->GetPointer<Unk_5b4150_String>(4)->c_str());
    }

    const Unk_5b4150_Table* field_0;
    Unk_5b4150_Name field_8;
    bool field_28;
    bool field_29;
};
PKMN_SIZE_ASSERT(Unk_5b4150, 0x30);
PKMN_OFFSET_ASSERT(Unk_5b4150, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5b4150, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_5b4150, field_29, 0x29);

// 0x71005b4370; 0x71005b45d0 (the allocator's construct, out of line)
template void std::vector<Unk_5b4150, Unk_2771620_Allocator<Unk_5b4150>>::__emplace_back_slow_path<
    const Unk_5b4150_Table*&>(const Unk_5b4150_Table*&);
