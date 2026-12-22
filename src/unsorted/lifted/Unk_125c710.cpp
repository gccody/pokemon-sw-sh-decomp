// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418;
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
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_125c710_Local38;
struct Unk_125c710_Self_2c8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_125c710_Local38 vf2();
};
struct Unk_2427f68;
struct Unk_125c710_Local38_0_60 {
    virtual void* vf0();
    u8 _8[0x88];
    Unk_2427f68* field_90;
};
PKMN_OFFSET_ASSERT(Unk_125c710_Local38_0_60, field_90, 0x90);
struct Unk_125c710_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2427f68 {
    void Unk_12637e0();
};
struct Unk_125c710_Self {
    u64 _0[0x59];
    Unk_125c710_Self_2c8* field_2c8;
};
PKMN_OFFSET_ASSERT(Unk_125c710_Self, field_2c8, 0x2c8);
struct Unk_125c710_Local38_0;
struct Unk_125c710_Local38 {
    Unk_125c710_Local38() {}
    Unk_125c710_Local38(const Unk_125c710_Local38&);
    Unk_125c710_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_125c710_Local38, field_0, 0x0);
struct Unk_125c710_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_125c710_Local38_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_125c710_Local38_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_125c710_Local38_0, field_60, 0x60);
struct Unk_2427960 {
    static void* Unk_GetType();
};
struct Unk_23f4660 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f6328 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f4660::Unk_GetType());
        return &type;
    }
};
struct Unk_23f6a68 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f6328::Unk_GetType());
        return &type;
    }
};
struct Unk_27edad8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f6a68::Unk_GetType());
        return &type;
    }
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_24283e8;
struct Unk_1260c20_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_24283e8* vf2(u64, u64);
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
struct Unk_24283e8 {
    Unk_24283e8(void*, void*);
    u64 _0[0x1];
    Unk_1260c20_Arg1* field_8;
    Unk_24283e8* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_24283e8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_20, 0x20);
struct Unk_1260c20_Arg3_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1260c20_Arg2_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1260c20_Arg3_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1260c20_Arg3_0, field_48, 0x48);
struct Unk_1260c20_Arg2_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1260c20_Arg2_0, field_48, 0x48);
struct Unk_2429a08_0 {
    virtual ~Unk_2429a08_0();
    virtual void vf2();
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
    u8 _8[0x40];
};
struct Unk_2429a08_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_2429a08_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2429a08 : Unk_2429a08_0, Unk_2429a08_48, Unk_2429a08_50 {
    ~Unk_2429a08();
    Unk_2429a08() {}
};
struct Unk_1261f10_Self_8;
struct Unk_1261f10_Self_118;
struct Unk_1261f10_Self_228;
struct Unk_1261f10_Self_338;
struct Unk_1261f10_Self_448;
struct Unk_1261f10_Self {
    u64 _0[0x1];
    Unk_1261f10_Self_8* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u8 field_30[0x60];
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u8 field_b0[0x60];
    u8 field_110[0x8];
    Unk_1261f10_Self_118* field_118;
    u64 field_120;
    u64 field_128;
    u64 field_130;
    u64 field_138;
    u8 field_140[0x60];
    u64 field_1a0;
    u64 field_1a8;
    u64 field_1b0;
    u64 field_1b8;
    u8 field_1c0[0x60];
    u8 field_220[0x8];
    Unk_1261f10_Self_228* field_228;
    u64 field_230;
    u64 field_238;
    u64 field_240;
    u64 field_248;
    u8 field_250[0x60];
    u64 field_2b0;
    u64 field_2b8;
    u64 field_2c0;
    u64 field_2c8;
    u8 field_2d0[0x60];
    u8 field_330[0x8];
    Unk_1261f10_Self_338* field_338;
    u64 field_340;
    u64 field_348;
    u64 field_350;
    u64 field_358;
    u8 field_360[0x60];
    u64 field_3c0;
    u64 field_3c8;
    u64 field_3d0;
    u64 field_3d8;
    u8 field_3e0[0x60];
    u8 field_440[0x8];
    Unk_1261f10_Self_448* field_448;
    u64 field_450;
    u64 field_458;
    u64 field_460;
    u64 field_468;
    u8 field_470[0x60];
    u64 field_4d0;
    u64 field_4d8;
    u64 field_4e0;
    u64 field_4e8;
    u8 field_4f0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1261f10_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1261f10_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1261f10_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1261f10_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1261f10_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_1261f10_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1261f10_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1261f10_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_1261f10_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_1261f10_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_1261f10_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_1261f10_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_1261f10_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_1261f10_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_1261f10_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_1261f10_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_1261f10_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_1261f10_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_1261f10_Self, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_1261f10_Self, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_1261f10_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_1261f10_Self, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_1261f10_Self, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_1261f10_Self, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_1261f10_Self, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_1261f10_Self, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_1261f10_Self, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_1261f10_Self, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_1261f10_Self, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_1261f10_Self, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_1261f10_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_1261f10_Self, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_1261f10_Self, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_1261f10_Self, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_1261f10_Self, field_2d0, 0x2d0);
