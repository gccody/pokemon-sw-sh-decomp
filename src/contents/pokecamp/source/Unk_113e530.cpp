// Scope: common
//
// The end of a TU of game/pokecamp (0x7101128340 to 0x710113e980): the
// object a static weak reference holds (Unk_241bec8, locked as one), its
// type getter (out of line here, with its parent's inlined), and the TU's
// static initialiser. Placeholder names: rename once the classes are known.
#include <arm_neon.h>

#include <types.h>

#include "contents/pokecamp/source/Unk_113e530.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Lock.h"

// The type 0x71027e9d10. Its getter is inline here (0x7101113c90 is an out
// of line copy of it).
struct Unk_27e9d10 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};

// vtable 0x710241bed8 (its vf_type: src/unsorted/types/Unk_1169980.cpp).
class Unk_241bec8 : public Unk_239a418 {
public:
    // 0x710113e650
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27e9d10::Unk_GetType());
        return &type;
    }
};

// 0x710113e530
template Unk_239a418_Ref<Unk_241bec8> Unk_113e530<Unk_241bec8>();

namespace nn {
namespace ldn {
u64 MakeIpv4Address(u8, u8, u8, u8);
}
}  // namespace nn

// Four floats stored together.
struct Unk_Init_Vec4 {
    void Set(f32 x, f32 y, f32 z, f32 w) {
        float32x4_t value = {x, y, z, w};
        vst1q_f32(v, value);
    }

    f32 v[4];
};

// The TU's merged statics: an nn::ldn header's three addresses and the
// constants after them (as src/unsorted/Unk_12400d0.cpp's).
struct Unk_27ea174_Data {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u32 field_c;
    u16 field_10;
    u8 _12[0x2];
    u32 field_14;
    u16 field_18;
    u8 _1a[0x2];
    Unk_Init_Vec4 field_1c;
    Unk_Init_Vec4 field_2c;
    Unk_Init_Vec4 field_3c;
    Unk_Init_Vec4 field_4c;
    Unk_Init_Vec4 field_5c;
    Unk_Init_Vec4 field_6c;
    Unk_Init_Vec4 field_7c;
};
PKMN_OFFSET_ASSERT(Unk_27ea174_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_27ea174_Data, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_27ea174_Data, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_27ea174_Data, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_27ea174_Data, field_7c, 0x7c);

extern Unk_27ea174_Data Unk_27ea174 __attribute__((visibility("hidden")));

// A weak reference the TU defines (its destructor is 0x7101133c50).
struct Unk_1133c50 {
    Unk_239a418* field_0;
};
extern Unk_1133c50 Unk_27ea0f0;
void Unk_1133c50_call(Unk_1133c50* self);

extern "C" int __cxa_atexit(void (*function)(void*), void* object, void* dso);
extern "C" void* __dso_handle __attribute__((visibility("hidden")));

// 0x710113e890
void Unk_113e890_init() {
    Unk_27ea174.field_1c.Set(2e+04f, 0, 2e+04f, 0);
    Unk_27ea174.field_2c.Set(2e+03f, 0, 2e+03f, 0);
    Unk_27ea174.field_3c.Set(2e+04f, 0, 1.965e+04f, 0);
    Unk_27ea174.field_4c.Set(0, 0, 7e+02f, 0);
    Unk_27ea174.field_5c.Set(0, 0, -1.1e+03f, 0);
    Unk_27ea174.field_6c.Set(-1.2e+03f, 0, -2.5e+02f, 0);
    Unk_27ea174.field_7c.Set(1.2e+03f, 0, -2.5e+02f, 0);
    u32 r0 = nn::ldn::MakeIpv4Address(0x7f, 0, 0, 1);
    Unk_27ea174.field_0 = r0;
    u32 r1 = nn::ldn::MakeIpv4Address(0xff, 0xff, 0xff, 0xff);
    Unk_27ea174.field_4 = r1;
    u32 r2 = nn::ldn::MakeIpv4Address(0, 0, 0, 0);
    Unk_27ea174.field_10 = 0;
    Unk_27ea174.field_8 = r2;
    Unk_27ea174.field_c = 0;
    Unk_27ea174.field_18 = 0xffff;
    Unk_27ea174.field_14 = 0xffffffff;
    Unk_27ea0f0.field_0 = nullptr;
    __cxa_atexit(reinterpret_cast<void (*)(void*)>(Unk_1133c50_call), &Unk_27ea0f0, &__dso_handle);
}
