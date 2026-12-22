// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_cca0a0;
template <typename>
struct Unk_239a418_Ref2;
template <typename>
struct Unk_2771620_Allocator;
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
namespace std {
inline namespace __1 {
template <typename, typename>
struct vector;
}
}  // namespace std
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_239a418_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    void vf0();
    Unk_239a418();
    u8 _58[0x8];
};
struct Unk_23eff10 : Unk_239a418 {
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    void vf0();
    Unk_23eff10();
    bool field_60;
    u8 _61[0x7];
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_23eff10, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23eff10, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23eff10, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23eff10, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23eff10, field_80, 0x80);
struct Unk_dcde50_Local40_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
template <>
struct std::__1::vector<Unk_239a418_Ref2<Unk_cca0a0>,
                        Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_cca0a0>>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_dcde50_Local40_0;
struct Unk_dcde50_Self {
    u64 _0[0x9];
    void* field_48;
    u8 _50[0x28];
    u8 field_78[0x38];
    u8 field_b0[0x8];
    Unk_dcde50_Local40_0** field_b8;
    Unk_dcde50_Local40_0** field_c0;
    u64 field_c8;
};
PKMN_OFFSET_ASSERT(Unk_dcde50_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_dcde50_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_dcde50_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_dcde50_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_dcde50_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_dcde50_Self, field_c8, 0xc8);
struct Unk_dcde50_Local40_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_dcde50_Local40_0, field_48, 0x48);
struct Unk_dce2a0_Arg2_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_dce2a0_Arg3_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_dce2a0_Arg4_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_dceac0_Result {
    u32 _0[0x53];
    u8 field_14c[0xc];
    u64 field_158;
};
PKMN_OFFSET_ASSERT(Unk_dceac0_Result, field_14c, 0x14c);
PKMN_OFFSET_ASSERT(Unk_dceac0_Result, field_158, 0x158);
struct Unk_24ba5a8_Data_0_60;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0xc];
    Unk_24ba5a8_Data_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_60, 0x60);
struct Unk_dce2a0_Arg2_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_dce2a0_Arg2_0, field_48, 0x48);
struct Unk_dce2a0_Arg3_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_dce2a0_Arg3_0, field_48, 0x48);
struct Unk_dce2a0_Arg4_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_dce2a0_Arg4_0, field_48, 0x48);
struct Unk_24ba5a8_Data_0_60_128;
struct Unk_24ba5a8_Data_0_60 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0xd8];
    Unk_24ba5a8_Data_0_60_128* field_128;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_60, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_60, field_128, 0x128);
struct Unk_24ba5a8_Data_0_60_128_298;
struct Unk_24ba5a8_Data_0_60_128 {
    u64 _0[0x53];
    Unk_24ba5a8_Data_0_60_128_298* field_298;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_60_128, field_298, 0x298);
struct Unk_24ba5a8_Data_0_60_128_298 {
    u64 _0[0x24];
    Unk_24ba5a8_Data_0_60_128_298* field_120;
    Unk_24ba5a8_Data_0_60_128_298* field_128;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_60_128_298, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_60_128_298, field_128, 0x128);
