// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_611220;
struct Unk_27de154_Data {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u32 field_c;
    u16 field_10;
    u8 _12[0x2];
    u32 field_14;
    u16 field_18;
    u8 _1a[0x2];
    u8 field_1c[0x20];
    u8 field_3c[0x20];
    u8 field_5c[0x20];
    u8 field_7c[0x20];
    u8 field_9c[0x20];
    u8 field_bc[0x20];
    u8 field_dc[0x20];
    u8 field_fc[0x8];
};
PKMN_OFFSET_ASSERT(Unk_27de154_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27de154_Data, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_27de154_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27de154_Data, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_27de154_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_27de154_Data, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_27de154_Data, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_27de154_Data, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_27de154_Data, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_27de154_Data, field_5c, 0x5c);
PKMN_OFFSET_ASSERT(Unk_27de154_Data, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_27de154_Data, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_27de154_Data, field_bc, 0xbc);
PKMN_OFFSET_ASSERT(Unk_27de154_Data, field_dc, 0xdc);
PKMN_OFFSET_ASSERT(Unk_27de154_Data, field_fc, 0xfc);
struct Unk_27de154_Data_fc {
    u64 _0[0x1];
    const char* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_27de154_Data_fc, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27de154_Data_fc, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_27de154_Data_fc, field_18, 0x18);
namespace nn {
namespace ldn {
u32 MakeIpv4Address(u8, u8, u8, u8);
}
}  // namespace nn
extern "C" int __cxa_atexit(void (*)(void*), void*, void*);
void Unk_611220_call(Unk_611220*);
extern Unk_27de154_Data Unk_27de154 __attribute__((visibility("hidden")));
extern "C" void* __dso_handle __attribute__((visibility("hidden")));

// 0x7100d98000
void Unk_d98000() {
    Unk_27de154.field_0 = nn::ldn::MakeIpv4Address(0x7f, 0, 0, 1);
    Unk_27de154.field_4 = nn::ldn::MakeIpv4Address(0xff, 0xff, 0xff, 0xff);
    u32 r0 = nn::ldn::MakeIpv4Address(0, 0, 0, 0);
    Unk_27de154.field_18 = -1;
    Unk_27de154.field_14 = static_cast<u32>(-1);
    Unk_27de154.field_10 = 0;
    Unk_27de154.field_8 = r0;
    Unk_27de154.field_c = 0;
    void* p0 = Unk_27de154.field_1c;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27de154) + 0x1c) = 0x12b9d5b6ca9a09d2;
    *reinterpret_cast<const char**>(reinterpret_cast<u8*>(&Unk_27de154) + 0x24) =
        "fi0150_ladder01_l_loop";
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27de154) + 0x2c) = 0x16;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27de154) + 0x34) = 0;
    __cxa_atexit(reinterpret_cast<void (*)(void*)>(&Unk_611220_call), p0, &__dso_handle);
    void* p1 = Unk_27de154.field_3c;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27de154) + 0x3c) = 0xef3977369ff643c7;
    *reinterpret_cast<const char**>(reinterpret_cast<u8*>(&Unk_27de154) + 0x44) =
        "fi0151_ladder01_r_loop";
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27de154) + 0x4c) = 0x16;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27de154) + 0x54) = 0;
    __cxa_atexit(reinterpret_cast<void (*)(void*)>(&Unk_611220_call), p1, &__dso_handle);
    void* p2 = Unk_27de154.field_5c;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27de154) + 0x5c) = 0x4ef4eeb1ab96c77a;
    *reinterpret_cast<const char**>(reinterpret_cast<u8*>(&Unk_27de154) + 0x64) =
        "fi_ladder_loop_01";
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27de154) + 0x6c) = 0x11;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27de154) + 0x74) = 0;
    __cxa_atexit(reinterpret_cast<void (*)(void*)>(&Unk_611220_call), p2, &__dso_handle);
    void* p3 = Unk_27de154.field_7c;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27de154) + 0x7c) = 0x4ef4edb1ab96c5c7;
    *reinterpret_cast<const char**>(reinterpret_cast<u8*>(&Unk_27de154) + 0x84) =
        "fi_ladder_loop_02";
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27de154) + 0x8c) = 0x11;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27de154) + 0x94) = 0;
    __cxa_atexit(reinterpret_cast<void (*)(void*)>(&Unk_611220_call), p3, &__dso_handle);
    void* p4 = Unk_27de154.field_9c;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27de154) + 0x9c) = 0xaefa175e54955765;
    *reinterpret_cast<const char**>(reinterpret_cast<u8*>(&Unk_27de154) + 0xa4) =
        "fi0158_ladderdown01_l_end";
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27de154) + 0xac) = 0x19;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27de154) + 0xb4) = 0;
    __cxa_atexit(reinterpret_cast<void (*)(void*)>(&Unk_611220_call), p4, &__dso_handle);
    void* p5 = Unk_27de154.field_bc;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27de154) + 0xbc) = 0x1c5890b28648eeae;
    *reinterpret_cast<const char**>(reinterpret_cast<u8*>(&Unk_27de154) + 0xc4) =
        "fi0159_ladderdown01_r_end";
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27de154) + 0xcc) = 0x19;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27de154) + 0xd4) = 0;
    __cxa_atexit(reinterpret_cast<void (*)(void*)>(&Unk_611220_call), p5, &__dso_handle);
    void* p6 = Unk_27de154.field_dc;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27de154) + 0xdc) = 0x62da94a4d83eee70;
    *reinterpret_cast<const char**>(reinterpret_cast<u8*>(&Unk_27de154) + 0xe4) =
        "fi0154_ladderup01_l_end";
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27de154) + 0xec) = 0x17;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27de154) + 0xf4) = 0;
    __cxa_atexit(reinterpret_cast<void (*)(void*)>(&Unk_611220_call), p6, &__dso_handle);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27de154) + 0xfc) = 0x7e3d986aaee3cac3;
    reinterpret_cast<Unk_27de154_Data_fc*>(Unk_27de154.field_fc)->field_8 =
        "fi0155_ladderup01_r_end";
    reinterpret_cast<Unk_27de154_Data_fc*>(Unk_27de154.field_fc)->field_10 = 0x17;
    reinterpret_cast<Unk_27de154_Data_fc*>(Unk_27de154.field_fc)->field_18 = 0;
    __cxa_atexit(reinterpret_cast<void (*)(void*)>(&Unk_611220_call),
                 reinterpret_cast<Unk_27de154_Data_fc*>(Unk_27de154.field_fc), &__dso_handle);
}
