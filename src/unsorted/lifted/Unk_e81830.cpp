// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_23d4470_Callable;
struct Unk_23f4760;
struct Unk_601800;
struct Unk_687450;
struct Unk_e866d0;
struct Unk_e866e0;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
inline Unk_239a418_Type& Unk_239a418_RootType() {
    static Unk_239a418_Type type(nullptr);
    return type;
}
inline Unk_239a418_Type* Unk_239a418_GetType() {
    static Unk_239a418_Type type(&Unk_239a418_RootType());
    return &type;
}
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_e81830_Arg1;
struct Unk_e81830_Local60_18;
struct Unk_e81830_Local60 {
    u64 field_0;
    Unk_e81830_Arg1* field_8;
    u64 field_10;
    Unk_e81830_Local60_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_e81830_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e81830_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e81830_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e81830_Local60, field_18, 0x18);
struct Unk_e81830_Local60_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e81830_Arg1 {
    u8 field_0;
    u8 field_1[0x8];
};
PKMN_OFFSET_ASSERT(Unk_e81830_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e81830_Arg1, field_1, 0x1);
struct Unk_e81830_Local60_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e81830_Local60_18, field_48, 0x48);
struct Unk_e81830_S0 {
    u64 _0[0x3];
};
struct Unk_e83540_Self;
struct Unk_e83540_Local150 {
    u64 field_0;
    u8 _8[0x8];
    struct {
        u64 field_10;
        u64 field_18;
        u64 field_20;
        u64 field_28;
    };
    Unk_e83540_Self* field_30;
    u64 field_38;
    u8 _40[0x50];
    struct {
        u64 field_90;
        u64 field_98;
        u64 field_a0;
        u64 field_a8;
    };
    u8 field_b0[0x60];
};
PKMN_OFFSET_ASSERT(Unk_e83540_Local150, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e83540_Local150, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e83540_Local150, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_e83540_Local150, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_e83540_Local150, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_e83540_Local150, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_e83540_Local150, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_e83540_Local150, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_e83540_Local150, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_e83540_Local150, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_e83540_Local150, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_e83540_Local150, field_b0, 0xb0);
struct Unk_e83540_Self {
    u64 _0[0x36];
    u64 field_1b0;
    u8 _1b8[0x298];
    u8 field_450[0x20];
    u8 field_470[0x20];
    u8 field_490;
};
PKMN_OFFSET_ASSERT(Unk_e83540_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_e83540_Self, field_450, 0x450);
PKMN_OFFSET_ASSERT(Unk_e83540_Self, field_470, 0x470);
PKMN_OFFSET_ASSERT(Unk_e83540_Self, field_490, 0x490);
struct Unk_e83540_Arg2 {
    u64 _0[0x2];
    u64 field_10;
    u8 _18[0x8];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_e83540_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e83540_Arg2, field_20, 0x20);
struct Unk_e83540_Self_450_0 {
    u64 _0[0x8];
    u8 field_40[0x48];
    u64 field_88;
};
PKMN_OFFSET_ASSERT(Unk_e83540_Self_450_0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_e83540_Self_450_0, field_88, 0x88);
struct Unk_e83870_Self {
    u64 _0[0x36];
    u64 field_1b0;
};
PKMN_OFFSET_ASSERT(Unk_e83870_Self, field_1b0, 0x1b0);
struct Unk_e83870_Arg1 {
    u8 field_0;
    u8 field_1[0x8];
};
PKMN_OFFSET_ASSERT(Unk_e83870_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e83870_Arg1, field_1, 0x1);
struct Unk_e83930_Self {
    u64 _0[0x36];
    u64 field_1b0;
};
PKMN_OFFSET_ASSERT(Unk_e83930_Self, field_1b0, 0x1b0);
struct Unk_e85670_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e85670_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e85670_Arg1_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x90];
    u64 field_e0;
    u64 field_e8;
};
PKMN_OFFSET_ASSERT(Unk_e85670_Arg1_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_e85670_Arg1_0, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_e85670_Arg1_0, field_e8, 0xe8);
struct Unk_e85670_S0 {
    u64 _0[0x2];
    u8 field_10;
    u8 _11[0x7];
};
PKMN_OFFSET_ASSERT(Unk_e85670_S0, field_10, 0x10);
struct Unk_e85670_S1;
struct Unk_e85670_S2 {
    u64 _0[0x1];
    Unk_e85670_S1* field_8;
    u8 _10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_e85670_S2, field_8, 0x8);
