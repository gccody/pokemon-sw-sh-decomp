// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418;
struct Unk_14aaec0_Parts;
struct Unk_239a498;
struct Unk_23f3840;
struct Unk_24ba4e0_228;
struct Unk_619060_0;
struct Unk_65cd90;
struct Unk_65cd90_arg1;
struct Unk_762d50;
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
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_13400b0_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13400b0_Arg1_0_60 {
    virtual void* vf0();
};
struct Unk_13400b0_Arg1_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_13400b0_Arg1_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_13400b0_Arg1_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_13400b0_Arg1_0, field_60, 0x60);
struct Unk_13400b0_S0 {
    u64 _0[0xa];
    u8 field_50[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13400b0_S0, field_50, 0x50);
struct Unk_23f5ec8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_1341210_Self_460 {
    u64 _0[0x18];
    u8 field_c0[0x30];
    u8 field_f0;
};
PKMN_OFFSET_ASSERT(Unk_1341210_Self_460, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_1341210_Self_460, field_f0, 0xf0);
struct Unk_1341210_Self {
    u64 _0[0x8c];
    Unk_1341210_Self_460* field_460;
};
PKMN_OFFSET_ASSERT(Unk_1341210_Self, field_460, 0x460);
struct Unk_1341250_Self_450_1a8 {
    u64 _0[0x1e];
    float32x4_t field_f0;
};
PKMN_OFFSET_ASSERT(Unk_1341250_Self_450_1a8, field_f0, 0xf0);
struct Unk_1341250_Self_450 {
    u64 _0[0x35];
    Unk_1341250_Self_450_1a8* field_1a8;
};
PKMN_OFFSET_ASSERT(Unk_1341250_Self_450, field_1a8, 0x1a8);
struct Unk_1341250_Self {
    u64 _0[0x8a];
    Unk_1341250_Self_450* field_450;
};
PKMN_OFFSET_ASSERT(Unk_1341250_Self, field_450, 0x450);
struct Unk_1341260_Self_450_1a8 {
    u64 _0[0x1c];
    float32x4_t field_e0;
};
PKMN_OFFSET_ASSERT(Unk_1341260_Self_450_1a8, field_e0, 0xe0);
struct Unk_1341260_Self_450 {
    u64 _0[0x35];
    Unk_1341260_Self_450_1a8* field_1a8;
};
PKMN_OFFSET_ASSERT(Unk_1341260_Self_450, field_1a8, 0x1a8);
struct Unk_1341260_Self {
    u64 _0[0x8a];
    Unk_1341260_Self_450* field_450;
};
PKMN_OFFSET_ASSERT(Unk_1341260_Self, field_450, 0x450);
struct Unk_243d5a8_88 {
    void Unk_1341270(bool);
    u64 _0[0x8c];
    void* field_460;
    u8 _468[0x8];
    bool field_470;
};
PKMN_OFFSET_ASSERT(Unk_243d5a8_88, field_460, 0x460);
PKMN_OFFSET_ASSERT(Unk_243d5a8_88, field_470, 0x470);
struct Unk_13417b0_Self_8;
struct Unk_13417b0_Self_2b0;
struct Unk_13417b0_Self_4c8;
struct Unk_23a0e68;
struct Unk_13417b0_Self_608;
struct Unk_13417b0_Self_620;
struct Unk_13417b0_Self_628;
struct Unk_13417b0_Self {
    u64 _0[0x1];
    Unk_13417b0_Self_8* field_8;
    u8 _10[0x2a0];
    Unk_13417b0_Self_2b0* field_2b0;
    u8 _2b8[0x210];
    Unk_13417b0_Self_4c8* field_4c8;
    u8 _4d0[0xfd];
    bool field_5cd;
    u8 _5ce[0x2];
    Unk_23a0e68* field_5d0;
    Unk_23a0e68* field_5d8;
    u32 field_5e0;
    u8 _5e4[0x24];
    Unk_13417b0_Self_608* field_608;
    Unk_13417b0_Self_2b0* field_610;
    u8 _618[0x8];
    Unk_13417b0_Self_620* field_620;
    Unk_13417b0_Self_628* field_628;
    Unk_13417b0_Self_628* field_630;
    Unk_13417b0_Self_628* field_638;
    Unk_13417b0_Self_628* field_640;
    Unk_13417b0_Self_628* field_648;
    Unk_13417b0_Self_628* field_650;
    Unk_13417b0_Self_628* field_658;
    Unk_13417b0_Self_628* field_660;
};
PKMN_OFFSET_ASSERT(Unk_13417b0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13417b0_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_13417b0_Self, field_4c8, 0x4c8);
PKMN_OFFSET_ASSERT(Unk_13417b0_Self, field_5cd, 0x5cd);
PKMN_OFFSET_ASSERT(Unk_13417b0_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_13417b0_Self, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_13417b0_Self, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_13417b0_Self, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_13417b0_Self, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_13417b0_Self, field_620, 0x620);
PKMN_OFFSET_ASSERT(Unk_13417b0_Self, field_628, 0x628);
PKMN_OFFSET_ASSERT(Unk_13417b0_Self, field_630, 0x630);
PKMN_OFFSET_ASSERT(Unk_13417b0_Self, field_638, 0x638);
PKMN_OFFSET_ASSERT(Unk_13417b0_Self, field_640, 0x640);
PKMN_OFFSET_ASSERT(Unk_13417b0_Self, field_648, 0x648);
PKMN_OFFSET_ASSERT(Unk_13417b0_Self, field_650, 0x650);
PKMN_OFFSET_ASSERT(Unk_13417b0_Self, field_658, 0x658);
PKMN_OFFSET_ASSERT(Unk_13417b0_Self, field_660, 0x660);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_13417b0_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23a0e68* vf2(u64, u64);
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
struct Unk_23a0e68 {
    Unk_23a0e68(u32);
    u64 _0[0x1];
    Unk_13417b0_Self_8* field_8;
    Unk_23a0e68* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_48, 0x48);
struct Unk_13417b0_Self_5d0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13417b0_Self_628 {
    u64 _0[0xb];
    union {
        u8 field_58;
        struct {
            u8 field_58_0 : 1, : 7;
        };
    };
};
PKMN_OFFSET_ASSERT(Unk_13417b0_Self_628, field_58, 0x58);
struct Unk_13417b0_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13417b0_Self_608_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13417b0_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x290];
    Unk_13417b0_Self_608* field_2e0;
};
PKMN_OFFSET_ASSERT(Unk_13417b0_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_13417b0_Self_2b0, field_2e0, 0x2e0);
struct Unk_13417b0_Self_608 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13417b0_Self_608, field_48, 0x48);
struct Unk_13417b0_Self_620 {
    u64 _0[0xb];
    u32 field_58;
};
PKMN_OFFSET_ASSERT(Unk_13417b0_Self_620, field_58, 0x58);
struct Unk_13417b0_Self_4c8 {
    u64 _0[0x7c];
    u8 field_3e0[0x3e0];
    u8 field_7c0[0x3e0];
    u8 field_ba0[0x3e0];
    u8 field_f80[0x3e0];
    u8 field_1360[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13417b0_Self_4c8, field_3e0, 0x3e0);
PKMN_OFFSET_ASSERT(Unk_13417b0_Self_4c8, field_7c0, 0x7c0);
PKMN_OFFSET_ASSERT(Unk_13417b0_Self_4c8, field_ba0, 0xba0);
PKMN_OFFSET_ASSERT(Unk_13417b0_Self_4c8, field_f80, 0xf80);
PKMN_OFFSET_ASSERT(Unk_13417b0_Self_4c8, field_1360, 0x1360);
struct Unk_1345eb0_S0 {
    u32 _0[0x93];
    u32 field_24c;
    u8 _250[0x188];
    u64 field_3d8;
    u8 _3e0[0x18];
    u8 field_3f8;
};
PKMN_OFFSET_ASSERT(Unk_1345eb0_S0, field_24c, 0x24c);
PKMN_OFFSET_ASSERT(Unk_1345eb0_S0, field_3d8, 0x3d8);
PKMN_OFFSET_ASSERT(Unk_1345eb0_S0, field_3f8, 0x3f8);
struct Unk_1345eb0_Arg1 {
    u32 _0[0x7];
    u32 field_1c;
    u8 _20[0x188];
    u64 field_1a8;
};
PKMN_OFFSET_ASSERT(Unk_1345eb0_Arg1, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_1345eb0_Arg1, field_1a8, 0x1a8);
struct Unk_134f2e0_Arg3_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_134f2e0_Arg3_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_134f2e0_Arg3_0, field_48, 0x48);
struct Unk_1350360_Arg3 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_1353ad0_S0 {
    u8 _0[0x1];
    u8 field_1;
};
PKMN_OFFSET_ASSERT(Unk_1353ad0_S0, field_1, 0x1);
struct Unk_1353b00_S0 {
    u8 field_0;
    u8 _1[0x1];
};
PKMN_OFFSET_ASSERT(Unk_1353b00_S0, field_0, 0x0);
struct Unk_1354690_Self {
    u32 _0[0x15b];
    u8 field_56c;
};
PKMN_OFFSET_ASSERT(Unk_1354690_Self, field_56c, 0x56c);
struct Unk_13546e0_Self {
    u8 _0[0x56d];
    u8 field_56d;
};
PKMN_OFFSET_ASSERT(Unk_13546e0_Self, field_56d, 0x56d);
struct Unk_1357650_Self {
    u64 _0[0xc];
    u32 field_60;
};
PKMN_OFFSET_ASSERT(Unk_1357650_Self, field_60, 0x60);
struct Unk_1357680_Self {
    u64 _0[0xc];
    u32 field_60;
};
PKMN_OFFSET_ASSERT(Unk_1357680_Self, field_60, 0x60);
struct Unk_13576b0_Self {
    u64 _0[0xc];
    u32 field_60;
};
PKMN_OFFSET_ASSERT(Unk_13576b0_Self, field_60, 0x60);
template <class T0>
bool Unk_61a530(Unk_239a498*);
void Unk_65cd90_set(Unk_65cd90*, const Unk_65cd90_arg1*);
void Unk_619060(Unk_619060_0*, bool, const u64&);
Unk_13417b0_Self_628* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
u64 Unk_8f3180(void*, void*);
void Unk_14ba7b0(void*, u64, u64, u32);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_e80580(u64, bool, bool);
extern u32 Unk_2771620;
class Unk_23a7aa8;
void Unk_76f7e0(Unk_23a7aa8*, void*);
bool Unk_762d50_call(const Unk_762d50*);
bool Unk_767950(void*, u32);
extern "C" void* memcpy(void*, const void*, unsigned long);

