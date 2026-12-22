// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_1116890;
struct Unk_11168d0;
struct Unk_11168d0_arg1;
struct Unk_11168f0;
struct Unk_11168f0_arg1;
struct Unk_1116ae0_Bound;
struct Unk_1116b10;
struct Unk_1116b30;
struct Unk_2399708_Arg;
struct Unk_5d1b50;
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_1114150_Self {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u32 field_28;
    u8 _2c[0x4];
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
    u64 field_50;
    u32 field_58;
    u8 _5c[0x4];
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u32 field_88;
    u8 _8c[0x4];
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u32 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_1114150_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1114150_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1114150_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1114150_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1114150_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1114150_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_1114150_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1114150_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1114150_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1114150_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1114150_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_1114150_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1114150_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1114150_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1114150_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1114150_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1114150_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1114150_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_1114150_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1114150_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_1114150_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_1114150_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_1114150_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_1114150_Self, field_b8, 0xb8);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_2399928;
struct Unk_1114250_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_2399928* vf2(u64, u64);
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
struct Unk_2399928 {
    Unk_2399928(Unk_2399708_Arg*, bool);
    u64 _0[0x1];
    Unk_1114250_Self_8* field_8;
    Unk_2399928* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
    u8 _50[0xfc];
    u8 field_14c[0xc];
    u64 field_158;
    u8 _160[0x140];
    struct {
        u64 field_2a0;
        u64 field_2a8;
        u64 field_2b0;
        u64 field_2b8;
    };
    u8 field_2c0[0x8];
    u64 field_2c8;
    u64 field_2d0;
};
PKMN_OFFSET_ASSERT(Unk_2399928, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2399928, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2399928, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2399928, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2399928, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_2399928, field_14c, 0x14c);
PKMN_OFFSET_ASSERT(Unk_2399928, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_2399928, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_2399928, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_2399928, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_2399928, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_2399928, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_2399928, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_2399928, field_2d0, 0x2d0);
struct Unk_1114250_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_2399928* vf3();
};
struct Unk_1114250_Self {
    u64 _0[0x1];
    Unk_1114250_Self_8* field_8;
    u8 _10[0x38];
    u8 field_48[0x18];
    Unk_2399928* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1114250_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1114250_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1114250_Self, field_60, 0x60);
struct Unk_1114250_Arg1_0 {
    u64 _0[0x24];
    Unk_1114250_Arg1_0* field_120;
    Unk_1114250_Arg1_0* field_128;
};
PKMN_OFFSET_ASSERT(Unk_1114250_Arg1_0, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_1114250_Arg1_0, field_128, 0x128);
struct Unk_1116430_Localc0_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1116430_Localc0_20;
struct Unk_1116430_Localc0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    Unk_1116430_Localc0_20* field_20;
    u8 _28[0x60];
};
PKMN_OFFSET_ASSERT(Unk_1116430_Localc0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1116430_Localc0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1116430_Localc0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1116430_Localc0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1116430_Localc0, field_20, 0x20);
struct Unk_1116430_Local140 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20[0x60];
};
PKMN_OFFSET_ASSERT(Unk_1116430_Local140, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1116430_Local140, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1116430_Local140, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1116430_Local140, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1116430_Local140, field_20, 0x20);
struct Unk_1116430_Local38_0;
struct Unk_1116430_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_1116430_Local38_0* vf3();
};
struct Unk_1116430_Local38 {
    Unk_1116430_Local38() {}
    Unk_1116430_Local38(const Unk_1116430_Local38&);
    Unk_1116430_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1116430_Local38, field_0, 0x0);