PKMN_OFFSET_ASSERT(Unk_1261f10_Self, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_1261f10_Self, field_338, 0x338);
PKMN_OFFSET_ASSERT(Unk_1261f10_Self, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_1261f10_Self, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_1261f10_Self, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_1261f10_Self, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_1261f10_Self, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_1261f10_Self, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_1261f10_Self, field_3c8, 0x3c8);
PKMN_OFFSET_ASSERT(Unk_1261f10_Self, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_1261f10_Self, field_3d8, 0x3d8);
PKMN_OFFSET_ASSERT(Unk_1261f10_Self, field_3e0, 0x3e0);
PKMN_OFFSET_ASSERT(Unk_1261f10_Self, field_440, 0x440);
PKMN_OFFSET_ASSERT(Unk_1261f10_Self, field_448, 0x448);
PKMN_OFFSET_ASSERT(Unk_1261f10_Self, field_450, 0x450);
PKMN_OFFSET_ASSERT(Unk_1261f10_Self, field_458, 0x458);
PKMN_OFFSET_ASSERT(Unk_1261f10_Self, field_460, 0x460);
PKMN_OFFSET_ASSERT(Unk_1261f10_Self, field_468, 0x468);
PKMN_OFFSET_ASSERT(Unk_1261f10_Self, field_470, 0x470);
PKMN_OFFSET_ASSERT(Unk_1261f10_Self, field_4d0, 0x4d0);
PKMN_OFFSET_ASSERT(Unk_1261f10_Self, field_4d8, 0x4d8);
PKMN_OFFSET_ASSERT(Unk_1261f10_Self, field_4e0, 0x4e0);
PKMN_OFFSET_ASSERT(Unk_1261f10_Self, field_4e8, 0x4e8);
PKMN_OFFSET_ASSERT(Unk_1261f10_Self, field_4f0, 0x4f0);
struct Unk_1261f10_Self_448_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1261f10_Self_338_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1261f10_Self_228_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1261f10_Self_118_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1261f10_Self_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_1261f10_Self_448 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1261f10_Self_448, field_48, 0x48);
struct Unk_1261f10_Self_338 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1261f10_Self_338, field_48, 0x48);
struct Unk_1261f10_Self_228 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1261f10_Self_228, field_48, 0x48);
struct Unk_1261f10_Self_118 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1261f10_Self_118, field_48, 0x48);
struct Unk_1261f10_Self_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1261f10_Self_8, field_48, 0x48);
struct Unk_236d658 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d658() {}
};
void Unk_125c7e0(void*);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
void Unk_5e2bc0(Unk_239a418*, void*);

// 0x710125c710
void Unk_125c710(void* a0) {
    Unk_125c710_Self* self = static_cast<Unk_125c710_Self*>(a0);
    Unk_125c710_Local38 l0 = self->field_2c8->vf2();
    Unk_125c710_Local38_0* p0 = l0.field_0;
    if (p0 != nullptr) {
        Unk_125c710_Local38_0_60* p1 = p0->field_60;
        Unk_125c710_Local38_0_60* p2;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            void* r1 = Unk_2427960::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                            static_cast<Unk_239a418_Type*>(r1))) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<Unk_125c710_Local38_0_60*>(reinterpret_cast<u8*>(p1) - 0x50);
            }
        } else {
            p2 = p1;
        }
        reinterpret_cast<Unk_125c710_Local38_0_48*>(&p0->field_48)->vf3();
        if (p2 != nullptr) {
            p2->field_90->Unk_12637e0();
            Unk_125c7e0(self);
            return;
        }
    }
    nn::diag::detail::AbortImpl("", "", "", 0);
}

