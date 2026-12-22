// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_104dbb0;
struct Unk_1253b10_Manager;
struct Unk_239a418_Allocator;
struct Unk_239a418_Handle;
struct Unk_239a498;
struct Unk_23bba38;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_8cfd10_Self_b8;
struct Unk_8cfd10_Self_e0;
struct Unk_8cfd10_Self_90 {
    u64 _0[0x1];
    Unk_8cfd10_Self_b8* field_8;
    u8 _10[0x68];
    Unk_8cfd10_Self_e0* field_78;
    u8 _80[0xc];
    u32 field_8c;
    u8 field_90;
};
PKMN_OFFSET_ASSERT(Unk_8cfd10_Self_90, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_8cfd10_Self_90, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_8cfd10_Self_90, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_8cfd10_Self_90, field_90, 0x90);
struct Unk_8cfd10_Self_88;
struct Unk_8cfd10_Self {
    u64 _0[0xd];
    u32 field_68;
    u8 _6c[0x1c];
    Unk_8cfd10_Self_88* field_88;
    Unk_8cfd10_Self_90* field_90;
    u32 field_98;
    u32 field_9c;
    u8 _a0[0x18];
    Unk_8cfd10_Self_b8* field_b8;
    u8 _c0[0x20];
    Unk_8cfd10_Self_e0* field_e0;
};
PKMN_OFFSET_ASSERT(Unk_8cfd10_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_8cfd10_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_8cfd10_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_8cfd10_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_8cfd10_Self, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_8cfd10_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_8cfd10_Self, field_e0, 0xe0);
struct Unk_8cfd10_Self_88 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
    u8 _58[0x8];
    void* field_60;
};
PKMN_OFFSET_ASSERT(Unk_8cfd10_Self_88, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_8cfd10_Self_88, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_8cfd10_Self_88, field_60, 0x60);
struct Unk_8cfd10_Self_b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8cfd10_Self_e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8cfd10_Arg1_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
template <>
struct Unk_239a418_Ref<Unk_239a418_Handle> {
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    Unk_8cfd10_Self_88* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_239a418_Handle>, field_0, 0x0);
struct Unk_8cfd10_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8cfd10_S0 {
    u64 _0[0xe0];
    Unk_8cfd10_Self_90* field_700;
};
PKMN_OFFSET_ASSERT(Unk_8cfd10_S0, field_700, 0x700);
struct Unk_24ba560_Data_0 {
    u64 _0[0x4d];
    void* field_268;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_268, 0x268);
struct Unk_8cfd10_Arg1_60;
struct Unk_8cfd10_Arg1 {
    u64 _0[0xc];
    Unk_8cfd10_Arg1_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_8cfd10_Arg1, field_60, 0x60);
struct Unk_8cfd10_Self_b8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8cfd10_Self_b8, field_48, 0x48);
struct Unk_8cfd10_Self_e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8cfd10_Self_e0, field_48, 0x48);
struct Unk_8cfd10_Arg1_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8cfd10_Arg1_60, field_48, 0x48);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23f4e40;
struct Unk_8d01a0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23f4e40* vf2(u64, u64);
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
struct Unk_23f4e40 {
    Unk_23f4e40();
    u64 _0[0x1];
    Unk_8d01a0_Arg1* field_8;
    Unk_23f4e40* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x60];
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u32 field_a8;
    u16 field_ac;
    u8 _ae[0x2];
    u64 field_b0;
    u64 field_b8;
    u64 field_c0;
    u64 field_c8;
    bool field_d0;
    u8 _d1[0xf];
    u64 field_e0;
};
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_e0, 0xe0);
struct Unk_23bb848_0 {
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
    virtual void vf10();
    u8 _8[0x40];
};
struct Unk_23bb848_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23bb848_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23bb848 : Unk_23bb848_0, Unk_23bb848_48, Unk_23bb848_50 {
    void vf0();
    Unk_23bb848() {}
};
bool Unk_104dbb0_check(const Unk_104dbb0*);
template <class T0, class... T1>
Unk_239a418_Ref<Unk_239a418_Handle> Unk_1253b10_Make(Unk_1253b10_Manager*,
                                                     Unk_239a418_Allocator*,
                                                     T1&&...);