struct Unk_e85670_Self_0_20 {
    u64 _0[0x192];
    u32 field_c90;
};
PKMN_OFFSET_ASSERT(Unk_e85670_Self_0_20, field_c90, 0xc90);
struct Unk_e7e5a0_Result {
    u64 _0[0x1];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_e7e5a0_Result, field_8, 0x8);
struct Unk_e85670_Self_0 {
    u64 _0[0x4];
    Unk_e85670_Self_0_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_e85670_Self_0, field_20, 0x20);
struct Unk_e85670_S1 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e85670_S1, field_48, 0x48);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_24422d8;
struct Unk_e857e0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_24422d8* vf2(u64, u64);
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
struct Unk_e857e0_Arg2_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24422d8 {
    Unk_24422d8(void*);
    u64 _0[0x1];
    Unk_e857e0_Arg1* field_8;
    Unk_24422d8* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_24422d8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_24422d8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_24422d8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_24422d8, field_20, 0x20);
struct Unk_e857e0_Arg2_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e857e0_Arg2_0, field_48, 0x48);
struct Unk_e85fb0_Local38_0;
struct Unk_e85fb0_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_e85fb0_Local38_0* vf3();
};
struct Unk_e85fb0_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_e85fb0_Local38_0* vf3();
};
struct Unk_e85fb0_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_e85fb0_Self_70;
struct Unk_e85fb0_Self_78;
struct Unk_e85fb0_Self {
    u64 _0[0xa];
    u8 field_50[0x20];
    Unk_e85fb0_Self_70* field_70;
    Unk_e85fb0_Self_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_e85fb0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_e85fb0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_e85fb0_Self, field_78, 0x78);
struct Unk_e85fb0_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e85fb0_Local38_0, field_48, 0x48);
struct Unk_e85fb0_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e85fb0_Self_78, field_48, 0x48);
struct Unk_e85fb0_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e85fb0_Self_70, field_48, 0x48);
struct Unk_f49d90_Kind {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};
extern "C" unsigned long strlen(const char*);
Unk_e81830_S0 Unk_e818f0(void*, void*, u32);
void Unk_14ab0c0(u64, u64);
void Unk_e866b0(void*) __attribute__((visibility("hidden")));
void Unk_e866c0_update() __attribute__((visibility("hidden")));
void Unk_e866d0_set(const Unk_e866d0*, Unk_e866d0*) __attribute__((visibility("hidden")));
void Unk_e866e0_set(const Unk_e866e0*, Unk_e866e0*) __attribute__((visibility("hidden")));
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
void Unk_e87010(void*, void*);
bool Unk_14ab2b0(u64, u64);
void Unk_14ab440(u64, u64, f32);
u64 Unk_601800_get(const Unk_601800*);
Unk_e7e5a0_Result* Unk_e7e5a0(void*, u32);
void Unk_687450_call(const Unk_687450*, u64, void*);
void* Unk_e7e5c0(void*, u32);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
Unk_e85fb0_Local38_0* Unk_e86130(void*);
void Unk_e86350(void*, void*);
Unk_e85fb0_Local38_0* Unk_e85fb0(void*, void*, u32);