// 0x710125db50
Unk_239a418_Type* Unk_125db50(void*) {
    return Unk_27edad8::Unk_GetType();
}

// 0x7101260c20
Unk_24283e8* Unk_1260c20(void*, void* a1, void* a2, void* a3) {
    Unk_1260c20_Arg1* p1_ = static_cast<Unk_1260c20_Arg1*>(a1);
    Unk_1260c20_Arg2_0** p2_ = static_cast<Unk_1260c20_Arg2_0**>(a2);
    Unk_1260c20_Arg3_0** p3_ = static_cast<Unk_1260c20_Arg3_0**>(a3);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_24283e8* r1 = p1_->vf2(0xb30, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    Unk_1260c20_Arg2_0* p0 = *p2_;
    *p2_ = nullptr;
    Unk_1260c20_Arg2_0* l0;
    l0 = p0;
    Unk_1260c20_Arg3_0* p1 = *p3_;
    *p3_ = nullptr;
    Unk_1260c20_Arg3_0* l1;
    l1 = p1;
    new (r1) Unk_24283e8(&l0, &l1);
    new (r1) Unk_2429a08;
    Unk_1260c20_Arg3_0* p2 = l1;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_1260c20_Arg3_0_48*>(&p2->field_48)->vf3();
        l1 = nullptr;
    }
    Unk_1260c20_Arg2_0* p3 = l0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_1260c20_Arg2_0_48*>(&p3->field_48)->vf3();
        l0 = nullptr;
    }
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0xb30;
    r1->field_20 = 0x10;
    --r0->field_80;
    return r1;
}