struct Unk_23dcdd0 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23dd820 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dcdd0::Unk_GetType());
        return &type;
    }
};
struct Unk_27deb70 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dd820::Unk_GetType());
        return &type;
    }
};
struct Unk_27deb80 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27deb70::Unk_GetType());
        return &type;
    }
};
struct Unk_dcf000_Arg2_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_dcf000_Arg3_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_dcf000_Arg4_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_dcf3a0_Result {
    u32 _0[0x53];
    u8 field_14c[0xc];
    u64 field_158;
};
PKMN_OFFSET_ASSERT(Unk_dcf3a0_Result, field_14c, 0x14c);
PKMN_OFFSET_ASSERT(Unk_dcf3a0_Result, field_158, 0x158);
struct Unk_dcf000_Arg2_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_dcf000_Arg2_0, field_48, 0x48);
struct Unk_dcf000_Arg3_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_dcf000_Arg3_0, field_48, 0x48);
struct Unk_dcf000_Arg4_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_dcf000_Arg4_0, field_48, 0x48);
struct Unk_27deb90 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27deb70::Unk_GetType());
        return &type;
    }
};
struct Unk_dd7320_Self_10;
struct Unk_dd7320_Self_28;
struct Unk_dd7320_Self_130;
struct Unk_dd7320_Self_138;
struct Unk_dd7320_Self {
    u64 _0[0x2];
    Unk_dd7320_Self_10* field_10;
    u8 _18[0x8];
    u8 field_20[0x8];
    Unk_dd7320_Self_28* field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
    u8 field_50[0x60];
    u64 field_b0;
    u64 field_b8;
    u64 field_c0;
    u64 field_c8;
    u8 field_d0[0x60];
    Unk_dd7320_Self_130* field_130;
    Unk_dd7320_Self_138* field_138;
};
PKMN_OFFSET_ASSERT(Unk_dd7320_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_dd7320_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_dd7320_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_dd7320_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_dd7320_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_dd7320_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_dd7320_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_dd7320_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_dd7320_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_dd7320_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_dd7320_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_dd7320_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_dd7320_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_dd7320_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_dd7320_Self, field_138, 0x138);
struct Unk_dd7320_Self_138_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_dd7320_Self_130_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_dd7320_Self_28_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_dd7320_Self_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_dd7320_Self_138 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_dd7320_Self_138, field_48, 0x48);
struct Unk_dd7320_Self_130 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_dd7320_Self_130, field_48, 0x48);
struct Unk_dd7320_Self_28 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_dd7320_Self_28, field_48, 0x48);
struct Unk_dd7320_Self_10 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_dd7320_Self_10, field_48, 0x48);
struct Unk_23f06c0 {
    virtual ~Unk_23f06c0();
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
    Unk_23f06c0() {}
};
struct Unk_23dba98 {
    virtual void vf0();
    virtual void vf1();
    Unk_23dba98() {}
};
struct Unk_dd79d0_Arg1_28;
struct Unk_dd79d0_Arg1_30;
struct Unk_dd79d0_Arg1 {
    void* field_0;
    void* field_8;
    u8 _10[0x18];
    Unk_dd79d0_Arg1_28* field_28;
    Unk_dd79d0_Arg1_30* field_30;
    u64 field_38;
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_dd79d0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_dd79d0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_dd79d0_Arg1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_dd79d0_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_dd79d0_Arg1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_dd79d0_Arg1, field_40, 0x40);
struct Unk_dd79d0_Arg1_28_28;
struct Unk_dd79d0_Arg1_28_58;
struct Unk_dd79d0_Arg1_28 {
    u64 _0[0x2];
    u64 field_10;
    u64 field_18;
    u64 field_20;
    Unk_dd79d0_Arg1_28_28* field_28;
    u8 _30[0x10];
    u64 field_40;
    u64 field_48;
    u64 field_50;
    Unk_dd79d0_Arg1_28_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_dd79d0_Arg1_28, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_dd79d0_Arg1_28, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_dd79d0_Arg1_28, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_dd79d0_Arg1_28, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_dd79d0_Arg1_28, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_dd79d0_Arg1_28, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_dd79d0_Arg1_28, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_dd79d0_Arg1_28, field_58, 0x58);
struct Unk_dd79d0_Arg1_28_58 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_dd79d0_Arg1_28_28 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_dd79d0_Arg1_30 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_dd79d0_Self_10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_dd79d0_Self {
    u64 _0[0x2];
    Unk_dd79d0_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_dd79d0_Self, field_10, 0x10);
