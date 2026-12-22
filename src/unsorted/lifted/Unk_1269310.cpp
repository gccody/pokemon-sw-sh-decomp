// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_126cc70;
struct Unk_126cc70_arg1;
struct Unk_126cc80;
struct Unk_126cc80_arg1;
struct Unk_239a418;
struct Unk_23d4470_Callable;
struct Unk_5cfaf0_Name;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_a7bb80_Views;
struct Unk_1269310_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_1269310_Self_60_60, field_4f8, 0x4f8);
struct Unk_1269310_Local40_18;
struct Unk_1269310_Local40 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_1269310_Local40_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1269310_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1269310_Local40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1269310_Local40, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1269310_Local40, field_18, 0x18);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
};
struct Unk_2428680 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2428680, field_48, 0x48);
struct Unk_1269310_Local40_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1269310_Self_428_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_1269310_Self_60;
struct Unk_24283e8 {
    Unk_2428680* vf7();
    u64 _0[0xc];
    Unk_1269310_Self_60* field_60;
    u8 _68[0x3c0];
    Unk_2428680* field_428;
};
PKMN_OFFSET_ASSERT(Unk_24283e8, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_428, 0x428);
struct Unk_1269310_Self_60 {
    u64 _0[0xc];
    Unk_1269310_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1269310_Self_60, field_60, 0x60);
struct Unk_1269310_Local40_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1269310_Local40_18, field_48, 0x48);
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
struct Unk_126a350_Self {
    u64 _0[0xd8];
    struct {
        u64 field_6c0;
        u64 field_6c8;
        u64 field_6d0;
        u64 field_6d8;
    };
    u8 field_6e0[0x340];
    struct {
        u64 field_a20;
        u64 field_a28;
        u64 field_a30;
        u64 field_a38;
    };
    u8 field_a40[0x8];
};
PKMN_OFFSET_ASSERT(Unk_126a350_Self, field_6c0, 0x6c0);
PKMN_OFFSET_ASSERT(Unk_126a350_Self, field_6c8, 0x6c8);
PKMN_OFFSET_ASSERT(Unk_126a350_Self, field_6d0, 0x6d0);
PKMN_OFFSET_ASSERT(Unk_126a350_Self, field_6d8, 0x6d8);
PKMN_OFFSET_ASSERT(Unk_126a350_Self, field_6e0, 0x6e0);
PKMN_OFFSET_ASSERT(Unk_126a350_Self, field_a20, 0xa20);
PKMN_OFFSET_ASSERT(Unk_126a350_Self, field_a28, 0xa28);
PKMN_OFFSET_ASSERT(Unk_126a350_Self, field_a30, 0xa30);
PKMN_OFFSET_ASSERT(Unk_126a350_Self, field_a38, 0xa38);
PKMN_OFFSET_ASSERT(Unk_126a350_Self, field_a40, 0xa40);
struct Unk_126a3e0_Self {
    u64 _0[0x156];
    struct {
        u64 field_ab0;
        u64 field_ab8;
        u64 field_ac0;
        u64 field_ac8;
    };
    u8 field_ad0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_126a3e0_Self, field_ab0, 0xab0);
PKMN_OFFSET_ASSERT(Unk_126a3e0_Self, field_ab8, 0xab8);
PKMN_OFFSET_ASSERT(Unk_126a3e0_Self, field_ac0, 0xac0);
PKMN_OFFSET_ASSERT(Unk_126a3e0_Self, field_ac8, 0xac8);
PKMN_OFFSET_ASSERT(Unk_126a3e0_Self, field_ad0, 0xad0);
struct Unk_126a9c0_Result;
struct Unk_1127d00_Owner;
struct Unk_126a9c0_Self_68_60 {
    virtual Unk_126a9c0_Result* vf0();
    u8 _8[0x8];
    Unk_1127d00_Owner* field_10;
};
PKMN_OFFSET_ASSERT(Unk_126a9c0_Self_68_60, field_10, 0x10);
struct Unk_1127d00_Owner {
    void Unk_1127d00(u64, Unk_23d4470_Callable&, bool);
    u32 _0[0x19];
    u8 field_64[0xc];
    u64 field_70;
};
PKMN_OFFSET_ASSERT(Unk_1127d00_Owner, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_1127d00_Owner, field_70, 0x70);
struct Unk_126a9c0_Localc0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20[0x60];
};
PKMN_OFFSET_ASSERT(Unk_126a9c0_Localc0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_126a9c0_Localc0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_126a9c0_Localc0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_126a9c0_Localc0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_126a9c0_Localc0, field_20, 0x20);
struct Unk_126a9c0_Self_3c0 {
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
    virtual u64 vf10();
};
struct Unk_126a9c0_Self_68;
struct Unk_126a9c0_Self {
    u64 _0[0xd];
    Unk_126a9c0_Self_68* field_68;
    u8 _70[0x350];
    Unk_126a9c0_Self_3c0* field_3c0;
};
PKMN_OFFSET_ASSERT(Unk_126a9c0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_126a9c0_Self, field_3c0, 0x3c0);
struct Unk_126a9c0_Self_68 {
    u64 _0[0xc];
    Unk_126a9c0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_126a9c0_Self_68, field_60, 0x60);