// 0x7101261f10
Unk_1261f10_Self_8* Unk_1261f10(void* a0) {
    Unk_1261f10_Self* self = static_cast<Unk_1261f10_Self*>(a0);
    new (reinterpret_cast<u8*>(self) + 0x440) Unk_236d658;
    Unk_1261f10_Self_448* p0 = self->field_448;
    if (p0 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p0), self->field_440);
        Unk_1261f10_Self_448* p1 = self->field_448;
        self->field_448 = nullptr;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_1261f10_Self_448_48*>(&p1->field_48)->vf3();
        }
    } else {
        self->field_448 = nullptr;
    }
    u64 v0 = self->field_4d8;
    if (v0 != 0) {
        void* p2 = self->field_4f0;
        self->field_4e8 = 0;
        self->field_4e0 = 0;
        self->field_4d8 = 0;
        self->field_4d0 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p2);
    }
    u64 v1 = self->field_458;
    if (v1 != 0) {
        void* p3 = self->field_470;
        self->field_468 = 0;
        self->field_460 = 0;
        self->field_458 = 0;
        self->field_450 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p3);
    }
    Unk_1261f10_Self_448* p4 = self->field_448;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_1261f10_Self_448_48*>(&p4->field_48)->vf3();
        self->field_448 = nullptr;
    }
    Unk_1261f10_Self_338* p5 = self->field_338;
    new (reinterpret_cast<u8*>(self) + 0x330) Unk_236d658;
    if (p5 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p5), self->field_330);
        Unk_1261f10_Self_338* p6 = self->field_338;
        self->field_338 = nullptr;
        if (p6 != nullptr) {
            reinterpret_cast<Unk_1261f10_Self_338_48*>(&p6->field_48)->vf3();
        }
    } else {
        self->field_338 = nullptr;
    }
    u64 v2 = self->field_3c8;
    if (v2 != 0) {
        void* p7 = self->field_3e0;
        self->field_3d8 = 0;
        self->field_3d0 = 0;
        self->field_3c8 = 0;
        self->field_3c0 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(p7);
    }
    u64 v3 = self->field_348;
    if (v3 != 0) {
        void* p8 = self->field_360;
        self->field_358 = 0;
        self->field_350 = 0;
        self->field_348 = 0;
        self->field_340 = 0;
        reinterpret_cast<void (*)(void*)>(v3)(p8);
    }
    Unk_1261f10_Self_338* p9 = self->field_338;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_1261f10_Self_338_48*>(&p9->field_48)->vf3();
        self->field_338 = nullptr;
    }
    Unk_1261f10_Self_228* p10 = self->field_228;
    new (reinterpret_cast<u8*>(self) + 0x220) Unk_236d658;
    if (p10 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p10), self->field_220);
        Unk_1261f10_Self_228* p11 = self->field_228;
        self->field_228 = nullptr;
        if (p11 != nullptr) {
            reinterpret_cast<Unk_1261f10_Self_228_48*>(&p11->field_48)->vf3();
        }
    } else {
        self->field_228 = nullptr;
    }
    u64 v4 = self->field_2b8;
    if (v4 != 0) {
        void* p12 = self->field_2d0;
        self->field_2c8 = 0;
        self->field_2c0 = 0;
        self->field_2b8 = 0;
        self->field_2b0 = 0;
        reinterpret_cast<void (*)(void*)>(v4)(p12);
    }
    u64 v5 = self->field_238;
    if (v5 != 0) {
        void* p13 = self->field_250;
        self->field_248 = 0;
        self->field_240 = 0;
        self->field_238 = 0;
        self->field_230 = 0;
        reinterpret_cast<void (*)(void*)>(v5)(p13);
    }
    Unk_1261f10_Self_228* p14 = self->field_228;
    if (p14 != nullptr) {
        reinterpret_cast<Unk_1261f10_Self_228_48*>(&p14->field_48)->vf3();
        self->field_228 = nullptr;
    }
    Unk_1261f10_Self_118* p15 = self->field_118;
    new (reinterpret_cast<u8*>(self) + 0x110) Unk_236d658;
    if (p15 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p15), self->field_110);
        Unk_1261f10_Self_118* p16 = self->field_118;
        self->field_118 = nullptr;
        if (p16 != nullptr) {
            reinterpret_cast<Unk_1261f10_Self_118_48*>(&p16->field_48)->vf3();
        }
    } else {
        self->field_118 = nullptr;
    }
    u64 v6 = self->field_1a8;
    if (v6 != 0) {
        void* p17 = self->field_1c0;
        self->field_1b0 = 0;
        self->field_1b8 = 0;
        self->field_1a0 = 0;
        self->field_1a8 = 0;
        reinterpret_cast<void (*)(void*)>(v6)(p17);
    }
    u64 v7 = self->field_128;
    if (v7 != 0) {
        void* p18 = self->field_140;
        self->field_130 = 0;
        self->field_138 = 0;
        self->field_120 = 0;
        self->field_128 = 0;
        reinterpret_cast<void (*)(void*)>(v7)(p18);
    }
    Unk_1261f10_Self_118* p19 = self->field_118;
    if (p19 != nullptr) {
        reinterpret_cast<Unk_1261f10_Self_118_48*>(&p19->field_48)->vf3();
        self->field_118 = nullptr;
    }
    Unk_1261f10_Self_8* p20 = self->field_8;
    new (self) Unk_236d658;
    if (p20 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p20), self);
        Unk_1261f10_Self_8* p21 = self->field_8;
        self->field_8 = nullptr;
        if (p21 != nullptr) {
            reinterpret_cast<Unk_1261f10_Self_8_48*>(&p21->field_48)->vf3();
        }
    } else {
        self->field_8 = nullptr;
    }
    u64 v8 = self->field_98;
    if (v8 != 0) {
        void* p22 = self->field_b0;
        self->field_a0 = 0;
        self->field_a8 = 0;
        self->field_90 = 0;
        self->field_98 = 0;
        reinterpret_cast<void (*)(void*)>(v8)(p22);
    }
    u64 v9 = self->field_18;
    if (v9 != 0) {
        void* p23 = self->field_30;
        self->field_20 = 0;
        self->field_28 = 0;
        self->field_10 = 0;
        self->field_18 = 0;
        reinterpret_cast<void (*)(void*)>(v9)(p23);
    }
    Unk_1261f10_Self_8* p24 = self->field_8;
    if (p24 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_1261f10_Self_8_48*>(&p24->field_48)->vf3();
        self->field_8 = nullptr;
        return reinterpret_cast<Unk_1261f10_Self_8*>(r0);
    }
    return p24;
}