Unk_dcde50_Local40_0* Unk_dce0f0(u64, void*, void*, void*, void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
bool Unk_dce750(void*, void*, void*, void*, void*, u64, u64);
Unk_dceac0_Result* Unk_dceac0(void*, void*);
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_5d2010(void*, u64, u64);
void Unk_5cf8e0(nn::os::LightEventType*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
Unk_dcf3a0_Result* Unk_dcf3a0(void*, void*);
void Unk_5e2bc0(Unk_239a418*, void*);
void Unk_dd79d0(void*, void*);

// 0x7100dcac20
Unk_23eff10::Unk_23eff10() : Unk_239a418() {
    field_60 = false;
    field_78 = 0;
    field_80 = 0;
    field_68 = 0;
    field_70 = 0;
}

// 0x7100dcde50
Unk_dcde50_Local40_0* Unk_dcde50(void* a0, u64 a1) {
    Unk_dcde50_Self* self = static_cast<Unk_dcde50_Self*>(a0);
    u64 l0;
    l0 = a1;
    if (a1 == 0) {
        return nullptr;
    }
    void* p0 = self->field_48;
    Unk_dcde50_Local40_0* l1;
    Unk_dcde50_Local40_0* r0 =
        Unk_dce0f0(reinterpret_cast<u64>(&l1), p0, &self->field_48, self->field_78, &l0);
    if (r0 != nullptr) {
        reinterpret_cast<Unk_dcde50_Local40_0_48*>(&r0->field_48)->vf2();
        l1 = r0;
        Unk_dcde50_Local40_0** p1 = self->field_b8;
        Unk_dcde50_Local40_0** p2 = self->field_c0;
        if (p1 < p2) {
            u64 v0 = self->field_c8;
            u32 v1 = Unk_2771620;
            Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{v1});
            u64 v2 = r1->field_80;
            if (v2 >= 0x10) {
                abort();
            }
            reinterpret_cast<u64*>(r1)[v2] = v0;
            u64 v3 = r1->field_80;
            r1->field_80 = v3 + 1;
            Unk_dcde50_Local40_0* p3 = l1;
            l1 = nullptr;
            *p1 = p3;
            u64 v4 = r1->field_80;
            r1->field_80 = v4 - 1;
            Unk_dcde50_Local40_0** p4 = self->field_b8;
            self->field_b8 = p4 + 1;
        } else {
            reinterpret_cast<
                std::__1::vector<Unk_239a418_Ref2<Unk_cca0a0>,
                                 Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_cca0a0>>>*>(
                self->field_b0)
                ->__push_back_slow_path<Unk_239a418_Ref2<Unk_cca0a0>>(
                    static_cast<Unk_239a418_Ref2<Unk_cca0a0>&&>(
                        *reinterpret_cast<Unk_239a418_Ref2<Unk_cca0a0>*>(&l1)));
        }
        Unk_dcde50_Local40_0* p5 = l1;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_dcde50_Local40_0_48*>(&p5->field_48)->vf3();
            l1 = nullptr;
            return r0;
        }
        return r0;
    }
    return r0;
}

// 0x7100dce2a0
bool Unk_dce2a0(void* a0, void* a1, void* a2, void* a3, void* a4, u64 a5, u64 a6) {
    Unk_dce2a0_Arg2_0** p2_ = static_cast<Unk_dce2a0_Arg2_0**>(a2);
    Unk_dce2a0_Arg3_0** p3_ = static_cast<Unk_dce2a0_Arg3_0**>(a3);
    Unk_dce2a0_Arg4_0** p4_ = static_cast<Unk_dce2a0_Arg4_0**>(a4);
    Unk_dce2a0_Arg2_0* p0 = *p2_;
    Unk_dce2a0_Arg2_0* l0;
    l0 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_dce2a0_Arg2_0_48*>(&p0->field_48)->vf2();
    }
    Unk_dce2a0_Arg3_0* p1 = *p3_;
    Unk_dce2a0_Arg3_0* l1;
    l1 = p1;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_dce2a0_Arg3_0_48*>(&p1->field_48)->vf2();
    }
    Unk_dce2a0_Arg4_0* p2 = *p4_;
    Unk_dce2a0_Arg4_0* l2;
    l2 = p2;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_dce2a0_Arg4_0_48*>(&p2->field_48)->vf2();
    }
    bool r0 = Unk_dce750(a0, a1, &l0, &l1, &l2, a5, a6);
    Unk_dce2a0_Arg4_0* p3 = l2;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_dce2a0_Arg4_0_48*>(&p3->field_48)->vf3();
        l2 = nullptr;
    }
    Unk_dce2a0_Arg3_0* p4 = l1;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_dce2a0_Arg3_0_48*>(&p4->field_48)->vf3();
        l1 = nullptr;
    }
    Unk_dce2a0_Arg2_0* p5 = l0;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_dce2a0_Arg2_0_48*>(&p5->field_48)->vf3();
        l0 = nullptr;
    }
    if (!r0) {
        return false;
    }
    Unk_24ba5a8_Data_0_60* p6 = Unk_24ba5a8->field_60;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_60_48*>(&p6->field_48)->vf2();
    }
    void* l3;
    l3 = a0;
    Unk_dceac0_Result* r1 = Unk_dceac0(a0, &l3);
    Unk_24ba5a8_Data_0_60_128* p7 = p6->field_128;
    u64 r2 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&r1->field_158, &c0, r2, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    void* p8;
    if (b0) {
        p8 = r1->field_14c;
    } else {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(r1->field_14c));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&r1->field_158, &c1, r2, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
        p8 = r1->field_14c;
    }
    Unk_24ba5a8_Data_0_60_128_298* p9 = p7->field_298;
    Unk_24ba5a8_Data_0_60_128_298* p10 = p9->field_120;
    Unk_24ba5a8_Data_0_60_128_298* p11 = p9->field_128;
    Unk_5d2010(r1, reinterpret_cast<u64>(p10 == nullptr ? p9 : p10),
               reinterpret_cast<u64>(p11 == nullptr ? p9 : p11));
    __atomic_exchange_n(&*&r1->field_158, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(static_cast<nn::os::LightEventType*>(p8));
    if (p6 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_60_48*>(&p6->field_48)->vf3();
    }
    return true;
}

