// Scope: common
#include <types.h>

#include "nn/time.h"

struct Unk_15b7d30;
void Unk_15b7b30(void*, void*);
u64 Unk_15b7d30_get(const Unk_15b7d30*);
u64 Unk_15b7f90(void*);

struct Unk_138be60_Self {
    u8 _0[0x15b0];
    u64 field_15b0;
    bool field_15b8;
    bool field_15b9;
};
PKMN_OFFSET_ASSERT(Unk_138be60_Self, field_15b0, 0x15b0);

// Whether field_15b8 is set: forgotten six hours after field_15b0.
// 0x710138be60
bool Unk_138be60(void* a0) {
    Unk_138be60_Self* self = static_cast<Unk_138be60_Self*>(a0);
    nn::time::PosixTime time;
    if (nn::time::StandardNetworkSystemClock::GetCurrentTime(&time).IsSuccess()) {
        u64 local;
        Unk_15b7b30(&local, &time);
        u64 now = Unk_15b7d30_get(reinterpret_cast<const Unk_15b7d30*>(&local));
        time.field_0 = self->field_15b0;
        s64 start = Unk_15b7f90(&time);
        time.field_0 = now;
        s64 elapsed = Unk_15b7f90(&time) - start;
        if (!(elapsed < 6 * 60 * 60)) {
            self->field_15b0 = 0;
            self->field_15b8 = false;
            self->field_15b9 = false;
            return false;
        }
    }
    return self->field_15b8;
}