struct Unk_1116430_Self_0 {
    u64 _0[0xb];
    Unk_1116430_Localc0_20* field_58;
};
PKMN_OFFSET_ASSERT(Unk_1116430_Self_0, field_58, 0x58);
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_1116430_Localc0_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1116430_Localc0_20, field_48, 0x48);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
struct Unk_1116430_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1116430_Local38_0, field_48, 0x48);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
u64 Unk_65d700();
extern u32 Unk_2771620;
void Unk_5d1b50_set(Unk_5d1b50*);
void Unk_1115800(u64);
void Unk_1116ae0_call(Unk_1116ae0_Bound*, u64);
void Unk_1116b00_update();
void Unk_1116b10_set(const Unk_1116b10*, Unk_1116b10*);
void Unk_1116b30_set(const Unk_1116b30*, Unk_1116b30*);
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_5d2010(void*, u64, u64);
void Unk_5cf8e0(nn::os::LightEventType*);
Unk_1116430_Local38 Unk_e910e0(void*);
void Unk_1116650(void*, void*, void*) __attribute__((visibility("hidden")));
void Unk_1116890_call(Unk_1116890*) __attribute__((visibility("hidden")));
void Unk_11168d0_call(const Unk_11168d0*, Unk_11168d0_arg1*) __attribute__((visibility("hidden")));
void Unk_11168f0_set(Unk_11168f0*, Unk_11168f0_arg1*) __attribute__((visibility("hidden")));
void Unk_1116900(void*, void*, void*) __attribute__((visibility("hidden")));
void Unk_11169f0_update() __attribute__((visibility("hidden")));
void Unk_1116a00_update() __attribute__((visibility("hidden")));
void Unk_1116a10_update() __attribute__((visibility("hidden")));
void Unk_e44bd0(void*, void*, void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x7101114150
u64 Unk_1114150(void* a0) {
    Unk_1114150_Self* self = static_cast<Unk_1114150_Self*>(a0);
    self->field_8 = 0;
    self->field_10 = 0;
    self->field_0 = 0;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v2;
    if (r0 != nullptr) {
        u64 v0 = r0->field_80;
        if (v0 != 0) {
            u64 v1 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) - 0x8)[v0];
            v2 = v1;
        } else {
            v2 = 0;
        }
    } else {
        v2 = 0;
    }
    u64 v3;
    if (v2 == 0) {
        u64 r1 = Unk_65d700();
        v3 = r1;
    } else {
        v3 = v2;
    }
    self->field_18 = v3;
    self->field_20 = 0;
    self->field_28 = 0;
    self->field_30 = 0;
    self->field_38 = 0;
    self->field_40 = 0;
    Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v6;
    if (r2 != nullptr) {
        u64 v4 = r2->field_80;
        if (v4 != 0) {
            u64 v5 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r2) - 0x8)[v4];
            v6 = v5;
        } else {
            v6 = 0;
        }
    } else {
        v6 = 0;
    }
    u64 v7;
    if (v6 == 0) {
        u64 r3 = Unk_65d700();
        v7 = r3;
    } else {
        v7 = v6;
    }
    self->field_48 = v7;
    self->field_50 = 0;
    self->field_58 = 0;
    self->field_60 = 0;
    self->field_68 = 0;
    self->field_70 = 0;
    Unk_17e9010_Result* r4 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v10;
    if (r4 != nullptr) {
        u64 v8 = r4->field_80;
        if (v8 != 0) {
            u64 v9 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r4) - 0x8)[v8];
            v10 = v9;
        } else {
            v10 = 0;
        }
    } else {
        v10 = 0;
    }
    u64 v11;
    if (v10 == 0) {
        u64 r5 = Unk_65d700();
        v11 = r5;
    } else {
        v11 = v10;
    }
    self->field_78 = v11;
    self->field_80 = 0;
    self->field_88 = 0;
    self->field_90 = 0;
    self->field_98 = 0;
    self->field_a0 = 0;
    Unk_17e9010_Result* r6 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v14;
    if (r6 != nullptr) {
        u64 v12 = r6->field_80;
        if (v12 != 0) {
            u64 v13 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r6) - 0x8)[v12];
            v14 = v13;
        } else {
            v14 = 0;
        }
    } else {
        v14 = 0;
    }
    u64 v15;
    if (v14 == 0) {
        u64 r7 = Unk_65d700();
        v15 = r7;
    } else {
        v15 = v14;
    }
    self->field_a8 = v15;
    self->field_b0 = 0;
    self->field_b8 = 0;
    return v15;
}