// 0x7100dce9d0
Unk_239a418_Type* Unk_dce9d0(void*) {
    return Unk_27deb80::Unk_GetType();
}

// 0x7100dcf000
bool Unk_dcf000(void* a0, void* a1, void* a2, void* a3, void* a4, u64 a5, u64 a6) {
    Unk_dcf000_Arg2_0** p2_ = static_cast<Unk_dcf000_Arg2_0**>(a2);
    Unk_dcf000_Arg3_0** p3_ = static_cast<Unk_dcf000_Arg3_0**>(a3);
    Unk_dcf000_Arg4_0** p4_ = static_cast<Unk_dcf000_Arg4_0**>(a4);
    Unk_dcf000_Arg2_0* p0 = *p2_;
    Unk_dcf000_Arg2_0* l0;
    l0 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_dcf000_Arg2_0_48*>(&p0->field_48)->vf2();
    }
    Unk_dcf000_Arg3_0* p1 = *p3_;
    Unk_dcf000_Arg3_0* l1;
    l1 = p1;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_dcf000_Arg3_0_48*>(&p1->field_48)->vf2();
    }
    Unk_dcf000_Arg4_0* p2 = *p4_;
    Unk_dcf000_Arg4_0* l2;
    l2 = p2;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_dcf000_Arg4_0_48*>(&p2->field_48)->vf2();
    }
    bool r0 = Unk_dce750(a0, a1, &l0, &l1, &l2, a5, a6);
    Unk_dcf000_Arg4_0* p3 = l2;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_dcf000_Arg4_0_48*>(&p3->field_48)->vf3();
        l2 = nullptr;
    }
    Unk_dcf000_Arg3_0* p4 = l1;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_dcf000_Arg3_0_48*>(&p4->field_48)->vf3();
        l1 = nullptr;
    }
    Unk_dcf000_Arg2_0* p5 = l0;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_dcf000_Arg2_0_48*>(&p5->field_48)->vf3();
        l0 = nullptr;
    }
    if (!r0) {
        return false;
    }
    Unk_24ba5a8_Data_0_60* p6 = Unk_24ba5a8->field_60;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_60_48*>(&p6->field_48)->vf2();
    }
    void* l3;
    l3 = a0;
    Unk_dcf3a0_Result* r1 = Unk_dcf3a0(a0, &l3);
    Unk_24ba5a8_Data_0_60_128* p7 = p6->field_128;
    u64 r2 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&r1->field_158, &c0, r2, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    void* p8;
    if (b0) {
        p8 = r1->field_14c;
    } else {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(r1->field_14c));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&r1->field_158, &c1, r2, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
        p8 = r1->field_14c;
    }
    Unk_24ba5a8_Data_0_60_128_298* p9 = p7->field_298;
    Unk_24ba5a8_Data_0_60_128_298* p10 = p9->field_120;
    Unk_24ba5a8_Data_0_60_128_298* p11 = p9->field_128;
    Unk_5d2010(r1, reinterpret_cast<u64>(p10 == nullptr ? p9 : p10),
               reinterpret_cast<u64>(p11 == nullptr ? p9 : p11));
    __atomic_exchange_n(&*&r1->field_158, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(static_cast<nn::os::LightEventType*>(p8));
    if (p6 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_60_48*>(&p6->field_48)->vf3();
    }
    return true;
}

