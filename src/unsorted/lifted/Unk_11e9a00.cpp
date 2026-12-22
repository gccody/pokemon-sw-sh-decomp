// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_11ea0f0;
struct Unk_11ea110;
struct Unk_11ea110_arg1;
struct Unk_11ea120;
struct Unk_11ea120_arg1;
struct Unk_11ea2f0;
struct Unk_11ea310;
struct Unk_11ea310_arg1;
struct Unk_11ea320;
struct Unk_11ea320_arg1;
struct Unk_11ea330;
struct Unk_11ea350;
struct Unk_11ea350_arg1;
struct Unk_11ea360;
struct Unk_11ea360_arg1;
struct Unk_11ea710;
struct Unk_11ea710_arg1;
struct Unk_11ea720;
struct Unk_11ea720_arg1;
struct Unk_11ea7e0;
struct Unk_11ea800;
struct Unk_11ea800_arg1;
struct Unk_11ea810;
struct Unk_11ea810_arg1;
struct Unk_239a418;
struct Unk_23c1b18;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_2421f28;
struct Unk_11e9a00_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_2421f28* vf2(u64, u64);
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
};
struct Unk_2421f28 {
    Unk_2421f28(u32);
    u64 _0[0x1];
    Unk_11e9a00_Arg1* field_8;
    Unk_2421f28* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2421f28, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2421f28, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2421f28, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2421f28, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2421f28, field_48, 0x48);
struct Unk_11e9a00_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11ea060_Self_0 {
    u64 _0[0xf0];
    struct {
        u64 field_780;
        u64 field_788;
        u64 field_790;
        u64 field_798;
    };
    u8 field_7a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_11ea060_Self_0, field_780, 0x780);
PKMN_OFFSET_ASSERT(Unk_11ea060_Self_0, field_788, 0x788);
PKMN_OFFSET_ASSERT(Unk_11ea060_Self_0, field_790, 0x790);
PKMN_OFFSET_ASSERT(Unk_11ea060_Self_0, field_798, 0x798);
PKMN_OFFSET_ASSERT(Unk_11ea060_Self_0, field_7a0, 0x7a0);
struct Unk_11ea1c0_Self_0 {
    u64 _0[0x10];
    u8 field_80[0x2a0];
    u32 field_320;
    u8 _324[0x37c];
    u64 field_6a0;
    u8 _6a8[0x58];
    u64 field_700;
    u8 _708[0x18];
    u8 field_720[0x60];
    struct {
        u64 field_780;
        u64 field_788;
        u64 field_790;
        u64 field_798;
    };
    u8 field_7a0[0x60];
    s32 field_800;
};
PKMN_OFFSET_ASSERT(Unk_11ea1c0_Self_0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_11ea1c0_Self_0, field_320, 0x320);
PKMN_OFFSET_ASSERT(Unk_11ea1c0_Self_0, field_6a0, 0x6a0);
PKMN_OFFSET_ASSERT(Unk_11ea1c0_Self_0, field_700, 0x700);
PKMN_OFFSET_ASSERT(Unk_11ea1c0_Self_0, field_720, 0x720);
PKMN_OFFSET_ASSERT(Unk_11ea1c0_Self_0, field_780, 0x780);
PKMN_OFFSET_ASSERT(Unk_11ea1c0_Self_0, field_788, 0x788);
PKMN_OFFSET_ASSERT(Unk_11ea1c0_Self_0, field_790, 0x790);
PKMN_OFFSET_ASSERT(Unk_11ea1c0_Self_0, field_798, 0x798);
PKMN_OFFSET_ASSERT(Unk_11ea1c0_Self_0, field_7a0, 0x7a0);
PKMN_OFFSET_ASSERT(Unk_11ea1c0_Self_0, field_800, 0x800);
struct Unk_11ea5d0_Self_0 {
    u64 _0[0xf0];
    struct {
        u64 field_780;
        u64 field_788;
        u64 field_790;
        u64 field_798;
    };
    u8 field_7a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_11ea5d0_Self_0, field_780, 0x780);
PKMN_OFFSET_ASSERT(Unk_11ea5d0_Self_0, field_788, 0x788);
PKMN_OFFSET_ASSERT(Unk_11ea5d0_Self_0, field_790, 0x790);
PKMN_OFFSET_ASSERT(Unk_11ea5d0_Self_0, field_798, 0x798);
PKMN_OFFSET_ASSERT(Unk_11ea5d0_Self_0, field_7a0, 0x7a0);
struct Unk_11ea750_Self_0 {
    u64 _0[0xf0];
    struct {
        u64 field_780;
        u64 field_788;
        u64 field_790;
        u64 field_798;
    };
    u8 field_7a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_11ea750_Self_0, field_780, 0x780);