// 0x7100e81830
Unk_e81830_S0 Unk_e81830(void* a0, void* a1, u32 a2) {
    Unk_e81830_Arg1* p1_ = static_cast<Unk_e81830_Arg1*>(a1);
    Unk_e81830_S0 result;
    u64 r0 = strlen(reinterpret_cast<const char*>(p1_));
    u8 v0 = p1_->field_0;
    u64 v5;
    if (v0 != 0) {
        u8* p0 = p1_->field_1;
        u64 v1 = 0xcbf29ce484222645;
        u32 v2 = v0;
        do {
            u64 v3 = (v1 ^ static_cast<u8>(static_cast<u64>(v2))) * 0x100000001b3;
            u8 v4 = *p0;
            p0 = p0 + 1;
            v1 = v3;
            v2 = v4;
        } while (v2 != 0);
        v5 = v1;
    } else {
        v5 = 0xcbf29ce484222645;
    }
    Unk_e81830_Local60 l0;
    l0.field_10 = r0;
    l0.field_18 = nullptr;
    l0.field_0 = v5;
    l0.field_8 = p1_;
    new (&result) Unk_e81830_S0(Unk_e818f0(a0, &l0, a2 & 1));
    Unk_e81830_Local60_18* p1 = l0.field_18;
    if (p1 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_e81830_Local60_18_48*>(&p1->field_48)->vf3();
    l0.field_18 = nullptr;
    return result;
}

// 0x7100e83540
bool Unk_e83540(Unk_23f4760* a0, const u64& a1, const Unk_23d4470_Callable& a2) {
    Unk_e83540_Self* self = reinterpret_cast<Unk_e83540_Self*>(a0);
    Unk_e83540_Local150 l0;
    l0.field_0 = 0;
    l0.field_20 = 0;
    l0.field_28 = 0;
    l0.field_10 = 0;
    l0.field_18 = 0;
    l0.field_a0 = 0;
    l0.field_a8 = 0;
    l0.field_90 = 0;
    l0.field_98 = 0;
    u64 v0 = self->field_1b0;
    bool v4;
    if (v0 != 0) {
        Unk_14ab0c0(v0, reinterpret_cast<u64>(&a1));
        u64 v1 = *const_cast<u64*>(&a1);
        l0.field_0 = v1;
        l0.field_30 = self;
        l0.field_38 = v1;
        l0.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_e866b0));
        l0.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_e866c0_update));
        l0.field_20 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_e866d0_set));
        l0.field_28 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_e866e0_set));
        u64 v2 =
            reinterpret_cast<Unk_e83540_Arg2*>(const_cast<Unk_23d4470_Callable*>(&a2))->field_10;
        if (v2 != 0) {
            reinterpret_cast<void (*)(void*, void*)>(v2)(
                reinterpret_cast<Unk_e83540_Arg2*>(const_cast<Unk_23d4470_Callable*>(&a2))
                    ->field_20,
                l0.field_b0);
            *reinterpret_cast<Unk_Block<0x20>*>(&l0.field_90) =
                *reinterpret_cast<Unk_Block<0x20>*>(const_cast<Unk_23d4470_Callable*>(&a2));
        }
        Unk_e83540_Self_450_0* p0 =
            *(self->field_490 != 0 ? reinterpret_cast<Unk_e83540_Self_450_0**>(self->field_470)
                                   : reinterpret_cast<Unk_e83540_Self_450_0**>(self->field_450));
        if (p0->field_88 >= 0x10) {
            nn::diag::detail::AbortImpl("", "", "", 0);
        }
        Unk_e87010(p0->field_40, &l0);
        u64 v3 = l0.field_98;
        if (v3 != 0) {
            void* p1 = l0.field_b0;
            l0.field_a0 = 0;
            l0.field_a8 = 0;
            l0.field_90 = 0;
            l0.field_98 = 0;
            reinterpret_cast<void (*)(void*)>(v3)(p1);
            v4 = true;
        } else {
            v4 = true;
        }
    } else {
        v4 = false;
    }
    u64 v5 = l0.field_18;
    if (v5 == 0) {
        return v4;
    }
    void* p2 = &l0.field_30;
    l0.field_20 = 0;
    l0.field_28 = 0;
    l0.field_10 = 0;
    l0.field_18 = 0;
    reinterpret_cast<void (*)(void*)>(v5)(p2);
    return v4;
}