template <class T0>
bool Unk_61a530(Unk_239a498*);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
void Unk_12c9b90(void*, u64);
extern void* Unk_24ba598;
extern Unk_24ba560_Data_0* Unk_24ba560;
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x71008cfd10
bool Unk_8cfd10(void* a0, void* a1) {
    Unk_8cfd10_Self* self = static_cast<Unk_8cfd10_Self*>(a0);
    Unk_8cfd10_Arg1* p1_ = static_cast<Unk_8cfd10_Arg1*>(a1);
    u32 v0 = self->field_68;
    if (v0 != 2) {
        u32 v1;
        if (v0 != 1) {
            if (v0 == 0 && !Unk_104dbb0_check(static_cast<const Unk_104dbb0*>(Unk_24ba598))) {
                Unk_24ba560_Data_0* p0 = Unk_24ba560;
                void* p1 = p0->field_268;
                void* l0;
                l0 = p1;
                Unk_8cfd10_Arg1_60* p2 = p1_->field_60;
                if (p2 != nullptr) {
                    reinterpret_cast<Unk_8cfd10_Arg1_60_48*>(&p2->field_48)->vf2();
                }
                Unk_239a418_Ref<Unk_239a418_Handle> l1 =
                    Unk_1253b10_Make<Unk_23bba38, Unk_239a418_Allocator*&>(
                        reinterpret_cast<Unk_1253b10_Manager*>(p2),
                        static_cast<Unk_239a418_Allocator*>(p1),
                        *reinterpret_cast<Unk_239a418_Allocator**>(&l0));
                Unk_8cfd10_Self_88* p3 = self->field_88;
                if (p3 != nullptr) {
                    reinterpret_cast<Unk_8cfd10_Self_88_48*>(&p3->field_48)->vf3();
                    self->field_88 = nullptr;
                }
                Unk_8cfd10_Self_88* p4 = l1.field_0;
                l1.field_0 = nullptr;
                self->field_88 = p4;
                if (p2 != nullptr) {
                    reinterpret_cast<Unk_8cfd10_Arg1_60_48*>(&p2->field_48)->vf3();
                }
                Unk_8cfd10_Self_88* p5 = self->field_88;
                void* p6 = p5->field_60;
                bool r0 = Unk_61a530<Unk_23bba38>(static_cast<Unk_239a498*>(p6));
                Unk_8cfd10_S0* p7 =
                    (r0 & 1) != 0 ? reinterpret_cast<Unk_8cfd10_S0*>(static_cast<u8*>(p6) - 0x50)
                                  : nullptr;
                Unk_8cfd10_Self_90* p8 = self->field_90;
                p7->field_700 = p8;
                v1 = 1;
                self->field_68 = v1;
                return false;
            }
        } else {
            Unk_8cfd10_Self_88* p9 = self->field_88;
            if (p9 != nullptr) {
                u32 v2 = __atomic_load_n(&p9->field_54, __ATOMIC_ACQUIRE);
                if (v2 != 0) {
                    return false;
                }
            }
            Unk_8cfd10_Self_90* p10 = self->field_90;
            u32 v3 = p10->field_8c;
            if (v3 - 3 >= 2 && v3 != 1) {
                if (v3 != 2) {
                    nn::diag::detail::AbortImpl("", "", "", 0);
                }
                self->field_98 = 1;
                u8 v4 = p10->field_90;
                self->field_9c = v4;
                *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0xa4) = 0xffffffff00000006;
                Unk_8cfd10_Self_b8* p11 = p10->field_8;
                if (p11 != nullptr) {
                    reinterpret_cast<Unk_8cfd10_Self_b8_48*>(&p11->field_48)->vf2();
                }
                Unk_8cfd10_Self_b8* p12 = self->field_b8;
                self->field_b8 = p11;
                if (p12 != nullptr) {
                    reinterpret_cast<Unk_8cfd10_Self_b8_48*>(&p12->field_48)->vf3();
                }
                Unk_8cfd10_Self_90* p13 = self->field_90;
                Unk_8cfd10_Self_e0* p14 = p13->field_78;
                if (p14 != nullptr) {
                    reinterpret_cast<Unk_8cfd10_Self_e0_48*>(&p14->field_48)->vf2();
                }
                Unk_8cfd10_Self_e0* p15 = self->field_e0;
                self->field_e0 = p14;
                if (p15 != nullptr) {
                    reinterpret_cast<Unk_8cfd10_Self_e0_48*>(&p15->field_48)->vf3();
                }
                Unk_12c9b90(p1_, reinterpret_cast<u64>(&self->field_98));
                v1 = 2;
                self->field_68 = v1;
                return false;
            }
        }
        return true;
    }
    u32 v5 = self->field_9c;
    Unk_8cfd10_Self_90* p16 = self->field_90;
    p16->field_90 = v5;
    self->field_68 = 0;
    return false;
}

// 0x71008d01a0
Unk_23f4e40* Unk_8d01a0(void*, void* a1, u64, void* a3) {
    Unk_8d01a0_Arg1* p1_ = static_cast<Unk_8d01a0_Arg1*>(a1);
    u64* p3_ = static_cast<u64*>(a3);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23f4e40* r1 = p1_->vf2(0xe8, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    u64 v1 = *p3_;
    new (r1) Unk_23f4e40();
    new (r1) Unk_23bb848;
    r1->field_98 = 0xffffffff00000008;
    r1->field_a0 = 0x6ffffffff;
    r1->field_88 = 0;
    r1->field_90 = v1;
    r1->field_a8 = static_cast<u32>(-1);
    r1->field_c0 = 0;
    r1->field_c8 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r1) + 0xd4) = 0x100000003;
    r1->field_ac = 0;
    r1->field_d0 = false;
    r1->field_e0 = 0;
    r1->field_10 = r1;
    r1->field_18 = 0xe8;
    r1->field_20 = 8;
    r1->field_b0 = 0;
    r1->field_b8 = 0;
    r1->field_8 = p1_;
    --r0->field_80;
    return r1;
}
