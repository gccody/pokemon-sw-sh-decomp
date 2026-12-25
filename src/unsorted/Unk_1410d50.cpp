// Scope: common
#include <types.h>
#include <new>
#include "unsorted/Unk_24450e8.h"

struct Unk_1412bd0;
struct Unk_1412bd0_arg1;
struct Unk_1412be0;
struct Unk_1412be0_arg1;
struct Unk_1412c50;
struct Unk_1412c50_arg1;
struct Unk_1412c60;
struct Unk_1412c60_arg1;
struct Unk_1410d50_Self_4c0;
struct Unk_1410d50_Self {
    u8 _0[0xc40];
    Unk_24450e8* field_c40;
    Unk_24450e8* field_c48;
};
PKMN_OFFSET_ASSERT(Unk_1410d50_Self, field_c40, 0xc40);

void Unk_1412b80(void*) __attribute__((visibility("hidden")));
void Unk_1412bc0_update() __attribute__((visibility("hidden")));
void Unk_1412bd0_set(const Unk_1412bd0*, Unk_1412bd0_arg1*) __attribute__((visibility("hidden")));
void Unk_1412be0_set(const Unk_1412be0*, Unk_1412be0_arg1*) __attribute__((visibility("hidden")));
void Unk_1412bf0(void*) __attribute__((visibility("hidden")));
void Unk_1412c40_update() __attribute__((visibility("hidden")));
void Unk_1412c50_set(const Unk_1412c50*, Unk_1412c50_arg1*) __attribute__((visibility("hidden")));
void Unk_1412c60_set(const Unk_1412c60*, Unk_1412c60_arg1*) __attribute__((visibility("hidden")));
void Unk_14e1a00(void*, bool);

// 0x7101410d50
void Unk_1410d50(void* a0) {
    Unk_1410d50_Self* self = static_cast<Unk_1410d50_Self*>(a0);
    Unk_24450e8* node = Unk_24450e8_Append(a0, 0x1f549f2677e93349);
    self->field_c40 = node;
    node->field_a8 = 0x20000000;
    Unk_add740_Callable& slot = node->field_230;
    Unk_add740_Callable::Dispose old = slot.field_0.field_8;
    Unk_add740_Callable callback(a0, Unk_1412b80, Unk_1412bc0_update, Unk_1412bd0_set,
                                 Unk_1412be0_set);
    slot.Assign(old, callback);
    node = Unk_24450e8_Append(a0, 0x1788011e7fb789c);
    self->field_c48 = node;
    node->field_a8 = 0x80000000;
    callback.Unk_Take(a0, Unk_1412bf0, Unk_1412c40_update, Unk_1412c50_set, Unk_1412c60_set);
    node->field_230.Assign(node->field_230.field_0.field_8, callback);
    Unk_14e1a00(self->field_c40, false);
    Unk_14e1a00(self->field_c48, false);
}
