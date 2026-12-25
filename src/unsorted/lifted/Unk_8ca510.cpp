// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_27d18a4_Data {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u32 field_c;
    u16 field_10;
    u8 _12[0x2];
    u32 field_14;
    u16 field_18;
};
PKMN_OFFSET_ASSERT(Unk_27d18a4_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27d18a4_Data, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_27d18a4_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27d18a4_Data, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_27d18a4_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_27d18a4_Data, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_27d18a4_Data, field_18, 0x18);
struct Unk_27d17f8_Data {
    u64 _0[0x2];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_27d17f8_Data, field_10, 0x10);
namespace nn {
namespace ldn {
u32 MakeIpv4Address(u8, u8, u8, u8);
}
}  // namespace nn
extern "C" int __cxa_atexit(void (*)(void*), void*, void*);
void Unk_8ca380(void*);
void Unk_8ca460() __attribute__((visibility("hidden")));
extern Unk_27d18a4_Data Unk_27d18a4 __attribute__((visibility("hidden")));
extern Unk_27d17f8_Data Unk_27d17f8;
extern "C" void* __dso_handle __attribute__((visibility("hidden")));

// 0x71008ca510
void Unk_8ca510() {
    Unk_27d18a4.field_0 = nn::ldn::MakeIpv4Address(0x7f, 0, 0, 1);
    Unk_27d18a4.field_4 = nn::ldn::MakeIpv4Address(0xff, 0xff, 0xff, 0xff);
    Unk_27d18a4.field_8 = nn::ldn::MakeIpv4Address(0, 0, 0, 0);
    Unk_27d18a4.field_10 = 0;
    Unk_27d18a4.field_18 = -1;
    Unk_27d18a4.field_14 = static_cast<u32>(-1);
    Unk_27d18a4.field_c = 0;
    memset(Unk_27d17f8.field_10, 0, 0x40);
    __cxa_atexit(reinterpret_cast<void (*)(void*)>(&Unk_8ca380), &Unk_27d17f8, &__dso_handle);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27d18a4) + 0x1c) = 0xcfb7180bd66ee8fc;
    *reinterpret_cast<const char**>(reinterpret_cast<u8*>(&Unk_27d18a4) + 0x24) =
        "common/btl_std.dat";
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27d18a4) + 0x2c) = 0x12;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27d18a4) + 0x34) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27d18a4) + 0x3c) = 0x8251fe08e844de0d;
    *reinterpret_cast<const char**>(reinterpret_cast<u8*>(&Unk_27d18a4) + 0x44) =
        "common/btl_set.dat";
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27d18a4) + 0x4c) = 0x12;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27d18a4) + 0x54) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27d18a4) + 0x5c) = 0xffc684a5eac0de91;
    *reinterpret_cast<const char**>(reinterpret_cast<u8*>(&Unk_27d18a4) + 0x64) =
        "common/btl_attack.dat";
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27d18a4) + 0x6c) = 0x15;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27d18a4) + 0x74) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27d18a4) + 0x7c) = 0x61c60f9c1720116d;
    *reinterpret_cast<const char**>(reinterpret_cast<u8*>(&Unk_27d18a4) + 0x84) =
        "common/gwazamessage.dat";
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27d18a4) + 0x8c) = 0x17;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27d18a4) + 0x94) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27d18a4) + 0x9c) = 0x35e410f68ec8eb;
    *reinterpret_cast<const char**>(reinterpret_cast<u8*>(&Unk_27d18a4) + 0xa4) =
        "common/btl_talk.dat";
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27d18a4) + 0xac) = 0x13;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27d18a4) + 0xb4) = 0;
    __cxa_atexit(reinterpret_cast<void (*)(void*)>(&Unk_8ca460), nullptr, &__dso_handle);
}
