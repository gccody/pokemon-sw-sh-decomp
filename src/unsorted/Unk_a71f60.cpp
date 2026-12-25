// Scope: common
#include <types.h>
#include <new>
#include "unsorted/Unk_24450e8.h"

struct Unk_a73440;
struct Unk_a73440_arg1;
struct Unk_a73450;
struct Unk_a73450_arg1;
struct Unk_a71f60_Localb0__18;

void Unk_a733c0(void*) __attribute__((visibility("hidden")));
void Unk_a73430_update() __attribute__((visibility("hidden")));
void Unk_a73440_set(const Unk_a73440*, Unk_a73440_arg1*) __attribute__((visibility("hidden")));
void Unk_a73450_set(const Unk_a73450*, Unk_a73450_arg1*) __attribute__((visibility("hidden")));
extern Unk_5cfad0_Literal Unk_23c6130 __attribute__((visibility("hidden")));

// 0x7100a71f60
void Unk_a71f60(void* a0) {
    Unk_24450e8* node = Unk_24450e8_Append(a0, 0x8acfc4c593b55a19);
    node->field_a8 = 0x2000000000000;
    node->field_2b0 = Unk_23c6130.Unk_5cfad0();
    Unk_add740_Callable& slot = node->field_130;
    Unk_add740_Callable::Dispose old = slot.field_0.field_8;
    Unk_add740_Callable callback(a0, Unk_a733c0, Unk_a73430_update, Unk_a73440_set, Unk_a73450_set);
    slot.Assign(old, callback);
}