struct Unk_126a9c0_Result {
    Unk_126a9c0_Result* field_0;
};
PKMN_OFFSET_ASSERT(Unk_126a9c0_Result, field_0, 0x0);
struct Unk_2427960 {
    static Unk_126a9c0_Result* Unk_GetType();
};
struct Unk_126ad50_Self_78;
struct Unk_126ad50_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_126ad50_Self_78* vf3();
};
struct Unk_24284d0 {
    Unk_126ad50_Self_78* Unk_126ad50(Unk_239a418_Ref<Unk_239a418>);
    u64 _0[0xf];
    Unk_126ad50_Self_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_24284d0, field_78, 0x78);
template <>
struct Unk_239a418_Ref<Unk_239a418> {
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    ~Unk_239a418_Ref();
    Unk_126ad50_Self_78* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_239a418>, field_0, 0x0);
struct Unk_126ad50_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_126ad50_Self_78, field_48, 0x48);
struct Unk_126c5f0_Self {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20[0x60];
    struct {
        u64 field_80;
        u64 field_88;
        u64 field_90;
        u64 field_98;
    };
    u8 field_a0[0x60];
    struct {
        u64 field_100;
        u64 field_108;
        u64 field_110;
        u64 field_118;
    };
    u8 field_120[0x60];
    struct {
        u64 field_180;
        u64 field_188;
        u64 field_190;
        u64 field_198;
    };
    u8 field_1a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_126c5f0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_126c5f0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_126c5f0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_126c5f0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_126c5f0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_126c5f0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_126c5f0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_126c5f0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_126c5f0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_126c5f0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_126c5f0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_126c5f0_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_126c5f0_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_126c5f0_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_126c5f0_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_126c5f0_Self, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_126c5f0_Self, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_126c5f0_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_126c5f0_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_126c5f0_Self, field_1a0, 0x1a0);
struct Unk_126c5f0_Arg1 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20[0x60];
    struct {
        u64 field_80;
        u64 field_88;
        u64 field_90;
        u64 field_98;
    };
    u8 field_a0[0x60];
    struct {
        u64 field_100;
        u64 field_108;
        u64 field_110;
        u64 field_118;
    };
    u8 field_120[0x60];
    struct {
        u64 field_180;
        u64 field_188;
        u64 field_190;
        u64 field_198;
    };
    u8 field_1a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_126c5f0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_126c5f0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_126c5f0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_126c5f0_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_126c5f0_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_126c5f0_Arg1, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_126c5f0_Arg1, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_126c5f0_Arg1, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_126c5f0_Arg1, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_126c5f0_Arg1, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_126c5f0_Arg1, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_126c5f0_Arg1, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_126c5f0_Arg1, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_126c5f0_Arg1, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_126c5f0_Arg1, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_126c5f0_Arg1, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_126c5f0_Arg1, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_126c5f0_Arg1, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_126c5f0_Arg1, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_126c5f0_Arg1, field_1a0, 0x1a0);
struct Unk_126cbc0_Self_0 {
    u64 _0[0xd8];
    struct {
        u64 field_6c0;
        u64 field_6c8;
        u64 field_6d0;
        u64 field_6d8;
    };
    u8 field_6e0[0x340];
    struct {
        u64 field_a20;
        u64 field_a28;
        u64 field_a30;
        u64 field_a38;
    };
    u8 field_a40[0x70];
    u64 field_ab0;
    u64 field_ab8;
    u64 field_ac0;
    u64 field_ac8;
    u8 field_ad0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_126cbc0_Self_0, field_6c0, 0x6c0);