// 0x7100dcf2b0
Unk_239a418_Type* Unk_dcf2b0(void*) {
    return Unk_27deb90::Unk_GetType();
}

// 0x7100dd7320
Unk_dd7320_Self_10* Unk_dd7320(void* a0) {
    Unk_dd7320_Self* self = static_cast<Unk_dd7320_Self*>(a0);
    new (self) Unk_23f06c0;
    Unk_dd7320_Self_138* p0 = self->field_138;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_dd7320_Self_138_48*>(&p0->field_48)->vf3();
        self->field_138 = nullptr;
    }
    Unk_dd7320_Self_130* p1 = self->field_130;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_dd7320_Self_130_48*>(&p1->field_48)->vf3();
        self->field_130 = nullptr;
    }
    new (reinterpret_cast<u8*>(self) + 0x20) Unk_23dba98;
    Unk_dd7320_Self_28* p2 = self->field_28;
    if (p2 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p2), self->field_20);
        Unk_dd7320_Self_28* p3 = self->field_28;
        self->field_28 = nullptr;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_dd7320_Self_28_48*>(&p3->field_48)->vf3();
        }
    } else {
        self->field_28 = nullptr;
    }
    u64 v0 = self->field_b8;
    if (v0 != 0) {
        void* p4 = self->field_d0;
        self->field_c0 = 0;
        self->field_c8 = 0;
        self->field_b0 = 0;
        self->field_b8 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p4);
    }
    u64 v1 = self->field_38;
    if (v1 != 0) {
        void* p5 = self->field_50;
        self->field_40 = 0;
        self->field_48 = 0;
        self->field_30 = 0;
        self->field_38 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p5);
    }
    Unk_dd7320_Self_28* p6 = self->field_28;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_dd7320_Self_28_48*>(&p6->field_48)->vf3();
        self->field_28 = nullptr;
    }
    Unk_dd7320_Self_10* p7 = self->field_10;
    if (p7 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_dd7320_Self_10_48*>(&p7->field_48)->vf3();
        self->field_10 = nullptr;
        return reinterpret_cast<Unk_dd7320_Self_10*>(r0);
    }
    return p7;
}

// 0x7100dd79d0
void Unk_dd79d0(void* a0, void* a1) {
    Unk_dd79d0_Self* self = static_cast<Unk_dd79d0_Self*>(a0);
    Unk_dd79d0_Arg1* p1_ = static_cast<Unk_dd79d0_Arg1*>(a1);
    if (p1_ == nullptr) {
        return;
    }
    Unk_dd79d0(self, p1_->field_0);
    Unk_dd79d0(self, p1_->field_8);
    Unk_dd79d0_Arg1_28* p0 = p1_->field_28;
    p1_->field_28 = nullptr;
    if (p0 != nullptr) {
        u64 v0 = p0->field_40;
        if (v0 != 0) {
            p0->field_48 = v0;
            p0->field_58->vf3(v0, p0->field_50 - v0, 8);
        }
        u64 v1 = p0->field_10;
        if (v1 != 0) {
            p0->field_18 = v1;
            p0->field_28->vf3(v1, p0->field_20 - v1, 8);
        }
        p1_->field_30->vf3(p0, p1_->field_38, p1_->field_40);
    }
    self->field_10->vf3(p1_, 0x48, 8);
}
