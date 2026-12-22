// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_11f1900;
struct Unk_11f1920;
struct Unk_11f1920_arg1;
struct Unk_11f1930;
struct Unk_11f1930_arg1;
struct Unk_11f65b0_Bound;
struct Unk_11f65e0;
struct Unk_11f6600;
struct Unk_27771c8;
template <typename>
struct Unk_59bee0_Tag;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_2421b90 {
    u64 _0[0x10];
    bool field_80;
};
PKMN_OFFSET_ASSERT(Unk_2421b90, field_80, 0x80);
struct Unk_11f1850_Self_0_840;
struct Unk_11f1850_Self_0 {
    u64 _0[0xe4];
    u8 field_720[0x110];
    void* field_830;
    u8 _838[0x8];
    Unk_11f1850_Self_0_840* field_840;
    u8 _848[0x8];
    struct {
        u64 field_850;
        u64 field_858;
        u64 field_860;
        u64 field_868;
    };
    u8 field_870[0x8];
};
PKMN_OFFSET_ASSERT(Unk_11f1850_Self_0, field_720, 0x720);
PKMN_OFFSET_ASSERT(Unk_11f1850_Self_0, field_830, 0x830);
PKMN_OFFSET_ASSERT(Unk_11f1850_Self_0, field_840, 0x840);
PKMN_OFFSET_ASSERT(Unk_11f1850_Self_0, field_850, 0x850);
PKMN_OFFSET_ASSERT(Unk_11f1850_Self_0, field_858, 0x858);
PKMN_OFFSET_ASSERT(Unk_11f1850_Self_0, field_860, 0x860);
PKMN_OFFSET_ASSERT(Unk_11f1850_Self_0, field_868, 0x868);
PKMN_OFFSET_ASSERT(Unk_11f1850_Self_0, field_870, 0x870);
struct Unk_11f1850_Self_0_840 {
    u64 _0[0x10];
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_11f1850_Self_0_840, field_80, 0x80);
struct Unk_11f1850_S0 {
    u64 _0[0x1];
};
struct Unk_11f1f50_Self {
    u64 _0[0x10];
    struct {
        u64 field_80;
        u64 field_88;
        u64 field_90;
        u64 field_98;
    };
    u8 field_a0[0x8];
    u64 field_a8;
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_11f1f50_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_11f1f50_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_11f1f50_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_11f1f50_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_11f1f50_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_11f1f50_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_11f1f50_Self, field_b0, 0xb0);
struct Unk_11f47d0_Self {
    u64 _0[0x10];
    struct {
        u64 field_80;
        u64 field_88;
        u64 field_90;
        u64 field_98;
    };
    u8 field_a0[0x8];
    u64 field_a8;
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_11f47d0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_11f47d0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_11f47d0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_11f47d0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_11f47d0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_11f47d0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_11f47d0_Self, field_b0, 0xb0);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_239a418;
struct Unk_11f6130_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418* vf2(u64, u64);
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
struct Unk_239a418 {
    Unk_239a418();
    u64 _0[0x1];
    Unk_11f6130_Arg1* field_8;
    Unk_239a418* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x38];
    u16 field_60;
    u16 field_62;
    u8 _64[0x4];
    u64 field_68;
    u8 field_70;
    u8 _71[0x7];
    u64 field_78;
    u64 field_80;
    u64 field_88;
    u64 field_90;
    u8 _98[0x8];
    u64 field_a0;
    u32 field_a8;
    u16 field_ac;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_239a418, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_239a418, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_239a418, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_239a418, field_62, 0x62);
