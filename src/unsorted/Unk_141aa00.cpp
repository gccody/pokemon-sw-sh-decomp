// Scope: common
//
// Appends the four nodes a view moves its cursor with: each repeats while its button is held, and
// all share what runs when the cursor starts and stops. Placeholder names: rename once the classes
// are known.
#include <new>

#include <types.h>

#include "unsorted/Unk_24450e8.h"

struct Unk_141c400;
struct Unk_141c430;
struct Unk_141c430_arg1;
struct Unk_141c440;
struct Unk_141c440_arg1;
struct Unk_141c450;
struct Unk_141c480;
struct Unk_141c480_arg1;
struct Unk_141c490;
struct Unk_141c490_arg1;
struct Unk_141c4c0;
struct Unk_141c4c0_arg1;
struct Unk_141c4d0;
struct Unk_141c4d0_arg1;
struct Unk_141c500;
struct Unk_141c500_arg1;
struct Unk_141c510;
struct Unk_141c510_arg1;
struct Unk_141c540;
struct Unk_141c540_arg1;
struct Unk_141c550;
struct Unk_141c550_arg1;
struct Unk_141c580;
struct Unk_141c580_arg1;
struct Unk_141c590;
struct Unk_141c590_arg1;
void Unk_141c400_call(const Unk_141c400*) __attribute__((visibility("hidden")));
void Unk_141c420_update() __attribute__((visibility("hidden")));
void Unk_141c430_set(const Unk_141c430*, Unk_141c430_arg1*) __attribute__((visibility("hidden")));
void Unk_141c440_set(const Unk_141c440*, Unk_141c440_arg1*) __attribute__((visibility("hidden")));
void Unk_141c450_call(const Unk_141c450*) __attribute__((visibility("hidden")));
void Unk_141c470_update() __attribute__((visibility("hidden")));
void Unk_141c480_set(const Unk_141c480*, Unk_141c480_arg1*) __attribute__((visibility("hidden")));
void Unk_141c490_set(const Unk_141c490*, Unk_141c490_arg1*) __attribute__((visibility("hidden")));
void Unk_141c4a0(void*) __attribute__((visibility("hidden")));
void Unk_141c4b0_update() __attribute__((visibility("hidden")));
void Unk_141c4c0_set(const Unk_141c4c0*, Unk_141c4c0_arg1*) __attribute__((visibility("hidden")));
void Unk_141c4d0_set(const Unk_141c4d0*, Unk_141c4d0_arg1*) __attribute__((visibility("hidden")));
void Unk_141c4e0(void*) __attribute__((visibility("hidden")));
void Unk_141c4f0_update() __attribute__((visibility("hidden")));
void Unk_141c500_set(const Unk_141c500*, Unk_141c500_arg1*) __attribute__((visibility("hidden")));
void Unk_141c510_set(const Unk_141c510*, Unk_141c510_arg1*) __attribute__((visibility("hidden")));
void Unk_141c520(void*) __attribute__((visibility("hidden")));
void Unk_141c530_update() __attribute__((visibility("hidden")));
void Unk_141c540_set(const Unk_141c540*, Unk_141c540_arg1*) __attribute__((visibility("hidden")));
void Unk_141c550_set(const Unk_141c550*, Unk_141c550_arg1*) __attribute__((visibility("hidden")));
void Unk_141c560(void*) __attribute__((visibility("hidden")));
void Unk_141c570_update() __attribute__((visibility("hidden")));
void Unk_141c580_set(const Unk_141c580*, Unk_141c580_arg1*) __attribute__((visibility("hidden")));
void Unk_141c590_set(const Unk_141c590*, Unk_141c590_arg1*) __attribute__((visibility("hidden")));
extern Unk_5cfad0_Literal Unk_24391d0 __attribute__((visibility("hidden")));

// 0x710141aa00
void Unk_141aa00(void* a0) {
    Unk_add740_Callable started;
    started.Unk_Take(a0, Unk_141c400_call, Unk_141c420_update, Unk_141c430_set, Unk_141c440_set);
    Unk_add740_Callable stopped;
    stopped.Unk_Take(a0, Unk_141c450_call, Unk_141c470_update, Unk_141c480_set, Unk_141c490_set);
    {
        Unk_24450e8* node = Unk_24450e8_Append(a0, 0xbb5b18588039fc7d);
        node->field_a8 = 0x80000000;
        Unk_add740_Callable::Dispose old = node->field_230.field_0.field_8;
        Unk_add740_Callable moved(a0, Unk_141c4a0, Unk_141c4b0_update, Unk_141c4c0_set,
                                  Unk_141c4d0_set);
        node->field_230.Assign(old, moved);
        node->field_130.Assign(node->field_130.field_0.field_8, started);
        node->field_1b0.Assign(node->field_1b0.field_0.field_8, stopped);
        node->field_2b0 = Unk_24391d0.Unk_5cfad0();
    }
    {
        Unk_24450e8* node = Unk_24450e8_Append(a0, 0xf0e49b23d9a58556);
        node->field_a8 = 0x20000000;
        Unk_add740_Callable::Dispose old = node->field_230.field_0.field_8;
        Unk_add740_Callable moved(a0, Unk_141c4e0, Unk_141c4f0_update, Unk_141c500_set,
                                  Unk_141c510_set);
        node->field_230.Assign(old, moved);
        node->field_130.Assign(node->field_130.field_0.field_8, started);
        node->field_1b0.Assign(node->field_1b0.field_0.field_8, stopped);
        node->field_2b0 = Unk_24391d0.Unk_5cfad0();
    }
    {
        Unk_24450e8* node = Unk_24450e8_Append(a0, 0xb025d18754b232d1);
        node->field_a8 = 0x10000000;
        Unk_add740_Callable::Dispose old = node->field_230.field_0.field_8;
        Unk_add740_Callable moved(a0, Unk_141c520, Unk_141c530_update, Unk_141c540_set,
                                  Unk_141c550_set);
        node->field_230.Assign(old, moved);
        node->field_130.Assign(node->field_130.field_0.field_8, started);
        node->field_1b0.Assign(node->field_1b0.field_0.field_8, stopped);
        node->field_2b0 = Unk_24391d0.Unk_5cfad0();
    }
    {
        Unk_24450e8* node = Unk_24450e8_Append(a0, 0x88bef69b15c4e5b8);
        node->field_a8 = 0x40000000;
        Unk_add740_Callable::Dispose old = node->field_230.field_0.field_8;
        Unk_add740_Callable moved(a0, Unk_141c560, Unk_141c570_update, Unk_141c580_set,
                                  Unk_141c590_set);
        node->field_230.Assign(old, moved);
        node->field_130.Assign(node->field_130.field_0.field_8, started);
        node->field_1b0.Assign(node->field_1b0.field_0.field_8, stopped);
        node->field_2b0 = Unk_24391d0.Unk_5cfad0();
    }
}
