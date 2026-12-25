// Scope: common
#include <types.h>
#include "wwise/src/Unk_237c170.h"
struct Unk_2380c68;
void Unk_3b1ce0(Unk_2380c68* a0, u32 a1, u64 a2, bool a3);
void Unk_3b1f90(Unk_2380c68* a0);
struct Unk_389210_Item {
    u32 field_0;
    u8 _4[8];
};
struct Unk_389210_Data {
    u8 _0[8];
    u64 field_8;
};
// 0x7100389210
void Unk_NodeB::b_vf6(u32 a1, void* a2, bool a3) {
    Unk_389210_Item* items = static_cast<Unk_389210_Item*>(a2);
    Unk_3b1ce0(reinterpret_cast<Unk_2380c68*>(this), a1, reinterpret_cast<u64>(items), false);
    Unk_389210_Data* data = reinterpret_cast<Unk_389210_Data*>(field_28);
    if (data != nullptr) {
        data->field_8 = 0;
        for (u32 i = 0; i < a1; ++i)
            data->field_8 |= 1ull << items[i].field_0;
        if (a3)
            Unk_3b1f90(reinterpret_cast<Unk_2380c68*>(this));
    }
}
