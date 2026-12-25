// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a498;
struct Unk_23ea898;
struct Unk_d4fb90;
struct Unk_d4fba0;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_ca1d80_Local60 {
    u32 field_0;
    u16 field_4;
    u8 _6[0x2];
    u32 field_8;
    u16 field_c;
    u8 _e[0x2];
    u64 field_10;
    u32 field_18;
    u8 _1c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_ca1d80_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ca1d80_Local60, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_ca1d80_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ca1d80_Local60, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_ca1d80_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ca1d80_Local60, field_18, 0x18);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_241bfb0 {
    virtual void vf0();
    Unk_241bfb0(u64);
    u8 _8[0x128];
    u64 field_130;
};
PKMN_OFFSET_ASSERT(Unk_241bfb0, field_130, 0x130);
struct Unk_ca1d80_Self_8;
struct Unk_ca1d80_Self_70;
struct Unk_ca1d80_Self {
    u64 _0[0x1];
    Unk_ca1d80_Self_8* field_8;
    u8 _10[0x60];
    Unk_ca1d80_Self_70* field_70;
    u8 _78[0x70];
    Unk_241bfb0* field_e8;
    Unk_ca1d80_Self_8* field_f0;
    u64 field_f8;
    u64 field_100;
};
PKMN_OFFSET_ASSERT(Unk_ca1d80_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ca1d80_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_ca1d80_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_ca1d80_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_ca1d80_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_ca1d80_Self, field_100, 0x100);
struct Unk_ca1d80_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_241bfb0* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_ca1d80_Self_70 {
    u64 _0[0xa];
    u8 field_50[0x574];
    u32 field_5c4;
};
PKMN_OFFSET_ASSERT(Unk_ca1d80_Self_70, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_ca1d80_Self_70, field_5c4, 0x5c4);
struct Unk_27e0698_Data_0 {
    u64 _0[0x3d];
    u64 field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_27e0698_Data_0, field_1e8, 0x1e8);
struct Unk_24264c0 {
    virtual ~Unk_24264c0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    Unk_24264c0() {}
};
template <class T0>
bool Unk_61a530(Unk_239a498*);
u32 Unk_d4fb90_getField5bc(const Unk_d4fb90*);
u16 Unk_d4fba0_getField5c0(const Unk_d4fba0*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
struct Unk_116b910_Self;
void Unk_116b910(Unk_116b910_Self*, void*);
extern Unk_27e0698_Data_0* Unk_27e0698;
extern u32 Unk_2771620;

// 0x7100ca1d80
void Unk_ca1d80(void* a0) {
    Unk_ca1d80_Self* self = static_cast<Unk_ca1d80_Self*>(a0);
    Unk_ca1d80_Self_70* p0 = self->field_70;
    Unk_ca1d80_Self_70* p1 =
        Unk_61a530<Unk_23ea898>(reinterpret_cast<Unk_239a498*>(p0->field_50)) ? p0 : nullptr;
    Unk_ca1d80_Local60 l0;
    l0.field_c = 0;
    l0.field_10 = 0;
    l0.field_18 = static_cast<u32>(-1);
    u32 r0 = Unk_d4fb90_getField5bc(reinterpret_cast<const Unk_d4fb90*>(p1));
    l0.field_0 = r0;
    l0.field_4 = Unk_d4fba0_getField5c0(reinterpret_cast<const Unk_d4fba0*>(p1));
    u32 v0 = p1->field_5c4;
    l0.field_8 = v0;
    Unk_27e0698_Data_0* p2 = Unk_27e0698;
    Unk_ca1d80_Self_8* p3 = self->field_8;
    u64 v1 = p2->field_1e8;
    Unk_241bfb0* r1 = p3->vf2(0x140, 0x10);
    Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v2 = r2->field_80;
    if (v2 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r2)[v2] = reinterpret_cast<u64>(p3);
    ++r2->field_80;
    new (r1) Unk_241bfb0(v1);
    r1->field_130 = 0;
    new (r1) Unk_24264c0;
    --r2->field_80;
    Unk_241bfb0* p4 = self->field_e8;
    self->field_e8 = r1;
    Unk_ca1d80_Self_8** p5;
    u64* p6;
    u64* p7;
    if (p4 == nullptr) {
        p5 = &self->field_f0;
        p6 = &self->field_f8;
        p7 = &self->field_100;
    } else {
        p4->vf0();
        self->field_f0->vf3(p4, self->field_f8, self->field_100);
        p5 = &self->field_f0;
        p6 = &self->field_f8;
        p7 = &self->field_100;
    }
    Unk_241bfb0* p8 = self->field_e8;
    *p5 = p3;
    *p6 = 0x140;
    *p7 = 0x10;
    Unk_116b910(reinterpret_cast<Unk_116b910_Self*>(p8), &l0);
}