// 0x71013400b0
bool Unk_13400b0(void*, void* a1) {
    Unk_13400b0_Arg1_0** p1_ = static_cast<Unk_13400b0_Arg1_0**>(a1);
    Unk_13400b0_Arg1_0* p0 = *p1_;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_13400b0_Arg1_0_48*>(&p0->field_48)->vf2();
        Unk_13400b0_Arg1_0_60* p1 = p0->field_60;
        void* p3;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            Unk_239a418_Type* r1 = Unk_23f5ec8::Unk_GetType();
            if (r0 != nullptr) {
                Unk_13400b0_S0* p2;
                if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1)) {
                    p2 = nullptr;
                } else {
                    p2 = reinterpret_cast<Unk_13400b0_S0*>(reinterpret_cast<u8*>(p1) - 0x50);
                }
                p3 = p2->field_50;
            } else {
                p3 = reinterpret_cast<void*>(0x50);
            }
        } else {
            p3 = reinterpret_cast<void*>(0x50);
        }
        bool r2 = Unk_61a530<Unk_23f3840>(static_cast<Unk_239a498*>(p3));
        reinterpret_cast<Unk_13400b0_Arg1_0_48*>(&p0->field_48)->vf3();
        return r2;
    }
    return Unk_61a530<Unk_23f3840>(reinterpret_cast<Unk_239a498*>(0x50));
}

