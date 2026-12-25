// Scope: common
//
// What state follows once a job is done: sends one of the saved blocks when
// it's asked for. Placeholder names: rename once the classes are known.
#include <atomic>

#include <types.h>

#include "contents/btl_spot/source/state/Unk_b22330_Data.h"

class Unk_23f43c8;
struct Unk_ab97c0;
struct Unk_abb7d0;
Unk_abb7d0* Unk_af7320(Unk_23f43c8* state);
u32 Unk_abb7d0_getField190c(const Unk_abb7d0* self);
bool Unk_ab9440(Unk_ab97c0* self, const void* data, u64 size);

struct Unk_b22e00_Job {
    u8 _0[0x54];
    std::atomic<u32> field_54;
};
PKMN_OFFSET_ASSERT(Unk_b22e00_Job, field_54, 0x54);
struct Unk_b22e00_State {
    u8 _0[0x88];
    u32 field_88;  // the next one
};
PKMN_OFFSET_ASSERT(Unk_b22e00_State, field_88, 0x88);
// What the callback holds.
struct Unk_b22e00_Self {
    Unk_23f43c8* field_0;
    u32 field_8;  // what follows when it was sent
    u32 field_c;  // and when it wasn't
    Unk_b22e00_Job* field_10;
};
PKMN_OFFSET_ASSERT(Unk_b22e00_Self, field_10, 0x10);

// Sends the block of the chosen kind.
inline bool Unk_b22e00_Send(Unk_23f43c8* state) {
    Unk_abb7d0* session = Unk_af7320(state);
    if (session == nullptr)
        return false;
    u32 kind = Unk_abb7d0_getField190c(session);
    if (kind == 0)
        return false;
    Unk_b22330_Data data;
    if (kind == 1)
        Unk_1386b00(reinterpret_cast<Unk_1388b10_T*>(&data));
    else
        Unk_1386d20(reinterpret_cast<Unk_1388b10_T*>(&data));
    return Unk_ab9440(reinterpret_cast<Unk_ab97c0*>(session), data.field_858.field_8, 0x2300);
}

// 0x7100b22e00
void Unk_b22e00(void* a0, const u32* a1) {
    Unk_b22e00_Self* self = static_cast<Unk_b22e00_Self*>(a0);
    if (self->field_10 == nullptr)
        return;
    u32 kind = *a1;
    Unk_23f43c8* state = self->field_0;
    if (self->field_10->field_54.load(std::memory_order_acquire) == 0)
        return;
    if (kind == 2 && Unk_b22e00_Send(state))
        reinterpret_cast<Unk_b22e00_State*>(state)->field_88 = self->field_8;
    else
        reinterpret_cast<Unk_b22e00_State*>(state)->field_88 = self->field_c;
}