PKMN_OFFSET_ASSERT(Unk_239a418, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_239a418, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_239a418, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_239a418, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_239a418, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_239a418, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_239a418, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_ac, 0xac);
struct Unk_2422940_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    u8 _8[0x40];
};
struct Unk_2422940_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_2422940_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2422940 : Unk_2422940_0, Unk_2422940_48, Unk_2422940_50 {
    void vf0();
    Unk_2422940() {}
};
template <class T0>
T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);
void Unk_5c51b0(void*, void*);
void Unk_11f1900_call(const Unk_11f1900*) __attribute__((visibility("hidden")));
void Unk_11f1910_update() __attribute__((visibility("hidden")));
void Unk_11f1920_set(const Unk_11f1920*, Unk_11f1920_arg1*) __attribute__((visibility("hidden")));
void Unk_11f1930_set(const Unk_11f1930*, Unk_11f1930_arg1*) __attribute__((visibility("hidden")));
void Unk_11f65b0_call(Unk_11f65b0_Bound*, u64);
void Unk_11f65d0_update();
void Unk_11f65e0_set(const Unk_11f65e0*, Unk_11f65e0*);
void Unk_11f6600_set(const Unk_11f6600*, Unk_11f6600*);
void Unk_11de6c0(void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x71011f1850
void Unk_11f1850(void* a0) {
    Unk_11f1850_Self_0** self = static_cast<Unk_11f1850_Self_0**>(a0);
    Unk_11f1850_Self_0* p0 = *self;
    Unk_11f1850_S0 l0;
    Unk_59bee0<Unk_2421b90>(static_cast<Unk_27771c8*>(p0->field_830),
                            *reinterpret_cast<Unk_59bee0_Tag<Unk_2421b90>*>(&l0))
        ->field_80 = false;
    void* p1 = p0->field_720;
    Unk_5c51b0(p0->field_840->field_80, p1);
    u64 v0 = p0->field_858;
    Unk_11f1850_Self_0** p2;
    if (v0 != 0) {
        p0->field_860 = 0;
        p0->field_868 = 0;
        p0->field_850 = 0;
        p0->field_858 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(
            reinterpret_cast<Unk_11f1850_Self_0**>(p0->field_870));
        p2 = reinterpret_cast<Unk_11f1850_Self_0**>(p0->field_870);
    } else {
        p2 = reinterpret_cast<Unk_11f1850_Self_0**>(p0->field_870);
    }
    *p2 = p0;
    p0->field_850 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11f1900_call));
    p0->field_858 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11f1910_update));
    p0->field_860 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11f1920_set));
    p0->field_868 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11f1930_set));
}

// 0x71011f1f50
void Unk_11f1f50(void* a0) {
    Unk_11f1f50_Self* self = static_cast<Unk_11f1f50_Self*>(a0);
    u64 v0 = self->field_88;
    Unk_11f1f50_Self** p0;
    if (v0 != 0) {
        self->field_90 = 0;
        self->field_98 = 0;
        self->field_80 = 0;
        self->field_88 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(reinterpret_cast<Unk_11f1f50_Self**>(self->field_a0));
        p0 = reinterpret_cast<Unk_11f1f50_Self**>(self->field_a0);
    } else {
        p0 = reinterpret_cast<Unk_11f1f50_Self**>(self->field_a0);
    }
    *p0 = self;
    self->field_a8 = 0xf0;
    self->field_b0 = 1;
    self->field_80 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11f65b0_call));
    self->field_88 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11f65d0_update));
    self->field_90 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11f65e0_set));
    self->field_98 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11f6600_set));
}

// 0x71011f47d0
void Unk_11f47d0(void* a0) {
    Unk_11f47d0_Self* self = static_cast<Unk_11f47d0_Self*>(a0);
    Unk_11de6c0(self);
    u64 v0 = self->field_88;
    Unk_11f47d0_Self** p0;
    if (v0 != 0) {
        self->field_90 = 0;
        self->field_98 = 0;
        self->field_80 = 0;
        self->field_88 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(reinterpret_cast<Unk_11f47d0_Self**>(self->field_a0));
        p0 = reinterpret_cast<Unk_11f47d0_Self**>(self->field_a0);
    } else {
        p0 = reinterpret_cast<Unk_11f47d0_Self**>(self->field_a0);
    }
    *p0 = self;
    self->field_a8 = 0x100;
    self->field_b0 = 1;
    self->field_80 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11f65b0_call));
    self->field_88 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11f65d0_update));
    self->field_90 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11f65e0_set));
    self->field_98 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11f6600_set));
}

// 0x71011f6130
Unk_239a418* Unk_11f6130(void*, void* a1, void* a2, void* a3, void* a4, void* a5) {
    Unk_11f6130_Arg1* p1_ = static_cast<Unk_11f6130_Arg1*>(a1);
    u16* p2_ = static_cast<u16*>(a2);
    u64* p3_ = static_cast<u64*>(a3);
    u8* p4_ = static_cast<u8*>(a4);
    u64* p5_ = static_cast<u64*>(a5);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_239a418* r1 = p1_->vf2(0xb0, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    u16 v1 = *p2_;
    u64 v2 = *p3_;
    u8 v3 = *p4_;
    u64 v4 = *p5_;
    new (r1) Unk_239a418();
    r1->field_60 = 0;
    r1->field_62 = v1;
    r1->field_68 = v2;
    r1->field_70 = v3;
    new (r1) Unk_2422940;
    r1->field_ac = 0xff;
    r1->field_78 = 0;
    r1->field_80 = v4;
    r1->field_a0 = 0;
    r1->field_a8 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r1) + 0x96) = 0;
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0xb0;
    r1->field_20 = 8;
    r1->field_88 = 0;
    r1->field_90 = 0;
    --r0->field_80;
    return r1;
}
