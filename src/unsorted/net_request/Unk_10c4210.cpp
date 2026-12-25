// Scope: common
// An optional map takes a copy of another. Placeholder names.
#include <types.h>

#include "unsorted/net_request/Unk_15b9340.h"

struct Unk_10c4210_Optional {
    bool m_engaged;
    alignas(8) u8 m_value[sizeof(Unk_NexMap<u16, u32>)];
};

// 0x71010c4210
void Unk_10c4210(void* optional, void* map) {
    Unk_10c4210_Optional* self = static_cast<Unk_10c4210_Optional*>(optional);
    new (self->m_value) Unk_NexMap<u16, u32>(*static_cast<const Unk_NexMap<u16, u32>*>(map));
    self->m_engaged = true;
}