PKMN_OFFSET_ASSERT(Unk_126cbc0_Self_0, field_6c8, 0x6c8);
PKMN_OFFSET_ASSERT(Unk_126cbc0_Self_0, field_6d0, 0x6d0);
PKMN_OFFSET_ASSERT(Unk_126cbc0_Self_0, field_6d8, 0x6d8);
PKMN_OFFSET_ASSERT(Unk_126cbc0_Self_0, field_6e0, 0x6e0);
PKMN_OFFSET_ASSERT(Unk_126cbc0_Self_0, field_a20, 0xa20);
PKMN_OFFSET_ASSERT(Unk_126cbc0_Self_0, field_a28, 0xa28);
PKMN_OFFSET_ASSERT(Unk_126cbc0_Self_0, field_a30, 0xa30);
PKMN_OFFSET_ASSERT(Unk_126cbc0_Self_0, field_a38, 0xa38);
PKMN_OFFSET_ASSERT(Unk_126cbc0_Self_0, field_a40, 0xa40);
PKMN_OFFSET_ASSERT(Unk_126cbc0_Self_0, field_ab0, 0xab0);
PKMN_OFFSET_ASSERT(Unk_126cbc0_Self_0, field_ab8, 0xab8);
PKMN_OFFSET_ASSERT(Unk_126cbc0_Self_0, field_ac0, 0xac0);
PKMN_OFFSET_ASSERT(Unk_126cbc0_Self_0, field_ac8, 0xac8);
PKMN_OFFSET_ASSERT(Unk_126cbc0_Self_0, field_ad0, 0xad0);
void Unk_126cbc0(void*) __attribute__((visibility("hidden")));
void Unk_126cc60_update() __attribute__((visibility("hidden")));
void Unk_126cc70_set(const Unk_126cc70*, Unk_126cc70_arg1*) __attribute__((visibility("hidden")));
void Unk_126cc80_set(const Unk_126cc80*, Unk_126cc80_arg1*) __attribute__((visibility("hidden")));
void Unk_c43ed0(u64, u32, u32, u32);
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_1260810_update();
void Unk_1260820_update();
void Unk_1260830_update();
void Unk_1260840_update();
void Unk_5cf8e0(nn::os::LightEventType*);
extern u64 Unk_24ba638;

// 0x7101269310
Unk_2428680* Unk_24283e8::vf7() {
    Unk_1269310_Self_60_60* p0 = field_60->field_60;
    Unk_239a418_Type* r0 = p0->vf0();
    Unk_239a418_Type* p1 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p2 = r0;
    for (;;) {
        if (p2 == p1) {
            break;
        }
        Unk_239a418_Type* p3 = p2->field_0;
        p2 = p3;
    }
    Unk_a7bb80_Views* p4 = p0->field_4f8;
    Unk_1269310_Local40 l0;
    l0.field_0 = 0x31cd8398c3f1dd29;
    l0.field_8 = reinterpret_cast<u64>("matching_status");
    l0.field_10 = 0xf;
    l0.field_18 = nullptr;
    Unk_2428680* r1 = p4->Unk_a7bb80<Unk_2428680>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_1269310_Local40_18* p5 = l0.field_18;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_1269310_Local40_18_48*>(&p5->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    if (r1 != nullptr) {
        reinterpret_cast<Unk_1269310_Self_428_48*>(&r1->field_48)->vf2();
    }
    Unk_2428680* p6 = field_428;
    field_428 = r1;
    if (p6 != nullptr) {
        return reinterpret_cast<Unk_2428680*>(
            reinterpret_cast<Unk_1269310_Self_428_48*>(&p6->field_48)->vf3());
    }
    return p6;
}

// 0x710126a350
bool Unk_126a350(void* a0) {
    Unk_126a350_Self* self = static_cast<Unk_126a350_Self*>(a0);
    u64 v0 = self->field_6c0;
    if (v0 != 0) {
        reinterpret_cast<void (*)(void*)>(v0)(self->field_6e0);
        u64 v1 = self->field_6c8;
        if (v1 == 0) {
            return true;
        }
        self->field_6d0 = 0;
        self->field_6d8 = 0;
        self->field_6c0 = 0;
        self->field_6c8 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(self->field_6e0);
    } else {
        u64 v2 = self->field_a20;
        if (v2 == 0) {
            return false;
        }
        reinterpret_cast<void (*)(void*)>(v2)(self->field_a40);
        u64 v3 = self->field_a28;
        if (v3 == 0) {
            return true;
        }
        self->field_a30 = 0;
        self->field_a38 = 0;
        self->field_a20 = 0;
        self->field_a28 = 0;
        reinterpret_cast<void (*)(void*)>(v3)(self->field_a40);
    }
    return true;
}

// 0x710126a3e0
void Unk_126a3e0(void* a0) {
    Unk_126a3e0_Self* self = static_cast<Unk_126a3e0_Self*>(a0);
    u64 v0 = self->field_ab8;
    Unk_126a3e0_Self** p0;
    if (v0 != 0) {
        self->field_ac0 = 0;
        self->field_ac8 = 0;
        self->field_ab0 = 0;
        self->field_ab8 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(
            reinterpret_cast<Unk_126a3e0_Self**>(self->field_ad0));
        p0 = reinterpret_cast<Unk_126a3e0_Self**>(self->field_ad0);
    } else {
        p0 = reinterpret_cast<Unk_126a3e0_Self**>(self->field_ad0);
    }
    *p0 = self;
    self->field_ab0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_126cbc0));
    self->field_ab8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_126cc60_update));
    self->field_ac0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_126cc70_set));
    self->field_ac8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_126cc80_set));
}

