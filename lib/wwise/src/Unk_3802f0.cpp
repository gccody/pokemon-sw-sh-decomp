// Scope: common
// What a node that plays reads from a sound bank's data: who gives way when
// too many play, and how it goes on out of hearing. Placeholder names.
#include "Unk_237c170.h"
#include "bank_read.h"

struct Unk_3825f0;
struct Unk_3844a0_Node;
void Unk_3825f0_call(Unk_3825f0* self);
void Unk_3844a0(Unk_3844a0_Node* self, bool newest);
void Unk_3845d0(void* self, bool a1);
void Unk_384630(void* self, bool a1);

// Slot 67 of the class.
// 0x71003802f0
u32 Unk_3802f0(Unk_2381d78* self, u8*& data) {
    u8 flags = Unk_ReadBank<u8>(data);
    bool newest = flags & 1;
    bool second = (flags >> 1) & 1;
    bool third = (flags >> 2) & 1;
    bool fourth = (flags >> 3) & 1;
    bool fifth = (flags >> 4) & 1;
    u8 below = Unk_ReadBank<u8>(data);
    self->field_9c_14 = third;
    self->field_9c_0 = Unk_ReadBank<u16>(data);
    u8 behavior = Unk_ReadBank<u8>(data);
    u8 more = Unk_ReadBank<u8>(data);
    self->field_b1_4 = (more >> 1) & 1;
    self->field_b1_5 = (more >> 2) & 1;
    self->field_b1_6 = (more >> 3) & 1;
    self->field_b0_0 = below;
    self->field_b0_3 = below;
    Unk_3844a0(reinterpret_cast<Unk_3844a0_Node*>(self), newest);
    Unk_3845d0(self, second);
    self->vf73(behavior);
    Unk_3825f0_call(reinterpret_cast<Unk_3825f0*>(self));
    self->field_9c_30 = fourth;
    Unk_384630(self, fifth);
    if (more & 1)
        self->field_98_20 = 1;
    else
        self->field_98_20 = 0;
    self->vf48(false);
    return 1;
}
