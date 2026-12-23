// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_7c2da0;
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
struct Unk_23bb7f8 {
    virtual ~Unk_23bb7f8();
    Unk_23bb7f8();
    u8 field_8[0x8];
    u8 field_10[0x180];
    bool field_190;
    u8 _191[0x3];
    u32 field_194;
    u8 field_198[0x10];
    u8 field_1a8[0x10];
    u8 field_1b8[0x10];
    u8 field_1c8[0x10];
    u8 field_1d8[0x10];
    u8 field_1e8[0x10];
    u8 field_1f8[0x10];
    u8 field_208[0x10];
    u8 field_218[0x10];
    u8 field_228[0x10];
    u8 field_238[0x10];
    u8 field_248[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23bb7f8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23bb7f8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23bb7f8, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_23bb7f8, field_194, 0x194);
PKMN_OFFSET_ASSERT(Unk_23bb7f8, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_23bb7f8, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_23bb7f8, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_23bb7f8, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_23bb7f8, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_23bb7f8, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_23bb7f8, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_23bb7f8, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_23bb7f8, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_23bb7f8, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_23bb7f8, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_23bb7f8, field_248, 0x248);
struct Unk_65f110_Result {
    u32 _0[0x1];
    u8 field_4[0xc];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_65f110_Result, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_65f110_Result, field_10, 0x10);
struct Unk_2777f60_Data {
    u64 _0[0x100];
    u64 field_800;
};
PKMN_OFFSET_ASSERT(Unk_2777f60_Data, field_800, 0x800);
struct Unk_236d228 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    Unk_236d228() {}
};
struct Unk_23bb818 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    Unk_23bb818() {}
};
Unk_65f110_Result* Unk_65f110();
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_5cf8e0(nn::os::LightEventType*);
extern "C" void* memset(void*, int, unsigned long);
void Unk_7c2da0_set(Unk_7c2da0*);
extern Unk_2777f60_Data Unk_2777f60;
extern void* Unk_27d19d8;

// 0x71008ce750
Unk_23bb7f8::Unk_23bb7f8() {
    new (reinterpret_cast<u8*>(this) + 0x8) Unk_236d228;
    Unk_65f110_Result* r0 = Unk_65f110();
    u64 r1 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&r0->field_10, &c0, r1, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    if (!b0) {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(r0->field_4));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&r0->field_10, &c1, r1, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    u64 v0 = Unk_2777f60.field_800;
    if (v0 >= 0x100) {
        abort();
    }
    reinterpret_cast<u64*>(&Unk_2777f60)[v0] = reinterpret_cast<u64>(field_8);
    ++Unk_2777f60.field_800;
    __atomic_exchange_n(&*&r0->field_10, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(r0->field_4));
    new (reinterpret_cast<u8*>(this) + 0x8) Unk_23bb818;
    memset(field_10, 0, 0x180);
    void* p0 = field_198;
    Unk_27d19d8 = field_8;
    field_190 = false;
    field_194 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p0));
    Unk_7c2da0_set(reinterpret_cast<Unk_7c2da0*>(field_1a8));
    Unk_7c2da0_set(reinterpret_cast<Unk_7c2da0*>(field_1b8));
    Unk_7c2da0_set(reinterpret_cast<Unk_7c2da0*>(field_1c8));
    Unk_7c2da0_set(reinterpret_cast<Unk_7c2da0*>(field_1d8));
    Unk_7c2da0_set(reinterpret_cast<Unk_7c2da0*>(field_1e8));
    Unk_7c2da0_set(reinterpret_cast<Unk_7c2da0*>(field_1f8));
    Unk_7c2da0_set(reinterpret_cast<Unk_7c2da0*>(field_208));
    Unk_7c2da0_set(reinterpret_cast<Unk_7c2da0*>(field_218));
    Unk_7c2da0_set(reinterpret_cast<Unk_7c2da0*>(field_228));
    Unk_7c2da0_set(reinterpret_cast<Unk_7c2da0*>(field_238));
    Unk_7c2da0_set(reinterpret_cast<Unk_7c2da0*>(field_248));
}