PKMN_OFFSET_ASSERT(Unk_11ea750_Self_0, field_788, 0x788);
PKMN_OFFSET_ASSERT(Unk_11ea750_Self_0, field_790, 0x790);
PKMN_OFFSET_ASSERT(Unk_11ea750_Self_0, field_798, 0x798);
PKMN_OFFSET_ASSERT(Unk_11ea750_Self_0, field_7a0, 0x7a0);
struct Unk_11ebd50_Self_0 {
    u64 _0[0x30];
    u64 field_180;
    u8 _188[0x18];
    u8 field_1a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_11ebd50_Self_0, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_11ebd50_Self_0, field_1a0, 0x1a0);
struct Unk_11ebdc0_Self_0 {
    u64 _0[0x10];
    u64 field_80;
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u8 field_a0[0x60];
    u64 field_100;
    u64 field_108;
    u64 field_110;
    u64 field_118;
    u8 field_120[0x60];
    u64 field_180;
    u64 field_188;
    u64 field_190;
    u64 field_198;
    u8 field_1a0[0x60];
    struct {
        u64 field_200;
        u64 field_208;
        u64 field_210;
        u64 field_218;
    };
    u8 field_220[0x8];
};
PKMN_OFFSET_ASSERT(Unk_11ebdc0_Self_0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_11ebdc0_Self_0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_11ebdc0_Self_0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_11ebdc0_Self_0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_11ebdc0_Self_0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_11ebdc0_Self_0, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_11ebdc0_Self_0, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_11ebdc0_Self_0, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_11ebdc0_Self_0, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_11ebdc0_Self_0, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_11ebdc0_Self_0, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_11ebdc0_Self_0, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_11ebdc0_Self_0, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_11ebdc0_Self_0, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_11ebdc0_Self_0, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_11ebdc0_Self_0, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_11ebdc0_Self_0, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_11ebdc0_Self_0, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_11ebdc0_Self_0, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_11ebdc0_Self_0, field_220, 0x220);
struct Unk_11ee320_Self_0 {
    u64 _0[0x40];
    u64 field_200;
    u8 _208[0x18];
    u8 field_220[0x8];
};
PKMN_OFFSET_ASSERT(Unk_11ee320_Self_0, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_11ee320_Self_0, field_220, 0x220);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_5d99d0(Unk_239a418*, const Unk_239a418_Ref<Unk_23c1b18>&);
extern u32 Unk_2771620;
void Unk_11ea0f0_call(const Unk_11ea0f0*) __attribute__((visibility("hidden")));
void Unk_11ea100_update() __attribute__((visibility("hidden")));
void Unk_11ea110_set(const Unk_11ea110*, Unk_11ea110_arg1*) __attribute__((visibility("hidden")));
void Unk_11ea120_set(const Unk_11ea120*, Unk_11ea120_arg1*) __attribute__((visibility("hidden")));
u32 Unk_117a6c0(void*);
void Unk_11ea2f0_call(const Unk_11ea2f0*) __attribute__((visibility("hidden")));
void Unk_11ea300_update() __attribute__((visibility("hidden")));
void Unk_11ea310_set(const Unk_11ea310*, Unk_11ea310_arg1*) __attribute__((visibility("hidden")));
void Unk_11ea320_set(const Unk_11ea320*, Unk_11ea320_arg1*) __attribute__((visibility("hidden")));
void Unk_11ea330_call(const Unk_11ea330*) __attribute__((visibility("hidden")));
void Unk_11ea340_update() __attribute__((visibility("hidden")));
void Unk_11ea350_set(const Unk_11ea350*, Unk_11ea350_arg1*) __attribute__((visibility("hidden")));
void Unk_11ea360_set(const Unk_11ea360*, Unk_11ea360_arg1*) __attribute__((visibility("hidden")));
void Unk_11ea660(void*) __attribute__((visibility("hidden")));
void Unk_11ea700_update() __attribute__((visibility("hidden")));
void Unk_11ea710_set(const Unk_11ea710*, Unk_11ea710_arg1*) __attribute__((visibility("hidden")));
void Unk_11ea720_set(const Unk_11ea720*, Unk_11ea720_arg1*) __attribute__((visibility("hidden")));
void Unk_11ea7e0_call(const Unk_11ea7e0*) __attribute__((visibility("hidden")));
void Unk_11ea7f0_update() __attribute__((visibility("hidden")));
void Unk_11ea800_set(const Unk_11ea800*, Unk_11ea800_arg1*) __attribute__((visibility("hidden")));
void Unk_11ea810_set(const Unk_11ea810*, Unk_11ea810_arg1*) __attribute__((visibility("hidden")));
void Unk_11eb150(void*, f32);
void Unk_11ebee0_update() __attribute__((visibility("hidden")));
void Unk_11ebef0_update() __attribute__((visibility("hidden")));
void Unk_11ebf00_update() __attribute__((visibility("hidden")));
void Unk_11ebf10_update() __attribute__((visibility("hidden")));
void Unk_11ed680(void*, f32);

