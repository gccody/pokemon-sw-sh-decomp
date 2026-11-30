// Scope: common
//
// A gflib3 object on Unk_5cbe20 (src/gflib3/Unk_5cbe20.h): vtable
// 0x71023991c0, with a word after the base; and appending to an array of
// references. Placeholder names: rename once
// the class is known.
#include "gflib3/Unk_5cb100_Array.h"
#include "gflib3/Unk_5cbe20.h"

// 0x71005cb760, growing with 0x71005cb8b0: appending to one of gflib3's
// arrays of references (src/gflib3/Unk_5cb100_Array.h).
// NON_MATCHING: the original saturates the 8/5 growth in a way not
// recovered (as Unk_bb0bd0_Array's append, 0x7100bb16d0: 8 times the capacity
// when that carries out less than 5, all ones beyond); the rest is the same.
void Unk_5cb760(void* array, void* value) {
    using Ref = Unk_239a418_Ref2<Unk_5cb760_Object>;
    Unk_5cb100_Array<Ref>* self = static_cast<Unk_5cb100_Array<Ref>*>(array);
    const Ref& ref = *static_cast<const Ref*>(value);
    Ref* data = self->m_data;
    u64 size = self->m_size;
    if (size < self->m_capacity) {
        self->m_allocator.construct(data + size, ref);
        ++self->m_size;
        return;
    }
    // Full: the new storage takes 8/5 as many, at most as many as fit and at
    // least one more.
    u64 max = self->m_allocator.field_8;
    u64 n = size + 1;
    if (max - self->m_capacity < n - self->m_capacity)
        abort();
    u64 g = self->m_capacity * 8 / 5;
    g = g > max ? max : g;
    u64 grow = n > g ? n : g;
    if (max < grow)
        abort();
    Ref* pos = data + size;
    Ref* p = self->m_allocator.allocate(grow);
    self->Unk_Relocate(p, grow, pos, 1, ref);
}

// Its constructor is the key function: the vtable, the destructors and
// their thunks are this TU's. Its complete destructor is the same code as
// Unk_239a418's and folded into it (0x71005e32f0). The type getter is too big
// to be inlined: vf_type and its thunks call it (0x71005cbcf0).
// claims Unk_23991b0
class Unk_23991b0 : public Unk_5cbe20 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_5cbe20::Unk_GetType());
        return &type;
    }

    Unk_23991b0();
    ~Unk_23991b0() override {}

    const Unk_239a418_Type* vf_type() override;
    void vf7() override;

    s32 field_1b0;
};
static_assert(sizeof(Unk_23991b0) == 0x1c0, "Unk_23991b0");
PKMN_OFFSET_ASSERT(Unk_23991b0, field_1b0, 0x1b0);

// 0x71005cba90
Unk_23991b0::Unk_23991b0() {
    Unk_23991b0::vf7();
}

// 0x71005cbb00
void Unk_23991b0::vf7() {
    Unk_5cbe20_Reset();
    field_1b0 = -1;
}

// 0x71005cbb30 (D0), thunks 0x71005cbb90/0x71005cbbe0 (+0x48) and
// 0x71005cbc50/0x71005cbca0 (+0x50): the destructor is inline.

// 0x71005cbb80, thunks 0x71005cbc30 (+0x48) and 0x71005cbc40 (+0x50); with
// the type getter 0x71005cbcf0.
const Unk_239a418_Type* Unk_23991b0::vf_type() {
    return Unk_GetType();
}
