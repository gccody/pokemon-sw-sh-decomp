// Scope: common
//
// Appending to two of gflib3's arrays of references (src/gflib3/
// Unk_5cb100_Array.h). Placeholder names: rename once the classes are known.
#include "gflib3/Unk_5cb100_Array.h"

// 0x71005cb100, growing with 0x71005cb250
// NON_MATCHING: the original saturates the 8/5 growth in a way not
// recovered (as Unk_bb0bd0_Array's append, 0x7100bb16d0: 8 times the capacity
// when that carries out less than 5, all ones beyond); the rest is the same.
void Unk_5cb100(void* array, void* value) {
    using Ref = Unk_239a418_Ref2<Unk_5cb100_Object>;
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

// 0x71005cb430, growing with 0x71005cb580
// NON_MATCHING: the original saturates the 8/5 growth in a way not
// recovered (as Unk_bb0bd0_Array's append, 0x7100bb16d0: 8 times the capacity
// when that carries out less than 5, all ones beyond); the rest is the same.
void Unk_5cb430(void* array, void* value) {
    using Ref = Unk_239a418_Ref2<Unk_5cb430_Object>;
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
