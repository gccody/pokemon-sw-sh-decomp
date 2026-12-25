// Scope: common
// The static initialiser of a file whose timer plays a sound for each of its last seconds
// (src/unsorted/Unk_fa50e0.cpp): times in milliseconds, nn::ldn addresses, and the four sounds'
// names. The statics before the names are one placeholder struct at the address the code uses, as
// in src/unsorted/Unk_12400d0.cpp. Placeholder names: rename once they're known.
#include <new>

#include <types.h>

#include "unsorted/Unk_d0c0.h"

namespace nn {
namespace ldn {
u32 MakeIpv4Address(u8, u8, u8, u8);
}
}  // namespace nn

extern "C" int __cxa_atexit(void (*function)(void*), void* object, void* dso);
extern "C" void* __dso_handle __attribute__((visibility("hidden")));

struct Unk_fa4cd0_Address {
    u32 field_0;
    u16 field_4;
};

// Two times; the merged statics start at a multiple of four, so they do here.
struct __attribute__((packed, aligned(4))) Unk_fa4cd0_Times {
    u64 field_0;
    u64 field_8;
};

struct Unk_fa4cd0_Data {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    Unk_fa4cd0_Address field_c;
    Unk_fa4cd0_Address field_14;
    Unk_fa4cd0_Times field_1c[3];
};
PKMN_OFFSET_ASSERT(Unk_fa4cd0_Data, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_fa4cd0_Data, field_1c, 0x1c);

struct Unk_fa4cd0_Names {
    Unk_5cfaf0_Name field_0[4];
};

struct Unk_27e1dd0_Data;
struct Unk_27e1dd0_Data_18;
extern Unk_fa4cd0_Data Unk_27e1e74 __attribute__((visibility("hidden")));
extern Unk_27e1dd0_Data Unk_27e1dd0;
Unk_27e1dd0_Data_18* Unk_fa4c50() __attribute__((visibility("hidden")));

// 0x7100fa4cd0
void Unk_fa4cd0_init() {
    Unk_27e1e74.field_1c[0].field_0 = 600000;
    Unk_27e1e74.field_1c[0].field_8 = 7000;
    Unk_27e1e74.field_1c[1].field_0 = 600000;
    Unk_27e1e74.field_1c[1].field_8 = 7000;
    Unk_27e1e74.field_1c[2].field_0 = 600000;
    Unk_27e1e74.field_1c[2].field_8 = 7000;
    Unk_27e1e74.field_0 = nn::ldn::MakeIpv4Address(127, 0, 0, 1);
    Unk_27e1e74.field_4 = nn::ldn::MakeIpv4Address(255, 255, 255, 255);
    Unk_27e1e74.field_8 = nn::ldn::MakeIpv4Address(0, 0, 0, 0);
    Unk_27e1e74.field_c.field_4 = 0;
    Unk_27e1e74.field_c.field_0 = 0;
    Unk_27e1e74.field_14.field_4 = 0xffff;
    Unk_27e1e74.field_14.field_0 = 0xffffffff;
    new (&Unk_27e1dd0) Unk_fa4cd0_Names{{
        Unk_5cfad0_Literal("Play_UI_Gnest_10sec").Unk_5cfad0(),
        Unk_5cfad0_Literal("Play_UI_Gnest_3sec").Unk_5cfad0(),
        Unk_5cfad0_Literal("Play_UI_Gnest_3sec").Unk_5cfad0(),
        Unk_5cfad0_Literal("Play_UI_Gnest_3sec").Unk_5cfad0(),
    }};
    __cxa_atexit(reinterpret_cast<void (*)(void*)>(Unk_fa4c50), nullptr, &__dso_handle);
}