// 0x710126a9c0
Unk_126a9c0_Self_3c0* Unk_126a9c0(void* a0) {
    Unk_126a9c0_Self* self = static_cast<Unk_126a9c0_Self*>(a0);
    Unk_c43ed0(Unk_24ba638, 0, 0, 0xa);
    Unk_126a9c0_Self_68_60* p0 = self->field_68->field_60;
    Unk_126a9c0_Result* r0 = p0->vf0();
    Unk_126a9c0_Result* r1 = Unk_2427960::Unk_GetType();
    Unk_126a9c0_Result* p1 = r0;
    for (;;) {
        if (p1 == r1) {
            break;
        }
        Unk_126a9c0_Result* p2 = p1->field_0;
        p1 = p2;
    }
    Unk_1127d00_Owner* p3 = p0->field_10;
    u64 r2 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&p3->field_70, &c0, r2, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    if (!b0) {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(p3->field_64));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&p3->field_70, &c1, r2, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    Unk_126a9c0_Localc0 l0;
    l0.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1260810_update));
    l0.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1260820_update));
    l0.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1260830_update));
    l0.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1260840_update));
    p3->Unk_1127d00(0xad00e0f88cb1d08a, *reinterpret_cast<Unk_23d4470_Callable*>(&l0), true);
    u64 v0 = l0.field_8;
    if (v0 != 0) {
        void* p4 = l0.field_20;
        l0.field_10 = 0;
        l0.field_18 = 0;
        l0.field_0 = 0;
        l0.field_8 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p4);
    }
    __atomic_exchange_n(&*&p3->field_70, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(p3->field_64));
    Unk_126a9c0_Self_3c0* p5 = self->field_3c0;
    if (p5 != nullptr) {
        return reinterpret_cast<Unk_126a9c0_Self_3c0*>(p5->vf10());
    }
    return p5;
}

// 0x710126ad50
Unk_126ad50_Self_78* Unk_24284d0::Unk_126ad50(Unk_239a418_Ref<Unk_239a418> a0) {
    Unk_126ad50_Self_78* p0 = (&a0)->field_0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_126ad50_Self_78_48*>(&p0->field_48)->vf2();
    }
    Unk_126ad50_Self_78* p1 = field_78;
    field_78 = p0;
    if (p1 != nullptr) {
        return reinterpret_cast<Unk_126ad50_Self_78_48*>(&p1->field_48)->vf3();
    }
    return p1;
}

