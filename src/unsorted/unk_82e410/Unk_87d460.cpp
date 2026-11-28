// Scope: common
// Battle event handlers (0x710087d460-0x710087d534), reading the event's
// variables through the handler object's leaf accessors
// (src/unsorted/leaf/Unk_819600.cpp). Placeholder names.
#include "unsorted/unk_82e410/Unk_890010.h"

struct Unk_7e9ba0;
struct Unk_803c70;
struct Unk_819680;
struct Unk_819790;
u32 Unk_7e9830(void* self, u16 label);
u16 Unk_7e9ba0_getField38(const Unk_7e9ba0* self);
// Defined as void; they return what their calls give.
u32 Unk_819790_call(const Unk_819790* self);
Unk_803c70* Unk_819680_call(const Unk_819680* self, u32 value);
void Unk_803c70_set(Unk_803c70* self);
bool Unk_819970(const Unk_819600_Self* self, u32 effect);

// 0x710087d460
void Unk_87d460(void* self, u8 pokeId) {
    const Unk_819600_Self* flow = static_cast<const Unk_819600_Self*>(self);
    if (Unk_7e9830(flow->field_30, 3) != pokeId)
        return;
    u32 value = Unk_7e9830(flow->field_30, 0x12);
    if (value != Unk_7e9ba0_getField38(static_cast<const Unk_7e9ba0*>(flow->field_40)))
        return;
    if (Unk_819790_call(static_cast<const Unk_819790*>(self)) != 2)
        return;
    Unk_803c70_set(Unk_819680_call(static_cast<const Unk_819680*>(self), 0x44));
}

// 0x710087d4e0
void Unk_87d4e0(void* self, u8 pokeId) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 3) != pokeId)
        return;
    if (!Unk_819970(static_cast<const Unk_819600_Self*>(self), 2))
        return;
    Unk_819660_call(static_cast<const Unk_819660*>(self), 0x34, 0x1800);
}