// 0x7101341210
void Unk_1341210(void* a0, float32x4_t a1) {
    Unk_1341210_Self* self = static_cast<Unk_1341210_Self*>(a0);
    Unk_1341210_Self_460* p0 = self->field_460;
    void* p1 = p0->field_c0;
    float32x4_t l0;
    l0 = a1;
    Unk_65cd90_set(static_cast<Unk_65cd90*>(p1), reinterpret_cast<const Unk_65cd90_arg1*>(&l0));
    p0->field_f0 = 1;
}

// 0x7101341250
void Unk_1341250(void* a0, float32x4_t a1) {
    Unk_1341250_Self* self = static_cast<Unk_1341250_Self*>(a0);
    self->field_450->field_1a8->field_f0 = a1;
}

// 0x7101341260
void Unk_1341260(void* a0, float32x4_t a1) {
    Unk_1341260_Self* self = static_cast<Unk_1341260_Self*>(a0);
    self->field_450->field_1a8->field_e0 = a1;
}

// 0x7101341270
void Unk_243d5a8_88::Unk_1341270(bool a0) {
    Unk_619060(static_cast<Unk_619060_0*>(field_460), (field_470 & a0 & 1) != 0, 0);
}

// 0x71013417b0
void Unk_13417b0(void* a0) {
    Unk_13417b0_Self* self = static_cast<Unk_13417b0_Self*>(a0);
    u64 l0;
    l0 = 0x80a8e808288e407;
    Unk_13417b0_Self_628* r0 =
        Unk_14aad40(reinterpret_cast<const Unk_14aaec0_Parts*>(self->field_2b0), *&l0);
    if (r0 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    self->field_628 = r0;
    l0 = 0x89f2a66f617d2d06;
    Unk_13417b0_Self_628* r1 =
        Unk_14aad40(reinterpret_cast<const Unk_14aaec0_Parts*>(self->field_2b0), *&l0);
    if (r1 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    self->field_630 = r1;
    l0 = 0xdc8f82809e85912e;
    Unk_13417b0_Self_628* r2 =
        Unk_14aad40(reinterpret_cast<const Unk_14aaec0_Parts*>(self->field_2b0), *&l0);
    if (r2 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    self->field_638 = r2;
    l0 = 0xcd72787a8858b313;
    Unk_13417b0_Self_628* r3 =
        Unk_14aad40(reinterpret_cast<const Unk_14aaec0_Parts*>(self->field_2b0), *&l0);
    if (r3 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    self->field_640 = r3;
    l0 = 0xeb10821239c516ee;
    Unk_13417b0_Self_628* r4 =
        Unk_14aad40(reinterpret_cast<const Unk_14aaec0_Parts*>(self->field_2b0), *&l0);
    if (r4 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    self->field_648 = r4;
    l0 = 0xaa9746b0d29093b6;
    Unk_13417b0_Self_628* r5 =
        Unk_14aad40(reinterpret_cast<const Unk_14aaec0_Parts*>(self->field_2b0), *&l0);
    if (r5 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    self->field_650 = r5;
    l0 = 0x4a68af58580a8b76;
    Unk_13417b0_Self_628* r6 =
        Unk_14aad40(reinterpret_cast<const Unk_14aaec0_Parts*>(self->field_2b0), *&l0);
    if (r6 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    self->field_658 = r6;
    l0 = 0x4a68ba58580a9e27;
    Unk_13417b0_Self_628* r7 =
        Unk_14aad40(reinterpret_cast<const Unk_14aaec0_Parts*>(self->field_2b0), *&l0);
    if (r7 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_13417b0_Self_4c8* p0 = self->field_4c8;
    self->field_660 = r7;
    if (p0 != nullptr) {
        Unk_13417b0_Self_8* p1 = self->field_8;
        Unk_13417b0_Self_2b0* p2 = self->field_2b0;
        l0 = 0xb907f0550024774b;
        u64 r8 = Unk_8f3180(p2, &l0);
        if (r8 == 0) {
            nn::diag::detail::AbortImpl("", "", "", 0);
        }
        Unk_14ba7b0(p0, reinterpret_cast<u64>(p1), r8, 0);
        Unk_13417b0_Self_8* p3 = self->field_8;
        Unk_13417b0_Self_2b0* p4 = self->field_2b0;
        l0 = 0xb705accea22c4e08;
        u64 r9 = Unk_8f3180(p4, &l0);
        if (r9 == 0) {
            nn::diag::detail::AbortImpl("", "", "", 0);
        }
        Unk_14ba7b0(p0->field_3e0, reinterpret_cast<u64>(p3), r9, 0);
        Unk_13417b0_Self_8* p5 = self->field_8;
        Unk_13417b0_Self_2b0* p6 = self->field_2b0;
        l0 = 0x869a439d7de5c935;
        u64 r10 = Unk_8f3180(p6, &l0);
        if (r10 == 0) {
            nn::diag::detail::AbortImpl("", "", "", 0);
        }
        Unk_14ba7b0(p0->field_7c0, reinterpret_cast<u64>(p5), r10, 0);
        Unk_13417b0_Self_8* p7 = self->field_8;
        Unk_13417b0_Self_2b0* p8 = self->field_2b0;
        l0 = 0x62cbbc0c6cacb6f2;
        u64 r11 = Unk_8f3180(p8, &l0);
        if (r11 == 0) {
            nn::diag::detail::AbortImpl("", "", "", 0);
        }
        Unk_14ba7b0(p0->field_ba0, reinterpret_cast<u64>(p7), r11, 0);
        Unk_13417b0_Self_8* p9 = self->field_8;
        Unk_13417b0_Self_2b0* p10 = self->field_2b0;
        l0 = 0x1e93f70d2a83b19f;
        u64 r12 = Unk_8f3180(p10, &l0);
        if (r12 == 0) {
            nn::diag::detail::AbortImpl("", "", "", 0);
        }
        Unk_14ba7b0(p0->field_f80, reinterpret_cast<u64>(p9), r12, 0);
        Unk_13417b0_Self_8* p11 = self->field_8;
        Unk_13417b0_Self_2b0* p12 = self->field_2b0;
        l0 = 0xacb2d494bd89eb6c;
        u64 r13 = Unk_8f3180(p12, &l0);
        if (r13 == 0) {
            nn::diag::detail::AbortImpl("", "", "", 0);
        }
        Unk_14ba7b0(p0->field_1360, reinterpret_cast<u64>(p11), r13, 0);
    }
    Unk_13417b0_Self_8* p13 = self->field_8;
    Unk_17e9010_Result* r14 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r14->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r14)[v0] = reinterpret_cast<u64>(p13);
    ++r14->field_80;
    Unk_23a0e68* r15 = p13->vf2(0x80, 8);
    if (r15 == nullptr) {
        p13->vf23();
    }
    new (r15) Unk_23a0e68(0x50);
    r15->field_8 = p13;
    r15->field_10 = r15;
    r15->field_18 = 0x80;
    r15->field_20 = 8;
    --r14->field_80;
    if (r15 != nullptr) {
        reinterpret_cast<Unk_13417b0_Self_5d0_48*>(&r15->field_48)->vf2();
    }
    Unk_23a0e68* p14 = self->field_5d0;
    if (p14 != nullptr) {
        reinterpret_cast<Unk_13417b0_Self_5d0_48*>(&p14->field_48)->vf3();
        self->field_5d0 = nullptr;
    }
    self->field_5d0 = r15;
    u32 v1 = Unk_2771620;
    Unk_13417b0_Self_8* p15 = self->field_8;
    Unk_17e9010_Result* r16 = nn::os::GetTlsValue(nn::os::TlsSlot{v1});
    u64 v2 = r16->field_80;
    if (v2 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r16)[v2] = reinterpret_cast<u64>(p15);
    ++r16->field_80;
    Unk_23a0e68* r17 = p15->vf2(0x80, 8);
    if (r17 == nullptr) {
        p15->vf23();
    }
    new (r17) Unk_23a0e68(0x28);
    r17->field_8 = p15;
    r17->field_10 = r17;
    r17->field_18 = 0x80;
    r17->field_20 = 8;
    --r16->field_80;
    if (r17 != nullptr) {
        reinterpret_cast<Unk_13417b0_Self_5d0_48*>(&r17->field_48)->vf2();
    }
    Unk_23a0e68* p16 = self->field_5d8;
    if (p16 != nullptr) {
        reinterpret_cast<Unk_13417b0_Self_5d0_48*>(&p16->field_48)->vf3();
        self->field_5d8 = nullptr;
    }
    self->field_5d8 = r17;
    self->field_628->field_58_0 = false;
    Unk_13417b0_Self_2b0* p17 = self->field_2b0;
    self->field_5e0 = 0;
    if (p17 != nullptr) {
        reinterpret_cast<Unk_13417b0_Self_2b0_48*>(&p17->field_48)->vf2();
    }
    Unk_13417b0_Self_2b0* p18 = self->field_610;
    if (p18 != nullptr) {
        reinterpret_cast<Unk_13417b0_Self_2b0_48*>(&p18->field_48)->vf3();
        self->field_610 = nullptr;
    }
    self->field_610 = p17;
    if (p17 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_13417b0_Self_608* p19 = p17->field_2e0;
    if (p19 != nullptr) {
        reinterpret_cast<Unk_13417b0_Self_608_48*>(&p19->field_48)->vf2();
    }
    Unk_13417b0_Self_608* p20 = self->field_608;
    if (p20 != nullptr) {
        reinterpret_cast<Unk_13417b0_Self_608_48*>(&p20->field_48)->vf3();
        self->field_608 = nullptr;
    }
    self->field_608 = p19;
    if (p19 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    self->field_5cd = self->field_620->field_58 == 0;
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(self) + 0x5cb) = 0;
    Unk_e80580(reinterpret_cast<u64>(self), 1, 1);
}

// 0x7101345eb0
bool Unk_1345eb0(void* a0, void* a1) {
    Unk_1345eb0_Arg1* p1_ = static_cast<Unk_1345eb0_Arg1*>(a1);
    u64 v0 = 0;
    for (;;) {
        Unk_1345eb0_S0* p0 =
            reinterpret_cast<Unk_1345eb0_S0*>(static_cast<Unk_Stride<0x1d0>*>(a0) + v0);
        if (p0->field_3f8 == 0 && p1_->field_1c == p0->field_24c &&
            p1_->field_1a8 == p0->field_3d8) {
            break;
        }
        if (v0 + 1 >= 0x12c) {
            return false;
        }
        v0 = v0 + 1;
    }
    return true;
}

// 0x710134f2e0
bool Unk_134f2e0(u64 a0, u32 a1, u32 a2, void* a3, bool a4) {
    Unk_134f2e0_Arg3_0** p3_ = static_cast<Unk_134f2e0_Arg3_0**>(a3);
    Unk_134f2e0_Arg3_0* p0 = *p3_;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_134f2e0_Arg3_0_48*>(&p0->field_48)->vf2();
    }
    if (a1 <= 0x1f && a2 <= 0x1d) {
        Unk_76f7e0(reinterpret_cast<Unk_23a7aa8*>(p0),
                   reinterpret_cast<void*>(
                       reinterpret_cast<u64>(
                           reinterpret_cast<Unk_Stride<0x158>*>(
                               static_cast<Unk_Stride<0x2850>*>(reinterpret_cast<void*>(a0)) + a1) +
                           a2) +
                       0x60));
    }
    if (p0 != nullptr) {
        reinterpret_cast<Unk_134f2e0_Arg3_0_48*>(&p0->field_48)->vf3();
    }
    if (!Unk_762d50_call(reinterpret_cast<const Unk_762d50*>(*p3_))) {
        if (a4 & 1 || !Unk_767950(*p3_, 2)) {
            return true;
        }
    }
    return false;
}

// 0x7101350360
void Unk_1350360(u64 a0, u32 a1, u32 a2, void* a3) {
    Unk_1350360_Arg3* p3_ = static_cast<Unk_1350360_Arg3*>(a3);
    if ((a2 | a1) > 0x1f) {
        return;
    }
    void* r0 = p3_->vf2(0x2850, 8);
    if (r0 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    void* p0 = static_cast<Unk_Stride<0x2850>*>(reinterpret_cast<void*>(a0 + 0x60)) + a1;
    memcpy(r0, static_cast<const void*>(p0), 0x2850);
    void* p1 = static_cast<Unk_Stride<0x2850>*>(reinterpret_cast<void*>(a0 + 0x60)) + a2;
    memcpy(p0, static_cast<const void*>(p1), 0x2850);
    memcpy(p1, static_cast<const void*>(r0), 0x2850);
    p3_->vf3(r0, 0x2850, 8);
}

// 0x7101353ad0
u8 Unk_1353ad0(u64 a0, u32 a1, u32 a2) {
    u32 v0 = a1;
    u64 v1 = static_cast<u64>(v0 > 5 ? 0 : a1) * 0xc;
    u32 v2 = a2 > 5 ? 0 : a2;
    return reinterpret_cast<Unk_1353ad0_S0*>(static_cast<u8*>(reinterpret_cast<void*>(v1)) + a0 +
                                             0x524)[v2]
        .field_1;
}

// 0x7101353b00
u8 Unk_1353b00(Unk_239a418* a0, u32 a1, u32 a2) {
    u32 v0 = a1;
    u64 v1 = static_cast<u64>(v0 > 5 ? 0 : a1) * 0xc;
    u32 v2 = a2 > 5 ? 0 : a2;
    return reinterpret_cast<Unk_1353b00_S0*>(static_cast<u8*>(reinterpret_cast<void*>(v1)) +
                                             reinterpret_cast<u64>(a0) + 0x524)[v2]
        .field_0;
}

// 0x7101354690
void Unk_1354690(Unk_24ba4e0_228* a0, u32 a1, bool a2) {
    Unk_1354690_Self* self = reinterpret_cast<Unk_1354690_Self*>(a0);
    if (a1 > 5) {
        return;
    }
    self->field_56c &= ~(1 << a1);
    u8 v0 = self->field_56c;
    s32 v1 = 1 << a1;
    if (!(a2 & 1)) {
        return;
    }
    self->field_56c = v0 | v1;
}

// 0x71013546e0
void Unk_13546e0(void* a0, u32 a1) {
    Unk_13546e0_Self* self = static_cast<Unk_13546e0_Self*>(a0);
    self->field_56d = (a1 - 8 >> 3 | a1 - 8 << 29) < 4 ? a1 : 0x20;
}

// 0x7101357650
void Unk_1357650(void* a0, bool a1) {
    Unk_1357650_Self* self = static_cast<Unk_1357650_Self*>(a0);
    u32 v0 = self->field_60;
    self->field_60 = !(a1 & 1) ? v0 | 0x8000000 : v0 & 0xf7ffffff;
}

// 0x7101357680
void Unk_1357680(void* a0, bool a1) {
    Unk_1357680_Self* self = static_cast<Unk_1357680_Self*>(a0);
    u32 v0 = self->field_60;
    self->field_60 = !(a1 & 1) ? v0 | 0x10000000 : v0 & 0xefffffff;
}

// 0x71013576b0
void Unk_13576b0(void* a0, bool a1) {
    Unk_13576b0_Self* self = static_cast<Unk_13576b0_Self*>(a0);
    u32 v0 = self->field_60;
    self->field_60 = !(a1 & 1) ? v0 | 0x20000000 : v0 & 0xdfffffff;
}