// 0x71011e9a00
Unk_2421f28* Unk_11e9a00(void* a0, void* a1, void* a2) {
    Unk_11e9a00_Arg1* p1_ = static_cast<Unk_11e9a00_Arg1*>(a1);
    u32* p2_ = static_cast<u32*>(a2);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_2421f28* r1 = p1_->vf2(0x280, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_2421f28(*p2_);
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x280;
    r1->field_20 = 0x10;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_11e9a00_Local38_0_48*>(&r1->field_48)->vf2();
    }
    Unk_2421f28* l0;
    l0 = r1;
    Unk_5d99d0(static_cast<Unk_239a418*>(a0),
               *reinterpret_cast<Unk_239a418_Ref<Unk_23c1b18>*>(&l0));
    Unk_2421f28* p0 = l0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_11e9a00_Local38_0_48*>(&p0->field_48)->vf3();
        l0 = nullptr;
        return r1;
    }
    return r1;
}

// 0x71011ea060
void Unk_11ea060(void* a0) {
    Unk_11ea060_Self_0** self = static_cast<Unk_11ea060_Self_0**>(a0);
    Unk_11ea060_Self_0* p0 = *self;
    u64 v0 = p0->field_788;
    Unk_11ea060_Self_0** p1;
    if (v0 != 0) {
        p0->field_790 = 0;
        p0->field_798 = 0;
        p0->field_780 = 0;
        p0->field_788 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(
            reinterpret_cast<Unk_11ea060_Self_0**>(p0->field_7a0));
        p1 = reinterpret_cast<Unk_11ea060_Self_0**>(p0->field_7a0);
    } else {
        p1 = reinterpret_cast<Unk_11ea060_Self_0**>(p0->field_7a0);
    }
    *p1 = p0;
    p0->field_780 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ea0f0_call));
    p0->field_788 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ea100_update));
    p0->field_790 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ea110_set));
    p0->field_798 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ea120_set));
}

// 0x71011ea1c0
void Unk_11ea1c0(void* a0) {
    Unk_11ea1c0_Self_0** self = static_cast<Unk_11ea1c0_Self_0**>(a0);
    Unk_11ea1c0_Self_0* p0 = *self;
    s32 v0 = p0->field_800;
    s32 v1 = v0 + 1;
    void* p1 = p0->field_80;
    p0->field_800 = v1;
    u32 r0 = Unk_117a6c0(p1);
    u32 v2 = p0->field_320;
    if (v1 < static_cast<s32>(v2 + r0)) {
        u64 v3 = p0->field_788;
        Unk_11ea1c0_Self_0** p2;
        if (v3 != 0) {
            p0->field_790 = 0;
            p0->field_798 = 0;
            p0->field_780 = 0;
            p0->field_788 = 0;
            reinterpret_cast<void (*)(void*)>(v3)(
                reinterpret_cast<Unk_11ea1c0_Self_0**>(p0->field_7a0));
            p2 = reinterpret_cast<Unk_11ea1c0_Self_0**>(p0->field_7a0);
        } else {
            p2 = reinterpret_cast<Unk_11ea1c0_Self_0**>(p0->field_7a0);
        }
        *p2 = p0;
        p0->field_780 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ea2f0_call));
        p0->field_788 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ea300_update));
        p0->field_790 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ea310_set));
        p0->field_798 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ea320_set));
        return;
    }
    u64 v4 = p0->field_6a0;
    if (v4 != 0) {
        u64 v5 = p0->field_788;
        Unk_11ea1c0_Self_0** p3;
        if (v5 != 0) {
            p0->field_790 = 0;
            p0->field_798 = 0;
            p0->field_780 = 0;
            p0->field_788 = 0;
            reinterpret_cast<void (*)(void*)>(v5)(
                reinterpret_cast<Unk_11ea1c0_Self_0**>(p0->field_7a0));
            p3 = reinterpret_cast<Unk_11ea1c0_Self_0**>(p0->field_7a0);
        } else {
            p3 = reinterpret_cast<Unk_11ea1c0_Self_0**>(p0->field_7a0);
        }
        *p3 = p0;
        p0->field_780 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ea330_call));
        p0->field_788 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ea340_update));
        p0->field_790 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ea350_set));
        p0->field_798 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ea360_set));
        return;
    }
    u64 v6 = p0->field_700;
    reinterpret_cast<void (*)(void*)>(v6)(p0->field_720);
}

