// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1079e10;
struct Unk_107a270_Self_18 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_107a270_Self_18, field_54, 0x54);
struct Unk_107a270_Self {
    u64 _0[0x3];
    Unk_107a270_Self_18* field_18;
    void* field_20;
    u8 _28[0xa0];
    u8 field_c8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_107a270_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_107a270_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_107a270_Self, field_c8, 0xc8);
struct Unk_27e3df4_Data {
    u32 field_0;
    u32 field_4;
    u8 _8[0x14];
    bool field_1c;
};
PKMN_OFFSET_ASSERT(Unk_27e3df4_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27e3df4_Data, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_27e3df4_Data, field_1c, 0x1c);
struct Unk_27e3df4_Data_1c;
namespace nn {
namespace ldn {
u32 MakeIpv4Address(u8, u8, u8, u8);
}
}  // namespace nn
extern "C" int __cxa_atexit(void (*)(void*), void*, void*);
void Unk_1079e10_set(Unk_1079e10*);
extern Unk_27e3df4_Data Unk_27e3df4 __attribute__((visibility("hidden")));
extern "C" void* __dso_handle __attribute__((visibility("hidden")));

// 0x710107a270
void* Unk_107a270(void* a0) {
    Unk_107a270_Self* self = static_cast<Unk_107a270_Self*>(a0);
    Unk_107a270_Self_18* p0 = self->field_18;
    void* p2;
    if (p0 != nullptr) {
        if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
            void* p1 = self->field_20;
            p2 = p1;
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = nullptr;
    }
    return p2 == nullptr ? static_cast<void*>(self->field_c8) : p2;
}

// 0x710107a6e0
void Unk_107a6e0() {
    Unk_27e3df4.field_0 = nn::ldn::MakeIpv4Address(0x7f, 0, 0, 1);
    Unk_27e3df4.field_4 = nn::ldn::MakeIpv4Address(0xff, 0xff, 0xff, 0xff);
    u32 r0 = nn::ldn::MakeIpv4Address(0, 0, 0, 0);
    Unk_27e3df4.field_1c = false;
    *reinterpret_cast<u16*>(
        reinterpret_cast<u8*>(reinterpret_cast<Unk_27e3df4_Data_1c*>(&Unk_27e3df4.field_1c)) -
        0xc) = -1;
    *reinterpret_cast<u32*>(
        reinterpret_cast<u8*>(reinterpret_cast<Unk_27e3df4_Data_1c*>(&Unk_27e3df4.field_1c)) -
        0x14) = r0;
    *reinterpret_cast<u32*>(
        reinterpret_cast<u8*>(reinterpret_cast<Unk_27e3df4_Data_1c*>(&Unk_27e3df4.field_1c)) -
        0x10) = static_cast<u32>(-1);
    *reinterpret_cast<u16*>(
        reinterpret_cast<u8*>(reinterpret_cast<Unk_27e3df4_Data_1c*>(&Unk_27e3df4.field_1c)) -
        0x4) = 0;
    *reinterpret_cast<u32*>(
        reinterpret_cast<u8*>(reinterpret_cast<Unk_27e3df4_Data_1c*>(&Unk_27e3df4.field_1c)) -
        0x8) = 0;
    __cxa_atexit(reinterpret_cast<void (*)(void*)>(&Unk_1079e10_set),
                 reinterpret_cast<Unk_27e3df4_Data_1c*>(&Unk_27e3df4.field_1c), &__dso_handle);
}
