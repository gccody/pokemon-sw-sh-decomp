// Scope: common
//
// Unk_2429218 (src/unsorted/Unk_12769d0.h): clearing its callable, and its
// layout file (slot 14).
#include "unsorted/Unk_12769d0.h"
#include "unsorted/Unk_f67230.h"

// The four functions of a callable that does nothing, all empty (written as
// leaves): this TU's (reached with adrp + add, not through the GOT), as a
// lambda's would be, so hidden.
void Unk_1277460_update() __attribute__((visibility("hidden")));
void Unk_1277470_update() __attribute__((visibility("hidden")));
void Unk_1277480_update() __attribute__((visibility("hidden")));
void Unk_1277490_update() __attribute__((visibility("hidden")));

// 0x7101276f40
void Unk_2429218::Unk_1276f40() {
    field_5d0.Reset();
    field_5d0.field_0 = reinterpret_cast<void (*)(void*)>(&Unk_1277460_update);
    field_5d0.field_8 = reinterpret_cast<void (*)(void*)>(&Unk_1277470_update);
    field_5d0.field_10 = reinterpret_cast<u64>(&Unk_1277480_update);
    field_5d0.field_18 = reinterpret_cast<u64>(&Unk_1277490_update);
}

// 0x7101276fb0
void Unk_1276fb0(Unk_2429218*, Unk_1276fb0_Layout* layout) {
    Unk_27e15e0_MoveName(
        layout->field_0,
        Unk_c46830("bin/appli/pokecamp_cooking/bin/pokecamp_cooking_game_order_00_lyt.bin"));
}