// 0x7101114250
Unk_2399928* Unk_1114250(void* a0, void* a1) {
    Unk_1114250_Self* self = static_cast<Unk_1114250_Self*>(a0);
    Unk_1114250_Arg1_0** p1_ = static_cast<Unk_1114250_Arg1_0**>(a1);
    Unk_1114250_Self_8* p0 = self->field_8;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p0);
    ++r0->field_80;
    Unk_2399928* r1 = p0->vf2(0x320, 0x10);
    if (r1 == nullptr) {
        p0->vf23();
    }
    new (r1) Unk_2399928(reinterpret_cast<Unk_2399708_Arg*>(self->field_48), true);
    r1->field_8 = p0;
    r1->field_10 = r1;
    r1->field_18 = 0x320;
    r1->field_20 = 0x10;
    --r0->field_80;
    Unk_5d1b50_set(reinterpret_cast<Unk_5d1b50*>(r1));
    if (r1 != nullptr) {
        reinterpret_cast<Unk_1114250_Self_60_48*>(&r1->field_48)->vf2();
    }
    u64 v1 = r1->field_2a8;
    Unk_1114250_Self** p1;
    if (v1 != 0) {
        r1->field_2b0 = 0;
        r1->field_2b8 = 0;
        r1->field_2a0 = 0;
        r1->field_2a8 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(reinterpret_cast<Unk_1114250_Self**>(r1->field_2c0));
        p1 = reinterpret_cast<Unk_1114250_Self**>(r1->field_2c0);
    } else {
        p1 = reinterpret_cast<Unk_1114250_Self**>(r1->field_2c0);
    }
    *p1 = self;
    r1->field_2d0 = 0;
    r1->field_2c8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1115800));
    r1->field_2a0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1116ae0_call));
    r1->field_2a8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1116b00_update));
    r1->field_2b0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1116b10_set));
    r1->field_2b8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1116b30_set));
    u64 r2 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&r1->field_158, &c0, r2, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    void* p2;
    if (b0) {
        p2 = r1->field_14c;
    } else {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(r1->field_14c));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&r1->field_158, &c1, r2, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
        p2 = r1->field_14c;
    }
    Unk_1114250_Arg1_0* p3 = *p1_;
    Unk_1114250_Arg1_0* p4 = p3->field_120;
    Unk_1114250_Arg1_0* p5 = p3->field_128;
    Unk_5d2010(r1, reinterpret_cast<u64>(p4 == nullptr ? p3 : p4),
               reinterpret_cast<u64>(p5 == nullptr ? p3 : p5));
    __atomic_exchange_n(&*&r1->field_158, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(static_cast<nn::os::LightEventType*>(p2));
    if (r1 != nullptr) {
        reinterpret_cast<Unk_1114250_Self_60_48*>(&r1->field_48)->vf2();
    }
    Unk_2399928* p6 = self->field_60;
    self->field_60 = r1;
    Unk_2399928* p7;
    if (p6 != nullptr) {
        Unk_2399928* r3 = reinterpret_cast<Unk_1114250_Self_60_48*>(&p6->field_48)->vf3();
        p7 = r3;
    } else {
        p7 = p6;
    }
    if (r1 == nullptr) {
        return p7;
    }
    return reinterpret_cast<Unk_1114250_Self_60_48*>(&r1->field_48)->vf3();
}

// 0x7101116430
Unk_1116430_Local38_0* Unk_1116430(void* a0) {
    Unk_1116430_Self_0** self = static_cast<Unk_1116430_Self_0**>(a0);
    Unk_1116430_Localc0_20* p0 = (*self)->field_58;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1116430_Localc0_20_48*>(&p0->field_48)->vf2();
        reinterpret_cast<Unk_1116430_Localc0_20_48*>(&p0->field_48)->vf2();
    }
    Unk_24ba5a8_Data_0_90* p1 = Unk_24ba5a8->field_90;
    Unk_1116430_Local38 l0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p1->field_48)->vf2();
        new (&l0) Unk_1116430_Local38(Unk_e910e0(p1));
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p1->field_48)->vf3();
    } else {
        new (&l0) Unk_1116430_Local38(Unk_e910e0(nullptr));
    }
    Unk_1116430_Local38_0* p2 = l0.field_0;
    Unk_1116430_Localc0 l1;
    l1.field_10 = 0;
    l1.field_18 = 0;
    l1.field_0 = 0;
    l1.field_8 = 0;
    l1.field_20 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1116430_Localc0_20_48*>(&p0->field_48)->vf2();
    }
    l1.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1116650));
    l1.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1116890_call));
    l1.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11168d0_call));
    l1.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11168f0_set));
    Unk_1116430_Local140 l2;
    l2.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1116900));
    l2.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11169f0_update));
    l2.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1116a00_update));
    l2.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1116a10_update));
    Unk_e44bd0(p2, &l1, &l2);
    u64 v0 = l2.field_8;
    if (v0 != 0) {
        void* p3 = l2.field_20;
        l2.field_10 = 0;
        l2.field_18 = 0;
        l2.field_0 = 0;
        l2.field_8 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p3);
    }
    u64 v1 = l1.field_8;
    if (v1 != 0) {
        void* p4 = &l1.field_20;
        l1.field_10 = 0;
        l1.field_18 = 0;
        l1.field_0 = 0;
        l1.field_8 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p4);
    }
    Unk_1116430_Local38_0* p5 = l0.field_0;
    Unk_1116430_Local38_0* p6;
    if (p5 != nullptr) {
        Unk_1116430_Local38_0* r0 =
            reinterpret_cast<Unk_1116430_Local38_0_48*>(&p5->field_48)->vf3();
        l0.field_0 = nullptr;
        p6 = r0;
    } else {
        p6 = p5;
    }
    if (p0 == nullptr) {
        return p6;
    }
    reinterpret_cast<Unk_1116430_Localc0_20_48*>(&p0->field_48)->vf3();
    return reinterpret_cast<Unk_1116430_Local38_0*>(
        reinterpret_cast<Unk_1116430_Localc0_20_48*>(&p0->field_48)->vf3());
}