// 0x7100e83870
u64 Unk_e83870(Unk_23f4760* a0, const char* a1, f32 a2) {
    Unk_e83870_Self* self = reinterpret_cast<Unk_e83870_Self*>(a0);
    Unk_e83870_Arg1* p1_ = reinterpret_cast<Unk_e83870_Arg1*>(const_cast<char*>(a1));
    if (p1_ == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    u8 v0 = p1_->field_0;
    u64 v5;
    if (v0 != 0) {
        u8* p0 = p1_->field_1;
        u64 v1 = 0xcbf29ce484222645;
        u32 v2 = v0;
        do {
            u64 v3 = (v1 ^ static_cast<u8>(static_cast<u64>(v2))) * 0x100000001b3;
            u8 v4 = *p0;
            p0 = p0 + 1;
            v1 = v3;
            v2 = v4;
        } while (v2 != 0);
        v5 = v1;
    } else {
        v5 = 0xcbf29ce484222645;
    }
    u64 l0;
    l0 = v5;
    u64 v6 = self->field_1b0;
    if (v6 != 0) {
        if (Unk_14ab2b0(v6, reinterpret_cast<u64>(&l0))) {
            u64 v7 = self->field_1b0;
            if (v7 == 0) {
                return v7;
            }
            Unk_14ab0c0(v7, reinterpret_cast<u64>(&l0));
        }
        Unk_14ab440(self->field_1b0, reinterpret_cast<u64>(&l0), a2);
        return 1;
    }
    return v6;
}

// 0x7100e83930
u64 Unk_e83930(Unk_23f4760* a0, const u64& a1, f32 a2) {
    Unk_e83930_Self* self = reinterpret_cast<Unk_e83930_Self*>(a0);
    u64 v0 = self->field_1b0;
    if (v0 != 0) {
        if (Unk_14ab2b0(v0, reinterpret_cast<u64>(&a1))) {
            u64 v1 = self->field_1b0;
            if (v1 == 0) {
                return v1;
            }
            Unk_14ab0c0(v1, reinterpret_cast<u64>(&a1));
        }
        Unk_14ab440(self->field_1b0, reinterpret_cast<u64>(&a1), a2);
        return 1;
    }
    return v0;
}

// 0x7100e85670
void Unk_e85670(void* a0, void* a1) {
    Unk_e85670_Self_0** self = static_cast<Unk_e85670_Self_0**>(a0);
    Unk_e85670_Arg1_0** p1_ = static_cast<Unk_e85670_Arg1_0**>(a1);
    Unk_e85670_Arg1_0* p0 = *p1_;
    *p1_ = nullptr;
    u64 v0 = p0->field_e8;
    if (static_cast<u32>(v0) != 0) {
        Unk_e85670_Self_0* p1 = *self;
        u64 v1 = 0;
        do {
            if (p0->field_e8 > v1) {
                u64 v2 = p0->field_e0;
                if (static_cast<Unk_e85670_S0*>(reinterpret_cast<void*>(v2))[v1].field_10 == 0) {
                    Unk_e85670_S1* p2 =
                        static_cast<Unk_e85670_S2*>(reinterpret_cast<void*>(v2))[v1].field_8;
                    if (p2 != nullptr) {
                        reinterpret_cast<Unk_e85670_S3*>(&p2->field_48)->vf2();
                        Unk_e85670_Self_0_20* p3 = p1->field_20;
                        if (p3->field_c90 != 0) {
                            Unk_e85670_Self_0_20* p4 = p3;
                            u32 v3 = 0;
                            do {
                                u64 r0 = Unk_601800_get(
                                    static_cast<const Unk_601800*>(Unk_e7e5a0(p4, v3)->field_8));
                                Unk_687450_call(reinterpret_cast<const Unk_687450*>(p2), r0,
                                                Unk_e7e5c0(p1->field_20, v3));
                                Unk_e85670_Self_0_20* p5 = p1->field_20;
                                u32 v4 = v3 + 1;
                                p4 = p5;
                                v3 = v4;
                            } while (v3 < p4->field_c90);
                        }
                        reinterpret_cast<Unk_e85670_S3*>(&p2->field_48)->vf3();
                    }
                }
            }
            u64 v5 = v1 + 1;
            v1 = v5;
        } while (v1 != (v0 & 0xffffffff));
    }
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_e85670_Arg1_0_48*>(&p0->field_48)->vf3();
}

// 0x7100e857e0
Unk_24422d8* Unk_e857e0(void*, void* a1, void* a2) {
    Unk_e857e0_Arg1* p1_ = static_cast<Unk_e857e0_Arg1*>(a1);
    Unk_e857e0_Arg2_0** p2_ = static_cast<Unk_e857e0_Arg2_0**>(a2);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_24422d8* r1 = p1_->vf2(0x60, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    Unk_e857e0_Arg2_0* p0 = *p2_;
    Unk_e857e0_Arg2_0* l0;
    l0 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_e857e0_Arg2_0_48*>(&p0->field_48)->vf2();
    }
    new (r1) Unk_24422d8(&l0);
    Unk_e857e0_Arg2_0* p1 = l0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_e857e0_Arg2_0_48*>(&p1->field_48)->vf3();
        l0 = nullptr;
    }
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x60;
    r1->field_20 = 8;
    --r0->field_80;
    return r1;
}

