// Scope: common
#include <types.h>
#include <new>
#include "unsorted/Unk_24450e8.h"

struct Unk_14e1b40_Self;
struct Unk_23f4760;
struct Unk_ba7240;
struct Unk_ba7270;
struct Unk_ba7270_arg1;
struct Unk_ba7280;
struct Unk_ba7280_arg1;
struct Unk_ba6920_Locald0__18;
struct Unk_ba6920_Self {
    u8 _0[0x100];
    u8 field_100[8];
};

void Unk_14e1b40(Unk_14e1b40_Self*);
void* Unk_e84190(Unk_23f4760*, const u64&);
void Unk_ba7240_call(Unk_ba7240*) __attribute__((visibility("hidden")));
void Unk_ba7260_update() __attribute__((visibility("hidden")));
void Unk_ba7270_set(const Unk_ba7270*, Unk_ba7270_arg1*) __attribute__((visibility("hidden")));
void Unk_ba7280_set(const Unk_ba7280*, Unk_ba7280_arg1*) __attribute__((visibility("hidden")));
extern Unk_5cfad0_Literal Unk_23d3118 __attribute__((visibility("hidden")));

// 0x7100ba6920
void Unk_ba6920(void* a0) {
    Unk_ba6920_Self* self = static_cast<Unk_ba6920_Self*>(a0);
    Unk_14e1b40(static_cast<Unk_14e1b40_Self*>(
        Unk_e84190(reinterpret_cast<Unk_23f4760*>(self->field_100), 0xe82c915b1d8e649a)));
    Unk_add740_Callable callback;
    Unk_24450e8* node = Unk_24450e8_Append(a0, 0xe6febebe9fc65e1e);
    node->field_a8 = 0x2000000000000;
    node->field_2b0 = Unk_23d3118.Unk_5cfad0();
    callback.Unk_Take(a0, Unk_ba7240_call, Unk_ba7260_update, Unk_ba7270_set, Unk_ba7280_set);
    node->field_130.Assign(node->field_130.field_0.field_8, callback);
}
