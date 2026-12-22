// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_611220;
struct Unk_db3fe0_Return {
    u64 _0[0x3];
};
struct Unk_24ba5a8_Data_0_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_68;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0xd];
    Unk_24ba5a8_Data_0_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_68, 0x68);
struct Unk_24ba5a8_Data_0_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_68, field_48, 0x48);
struct Unk_27de9d4_Data {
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
    u8 field_bc[0x8];
};
PKMN_OFFSET_ASSERT(Unk_27de9d4_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27de9d4_Data, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_27de9d4_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27de9d4_Data, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_27de9d4_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_27de9d4_Data, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_27de9d4_Data, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_27de9d4_Data, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_27de9d4_Data, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_27de9d4_Data, field_5c, 0x5c);
PKMN_OFFSET_ASSERT(Unk_27de9d4_Data, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_27de9d4_Data, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_27de9d4_Data, field_bc, 0xbc);
struct Unk_27de9d4_Data_bc {
    u64 _0[0x1];
    const char* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_27de9d4_Data_bc, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27de9d4_Data_bc, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_27de9d4_Data_bc, field_18, 0x18);
Unk_db3fe0_Return Unk_db4070(void*, void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
namespace nn {
namespace ldn {
u32 MakeIpv4Address(u8, u8, u8, u8);
}
}  // namespace nn
extern "C" int __cxa_atexit(void (*)(void*), void*, void*);
void Unk_611220_call(Unk_611220*);
extern Unk_27de9d4_Data Unk_27de9d4 __attribute__((visibility("hidden")));
extern "C" void* __dso_handle __attribute__((visibility("hidden")));

// 0x7100db3fe0
Unk_db3fe0_Return Unk_db3fe0(void* a0) {
    Unk_db3fe0_Return result;
    Unk_24ba5a8_Data_0_68* p0 = Unk_24ba5a8->field_68;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_68_48*>(&p0->field_48)->vf2();
        new (&result) Unk_db3fe0_Return(Unk_db4070(p0, a0));
        reinterpret_cast<Unk_24ba5a8_Data_0_68_48*>(&p0->field_48)->vf3();
        return result;
    }
    new (&result) Unk_db3fe0_Return(Unk_db4070(nullptr, a0));
    return result;
}

// 0x7100db5820
void Unk_db5820() {
    Unk_27de9d4.field_0 = nn::ldn::MakeIpv4Address(0x7f, 0, 0, 1);
    Unk_27de9d4.field_4 = nn::ldn::MakeIpv4Address(0xff, 0xff, 0xff, 0xff);
    u32 r0 = nn::ldn::MakeIpv4Address(0, 0, 0, 0);
    Unk_27de9d4.field_18 = -1;
    Unk_27de9d4.field_14 = static_cast<u32>(-1);
    Unk_27de9d4.field_10 = 0;
    Unk_27de9d4.field_8 = r0;
    Unk_27de9d4.field_c = 0;
    void* p0 = Unk_27de9d4.field_1c;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27de9d4) + 0x1c) = 0x2606b956ad63ca95;
    *reinterpret_cast<const char**>(reinterpret_cast<u8*>(&Unk_27de9d4) + 0x24) = "goal_trigger";
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27de9d4) + 0x2c) = 0xc;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27de9d4) + 0x34) = 0;
    __cxa_atexit(reinterpret_cast<void (*)(void*)>(&Unk_611220_call), p0, &__dso_handle);
    void* p1 = Unk_27de9d4.field_3c;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27de9d4) + 0x3c) = 0xe95da7dff967f37b;
    *reinterpret_cast<const char**>(reinterpret_cast<u8*>(&Unk_27de9d4) + 0x44) =
        "Play_Prop_Gimmick_a_t0501_g0102_cup_move_lp";
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27de9d4) + 0x4c) = 0x2b;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27de9d4) + 0x54) = 0;
    __cxa_atexit(reinterpret_cast<void (*)(void*)>(&Unk_611220_call), p1, &__dso_handle);
    void* p2 = Unk_27de9d4.field_5c;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27de9d4) + 0x5c) = 0xf4ad23940040270c;
    *reinterpret_cast<const char**>(reinterpret_cast<u8*>(&Unk_27de9d4) + 0x64) =
        "Play_Prop_Gimmick_a_t0501_g0102_cup_roll";
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27de9d4) + 0x6c) = 0x28;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27de9d4) + 0x74) = 0;
    __cxa_atexit(reinterpret_cast<void (*)(void*)>(&Unk_611220_call), p2, &__dso_handle);
    void* p3 = Unk_27de9d4.field_7c;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27de9d4) + 0x7c) = 0xc4b443d1dfcbcdf1;
    *reinterpret_cast<const char**>(reinterpret_cast<u8*>(&Unk_27de9d4) + 0x84) =
        "Stop_Prop_Gimmick_a_t0501_g0102_cup_move_lp";
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27de9d4) + 0x8c) = 0x2b;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27de9d4) + 0x94) = 0;
    __cxa_atexit(reinterpret_cast<void (*)(void*)>(&Unk_611220_call), p3, &__dso_handle);
    void* p4 = Unk_27de9d4.field_9c;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27de9d4) + 0x9c) = 0x175845a07a498ffd;
    *reinterpret_cast<const char**>(reinterpret_cast<u8*>(&Unk_27de9d4) + 0xa4) =
        "Play_UI_Gym_a_t0501_g0102_Start";
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27de9d4) + 0xac) = 0x1f;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27de9d4) + 0xb4) = 0;
    __cxa_atexit(reinterpret_cast<void (*)(void*)>(&Unk_611220_call), p4, &__dso_handle);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27de9d4) + 0xbc) = 0x765c51c63409ee78;
    reinterpret_cast<Unk_27de9d4_Data_bc*>(Unk_27de9d4.field_bc)->field_8 =
        "Play_UI_Gym_a_t0501_g0102_Goal";
    reinterpret_cast<Unk_27de9d4_Data_bc*>(Unk_27de9d4.field_bc)->field_10 = 0x1e;
    reinterpret_cast<Unk_27de9d4_Data_bc*>(Unk_27de9d4.field_bc)->field_18 = 0;
    __cxa_atexit(reinterpret_cast<void (*)(void*)>(&Unk_611220_call),
                 reinterpret_cast<Unk_27de9d4_Data_bc*>(Unk_27de9d4.field_bc), &__dso_handle);
}