// 0x71011ea5d0
void Unk_11ea5d0(void* a0) {
    Unk_11ea5d0_Self_0** self = static_cast<Unk_11ea5d0_Self_0**>(a0);
    Unk_11ea5d0_Self_0* p0 = *self;
    u64 v0 = p0->field_788;
    Unk_11ea5d0_Self_0** p1;
    if (v0 != 0) {
        p0->field_790 = 0;
        p0->field_798 = 0;
        p0->field_780 = 0;
        p0->field_788 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(
            reinterpret_cast<Unk_11ea5d0_Self_0**>(p0->field_7a0));
        p1 = reinterpret_cast<Unk_11ea5d0_Self_0**>(p0->field_7a0);
    } else {
        p1 = reinterpret_cast<Unk_11ea5d0_Self_0**>(p0->field_7a0);
    }
    *p1 = p0;
    p0->field_780 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ea660));
    p0->field_788 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ea700_update));
    p0->field_790 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ea710_set));
    p0->field_798 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ea720_set));
}

// 0x71011ea750
void Unk_11ea750(void* a0) {
    Unk_11ea750_Self_0** self = static_cast<Unk_11ea750_Self_0**>(a0);
    Unk_11ea750_Self_0* p0 = *self;
    u64 v0 = p0->field_788;
    Unk_11ea750_Self_0** p1;
    if (v0 != 0) {
        p0->field_790 = 0;
        p0->field_798 = 0;
        p0->field_780 = 0;
        p0->field_788 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(
            reinterpret_cast<Unk_11ea750_Self_0**>(p0->field_7a0));
        p1 = reinterpret_cast<Unk_11ea750_Self_0**>(p0->field_7a0);
    } else {
        p1 = reinterpret_cast<Unk_11ea750_Self_0**>(p0->field_7a0);
    }
    *p1 = p0;
    p0->field_780 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ea7e0_call));
    p0->field_788 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ea7f0_update));
    p0->field_790 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ea800_set));
    p0->field_798 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ea810_set));
}

// 0x71011ebd50
void Unk_11ebd50(void* a0) {
    Unk_11ebd50_Self_0** self = static_cast<Unk_11ebd50_Self_0**>(a0);
    Unk_11ebd50_Self_0* p0 = *self;
    reinterpret_cast<void (*)(void*)>(p0->field_180)(p0->field_1a0);
    Unk_11eb150(p0, 0.016f);
}

// 0x71011ebdc0
void Unk_11ebdc0(void* a0) {
    Unk_11ebdc0_Self_0** self = static_cast<Unk_11ebdc0_Self_0**>(a0);
    Unk_11ebdc0_Self_0* p0 = *self;
    reinterpret_cast<void (*)(void*)>(p0->field_200)(p0->field_220);
    u64 v0 = p0->field_88;
    if (v0 != 0) {
        void* p1 = p0->field_a0;
        p0->field_90 = 0;
        p0->field_98 = 0;
        p0->field_80 = 0;
        p0->field_88 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p1);
    }
    u64 v1 = p0->field_108;
    p0->field_80 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ebee0_update));
    p0->field_88 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ebef0_update));
    p0->field_90 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ebf00_update));
    p0->field_98 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ebf10_update));
    if (v1 != 0) {
        void* p2 = p0->field_120;
        p0->field_110 = 0;
        p0->field_118 = 0;
        p0->field_100 = 0;
        p0->field_108 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p2);
    }
    u64 v2 = p0->field_188;
    p0->field_100 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ebee0_update));
    p0->field_108 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ebef0_update));
    p0->field_110 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ebf00_update));
    p0->field_118 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ebf10_update));
    if (v2 != 0) {
        void* p3 = p0->field_1a0;
        p0->field_190 = 0;
        p0->field_198 = 0;
        p0->field_180 = 0;
        p0->field_188 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(p3);
    }
    u64 v3 = p0->field_208;
    p0->field_180 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ebee0_update));
    p0->field_188 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ebef0_update));
    p0->field_190 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ebf00_update));
    p0->field_198 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ebf10_update));
    if (v3 != 0) {
        p0->field_210 = 0;
        p0->field_218 = 0;
        p0->field_200 = 0;
        p0->field_208 = 0;
        reinterpret_cast<void (*)(void*)>(v3)(p0->field_220);
    }
    p0->field_200 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ebee0_update));
    p0->field_208 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ebef0_update));
    p0->field_210 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ebf00_update));
    p0->field_218 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ebf10_update));
}

// 0x71011ee320
void Unk_11ee320(void* a0) {
    Unk_11ee320_Self_0** self = static_cast<Unk_11ee320_Self_0**>(a0);
    Unk_11ee320_Self_0* p0 = *self;
    reinterpret_cast<void (*)(void*)>(p0->field_200)(p0->field_220);
    Unk_11ed680(p0, 0.016f);
}
