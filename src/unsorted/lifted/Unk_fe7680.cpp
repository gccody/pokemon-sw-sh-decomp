// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>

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
struct Unk_fe7680_Self_80;
struct Unk_fe7680_Self_a8;
struct Unk_2405578_0 {
    virtual ~Unk_2405578_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10(void*, u64);
    virtual void vf11();
    virtual void vf12();
    u8 _8[0x40];
};
struct Unk_2405578_48 {
    virtual ~Unk_2405578_48() {}
    virtual void vf4();
    virtual void vf5();
    virtual void vf2();
    virtual void vf6();
};
struct Unk_2405578_50 {
    virtual void vf6();
    virtual ~Unk_2405578_50() {}
    u8 _58[0x8];
};
struct Unk_2405578_60 {
    virtual void vf60_0();
    virtual void vf60_1();
    virtual void vf60_2();
    virtual void vf60_3();
    virtual void vf60_4();
    virtual void vf60_5();
    virtual void vf60_6();
    virtual void vf60_7();
};
struct Unk_2405578_68 {
    virtual void vf68_0();
    virtual void vf10(void*, u64);
};
struct Unk_2405578_70 {
    virtual void vf70_0();
};
struct Unk_2405578_78 {
    virtual void vf78_0();
};
struct Unk_2405578 : Unk_2405578_0,
                     Unk_2405578_48,
                     Unk_2405578_50,
                     Unk_2405578_60,
                     Unk_2405578_68,
                     Unk_2405578_70,
                     Unk_2405578_78 {
    virtual void vf10(void*, u64);
    ~Unk_2405578();
    Unk_fe7680_Self_80* field_80;
    u8 _88[0x20];
    Unk_fe7680_Self_a8* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_2405578, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2405578, field_a8, 0xa8);
struct Unk_fe7680_Self_80 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_fe7680_S1 {
    virtual void* vf0();
};
struct Unk_fe7680_Self_a8 {
    u64 _0[0x54];
    u64 field_2a0;
};
PKMN_OFFSET_ASSERT(Unk_fe7680_Self_a8, field_2a0, 0x2a0);
struct Unk_fe7680_Arg1_18 {
    u8 field_0;
    u8 field_1[0x7];
    u64 field_8;
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_fe7680_Arg1_18, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_fe7680_Arg1_18, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_fe7680_Arg1_18, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_fe7680_Arg1_18, field_10, 0x10);
struct Unk_fe7680_S0 {
    u64 _0[0xc];
    Unk_fe7680_S1* field_60;
};
PKMN_OFFSET_ASSERT(Unk_fe7680_S0, field_60, 0x60);
struct Unk_fe7680_Arg1 {
    u64 _0[0x3];
    Unk_fe7680_Arg1_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_fe7680_Arg1, field_18, 0x18);
struct Unk_27d1078 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_2405910 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d1078::Unk_GetType());
        return &type;
    }
};
void Unk_6d7ac0(u64, u64, bool);
u8 Unk_1061800_call(void*, u64);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern "C" void* memset(void*, int, unsigned long);
extern "C" void* memcpy(void*, const void*, unsigned long);
void Unk_fe7850(void*, void*);
extern void* Unk_27d1048;
extern u32 Unk_2771620;

// 0x7100fe7680
void Unk_2405578::vf10(void* a0, u64 a1) {
    Unk_fe7680_Arg1* p1_ = static_cast<Unk_fe7680_Arg1*>(a0);
    Unk_fe7680_Self_a8* p0 = field_a8;
    if (p0 != nullptr) {
        Unk_6d7ac0(p0->field_2a0, a1, true);
        u8 r0 = Unk_1061800_call(Unk_27d1048, a1);
        if (r0 <= 1) {
            Unk_fe7680_Self_80* p1 = field_80;
            void* r1 = p1->vf2(0x2944, 1);
            Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
            u64 v0 = r2->field_80;
            if (v0 >= 0x10) {
                abort();
            }
            reinterpret_cast<u64*>(r2)[v0] = reinterpret_cast<u64>(p1);
            ++r2->field_80;
            memset(r1, 0, 0x2944);
            --r2->field_80;
            Unk_fe7680_Arg1_18* p2 = p1_->field_18;
            u8 v1 = p2->field_0;
            void* p3;
            u64 v2;
            if (!(v1 & 1)) {
                p3 = p2->field_1;
                v2 = static_cast<u64>(v1) >> 1;
            } else {
                u64 v3 = p2->field_8;
                void* p4 = p2->field_10;
                p3 = p4;
                v2 = v3;
            }
            memcpy(r1, static_cast<const void*>(p3), v2);
            Unk_fe7680_S0* p5 =
                reinterpret_cast<Unk_fe7680_S0**>(reinterpret_cast<u8*>(this) + 0xb0)[r0];
            if (p5 != nullptr) {
                Unk_fe7680_S1* p6 = p5->field_60;
                if (p6 != nullptr) {
                    void* r3 = p6->vf0();
                    Unk_239a418_Type* p7 = Unk_2405910::Unk_GetType();
                    if (r3 != nullptr) {
                        if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r3), p7)) {
                            Unk_fe7850(reinterpret_cast<u8*>(p6) - 0x50, r1);
                        }
                        if (r1 == nullptr) {
                            return;
                        }
                    }
                }
            }
            p1->vf3(r1, 0x2944, 1);
            return;
        }
    }
}
