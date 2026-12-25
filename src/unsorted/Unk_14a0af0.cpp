// Scope: common
#include <types.h>
#include <new>
#include "unsorted/Unk_24450e8.h"

struct Unk_14a1f50;
struct Unk_14a1f50_arg1;
struct Unk_14a1f60;
struct Unk_14a1f60_arg1;
struct Unk_14a0af0_Localb0___18;
struct Unk_14a0af0_Self_4c0;
struct Unk_14a0af0_Self {
    u8 _0[0x628];
    Unk_239a418_Ref<Unk_24450e8> field_628;
};
PKMN_OFFSET_ASSERT(Unk_14a0af0_Self, field_628, 0x628);

void Unk_14a1f00(void*) __attribute__((visibility("hidden")));
void Unk_14a1f40_update() __attribute__((visibility("hidden")));
void Unk_14a1f50_set(const Unk_14a1f50*, Unk_14a1f50_arg1*) __attribute__((visibility("hidden")));
void Unk_14a1f60_set(const Unk_14a1f60*, Unk_14a1f60_arg1*) __attribute__((visibility("hidden")));
extern Unk_5cfad0_Literal Unk_2441b00 __attribute__((visibility("hidden")));

// 0x71014a0af0
void Unk_14a0af0(void* a0) {
    Unk_14a0af0_Self* self = static_cast<Unk_14a0af0_Self*>(a0);
    Unk_24450e8* node = Unk_24450e8_Append(a0, 0x20b801c09d841dc);
    node->field_a8 = 0x2000000000000;
    node->field_2b0 = Unk_2441b00.Unk_5cfad0();
    Unk_add740_Callable& slot = node->field_130;
    Unk_add740_Callable::Dispose old = slot.field_0.field_8;
    Unk_add740_Callable callback(a0, Unk_14a1f00, Unk_14a1f40_update, Unk_14a1f50_set,
                                 Unk_14a1f60_set);
    slot.Assign(old, callback);
    Unk_24450e8_Assign(self->field_628, node);
}