// 0x710126c5f0
Unk_126c5f0_Self* Unk_126c5f0(void* a0, void* a1) {
    Unk_126c5f0_Self* self = static_cast<Unk_126c5f0_Self*>(a0);
    Unk_126c5f0_Arg1* p1_ = static_cast<Unk_126c5f0_Arg1*>(a1);
    u64 v0 = self->field_8;
    if (v0 != 0) {
        void* p0 = self->field_20;
        self->field_10 = 0;
        self->field_18 = 0;
        self->field_0 = 0;
        self->field_8 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p0);
    }
    u64 v1 = p1_->field_18;
    if (v1 != 0) {
        reinterpret_cast<void (*)(void*, void*)>(v1)(p1_->field_20, self->field_20);
        *reinterpret_cast<Unk_Block<0x20>*>(self) = *reinterpret_cast<Unk_Block<0x20>*>(p1_);
        u64 v2 = p1_->field_8;
        if (v2 != 0) {
            p1_->field_10 = 0;
            p1_->field_18 = 0;
            p1_->field_0 = 0;
            p1_->field_8 = 0;
            reinterpret_cast<void (*)(void*)>(v2)(p1_->field_20);
        }
    }
    u64 v3 = self->field_88;
    if (v3 != 0) {
        void* p1 = self->field_a0;
        self->field_90 = 0;
        self->field_98 = 0;
        self->field_80 = 0;
        self->field_88 = 0;
        reinterpret_cast<void (*)(void*)>(v3)(p1);
    }
    u64 v4 = p1_->field_98;
    if (v4 != 0) {
        reinterpret_cast<void (*)(void*, void*)>(v4)(p1_->field_a0, self->field_a0);
        *reinterpret_cast<Unk_Block<0x20>*>(&self->field_80) =
            *reinterpret_cast<Unk_Block<0x20>*>(&p1_->field_80);
        u64 v5 = p1_->field_88;
        if (v5 != 0) {
            p1_->field_90 = 0;
            p1_->field_98 = 0;
            p1_->field_80 = 0;
            p1_->field_88 = 0;
            reinterpret_cast<void (*)(void*)>(v5)(p1_->field_a0);
        }
    }
    u64 v6 = self->field_108;
    if (v6 != 0) {
        void* p2 = self->field_120;
        self->field_110 = 0;
        self->field_118 = 0;
        self->field_100 = 0;
        self->field_108 = 0;
        reinterpret_cast<void (*)(void*)>(v6)(p2);
    }
    u64 v7 = p1_->field_118;
    if (v7 != 0) {
        reinterpret_cast<void (*)(void*, void*)>(v7)(p1_->field_120, self->field_120);
        *reinterpret_cast<Unk_Block<0x20>*>(&self->field_100) =
            *reinterpret_cast<Unk_Block<0x20>*>(&p1_->field_100);
        u64 v8 = p1_->field_108;
        if (v8 != 0) {
            p1_->field_110 = 0;
            p1_->field_118 = 0;
            p1_->field_100 = 0;
            p1_->field_108 = 0;
            reinterpret_cast<void (*)(void*)>(v8)(p1_->field_120);
        }
    }
    u64 v9 = self->field_188;
    if (v9 != 0) {
        void* p3 = self->field_1a0;
        self->field_190 = 0;
        self->field_198 = 0;
        self->field_180 = 0;
        self->field_188 = 0;
        reinterpret_cast<void (*)(void*)>(v9)(p3);
    }
    u64 v10 = p1_->field_198;
    if (v10 != 0) {
        reinterpret_cast<void (*)(void*, void*)>(v10)(p1_->field_1a0, self->field_1a0);
        *reinterpret_cast<Unk_Block<0x20>*>(&self->field_180) =
            *reinterpret_cast<Unk_Block<0x20>*>(&p1_->field_180);
        u64 v11 = p1_->field_188;
        if (v11 != 0) {
            p1_->field_190 = 0;
            p1_->field_198 = 0;
            p1_->field_180 = 0;
            p1_->field_188 = 0;
            reinterpret_cast<void (*)(void*)>(v11)(p1_->field_1a0);
            return self;
        }
        return self;
    }
    return self;
}

// 0x710126cbc0
void Unk_126cbc0(void* a0) {
    Unk_126cbc0_Self_0** self = static_cast<Unk_126cbc0_Self_0**>(a0);
    Unk_126cbc0_Self_0* p0 = *self;
    u64 v0 = p0->field_6c0;
    if (v0 != 0) {
        reinterpret_cast<void (*)(void*)>(v0)(p0->field_6e0);
        u64 v1 = p0->field_6c8;
        if (v1 != 0) {
            p0->field_6d0 = 0;
            p0->field_6d8 = 0;
            p0->field_6c0 = 0;
            p0->field_6c8 = 0;
            reinterpret_cast<void (*)(void*)>(v1)(p0->field_6e0);
        }
    } else {
        u64 v2 = p0->field_a20;
        if (v2 == 0) {
            return;
        }
        reinterpret_cast<void (*)(void*)>(v2)(p0->field_a40);
        u64 v3 = p0->field_a28;
        if (v3 != 0) {
            p0->field_a30 = 0;
            p0->field_a38 = 0;
            p0->field_a20 = 0;
            p0->field_a28 = 0;
            reinterpret_cast<void (*)(void*)>(v3)(p0->field_a40);
        }
    }
    u64 v4 = p0->field_ab8;
    if (v4 == 0) {
        return;
    }
    p0->field_ac8 = 0;
    p0->field_ac0 = 0;
    void* p1 = p0->field_ad0;
    p0->field_ab8 = 0;
    p0->field_ab0 = 0;
    reinterpret_cast<void (*)(void*)>(v4)(p1);
}