// 0x7100e85fb0
Unk_e85fb0_Local38_0* Unk_e85fb0(void* a0, void* a1, u32 a2) {
    Unk_e85fb0_Self* self = static_cast<Unk_e85fb0_Self*>(a0);
    void*** p1_ = static_cast<void***>(a1);
    Unk_e85fb0_Local38_0* r0 = Unk_e86130(self->field_50);
    Unk_e85fb0_Local38_0* p2;
    if (r0 != nullptr) {
        void* p0 = **p1_;
        Unk_e85fb0_Local38_0* l0;
        l0 = r0;
        reinterpret_cast<Unk_e85fb0_Local38_0_48*>(&r0->field_48)->vf2();
        Unk_e86350(p0, &l0);
        Unk_e85fb0_Local38_0* p1 = l0;
        if (p1 != nullptr) {
            Unk_e85fb0_Local38_0* r1 =
                reinterpret_cast<Unk_e85fb0_Local38_0_48*>(&p1->field_48)->vf3();
            l0 = nullptr;
            p2 = r1;
        } else {
            p2 = p1;
        }
    } else {
        p2 = r0;
    }
    Unk_e85fb0_Self_78* p3 = self->field_78;
    Unk_e85fb0_Local38_0* p5;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_e85fb0_Self_78_48*>(&p3->field_48)->vf2();
        reinterpret_cast<Unk_e85fb0_Self_78_48*>(&p3->field_48)->vf3();
        Unk_e85fb0_Self_78* p4 = self->field_78;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_e85fb0_Self_78_48*>(&p4->field_48)->vf2();
            Unk_e85fb0(p4, p1_, 1);
            Unk_e85fb0_Local38_0* r2 =
                reinterpret_cast<Unk_e85fb0_Self_78_48*>(&p4->field_48)->vf3();
            p5 = r2;
        } else {
            Unk_e85fb0_Local38_0* r3 = Unk_e85fb0(nullptr, p1_, 1);
            p5 = r3;
        }
    } else {
        p5 = p2;
    }
    if (!(a2 & 1)) {
        return p5;
    }
    Unk_e85fb0_Self_70* p6 = self->field_70;
    if (p6 == nullptr) {
        return p5;
    }
    reinterpret_cast<Unk_e85fb0_Self_70_48*>(&p6->field_48)->vf2();
    reinterpret_cast<Unk_e85fb0_Self_70_48*>(&p6->field_48)->vf3();
    Unk_e85fb0_Self_70* p7 = self->field_70;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_e85fb0_Self_70_48*>(&p7->field_48)->vf2();
        Unk_e85fb0(p7, p1_, 1);
        return reinterpret_cast<Unk_e85fb0_Local38_0*>(
            reinterpret_cast<Unk_e85fb0_Self_70_48*>(&p7->field_48)->vf3());
    }
    return Unk_e85fb0(nullptr, p1_, 1);
}

// 0x7100e86260
Unk_239a418_Type* Unk_e86260() {
    return Unk_f49d90_Kind::Unk_GetType();
}
