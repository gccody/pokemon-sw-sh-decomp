// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_15b7a70;
struct Unk_6a4d50;
struct Unk_b077d0_Time;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
namespace nn {
namespace time {
struct CalendarAdditionalInfo;
}
}  // namespace nn
namespace nn {
namespace time {
struct CalendarTime;
}
}  // namespace nn
namespace nn {
namespace time {
struct LocationName;
}
}  // namespace nn
namespace nn {
namespace time {
struct PosixTime;
}
}  // namespace nn
namespace nn {
namespace time {
struct TimeZoneRule;
}
}  // namespace nn
struct Unk_abf910_S0 {
    u64 _0[0x5];
};
struct Unk_abf910_S1 {
    u64 _0[0x800];
};
struct Unk_abf910_S2 {
    u64 _0[0x2];
};
struct Unk_ac0e70_Self {
    u64 _0[0xb];
    u32 field_58;
};
PKMN_OFFSET_ASSERT(Unk_ac0e70_Self, field_58, 0x58);
struct Unk_ac0e90_Self {
    u64 _0[0x6];
    s64 field_30;
    s64 field_38;
};
PKMN_OFFSET_ASSERT(Unk_ac0e90_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_ac0e90_Self, field_38, 0x38);
struct Unk_ac0e90_S0 {
    u64 _0[0x1];
};
struct Unk_ac0f30_Self {
    u64 _0[0x7];
    s64 field_38;
    s64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_ac0f30_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_ac0f30_Self, field_40, 0x40);
struct Unk_ac0f30_S0 {
    u64 _0[0x1];
};
struct Unk_ac0fd0_Self {
    u64 _0[0x8];
    s64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_ac0fd0_Self, field_40, 0x40);
struct Unk_ac0fd0_S0 {
    u64 _0[0x1];
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23bc550;
struct Unk_ac1050_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23bc550* vf2(u64, u64);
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
struct Unk_23bc550 {
    Unk_23bc550(u64);
    u64 _0[0x1];
    Unk_ac1050_Arg1* field_8;
    Unk_23bc550* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23bc550, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23bc550, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23bc550, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23bc550, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23bc550, field_48, 0x48);
struct Unk_ac1050_Result1_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ac1050_Self {
    u32 field_0;
    u8 _4[0x44];
    u8 field_48[0x800];
    u64 field_848;
};
PKMN_OFFSET_ASSERT(Unk_ac1050_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ac1050_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_ac1050_Self, field_848, 0x848);
struct Unk_ac1050_S0 {
    u64 _0[0x1];
};
struct Unk_ac1050_S1 {
    u64 _0[0x3];
};
namespace nn {
namespace time {
void GetDeviceLocationName(nn::time::LocationName*);
}
}  // namespace nn
namespace nn {
namespace time {
void LoadTimeZoneRule(nn::time::TimeZoneRule*, const nn::time::LocationName&);
}
}  // namespace nn
namespace nn {
namespace time {
void ToPosixTime(s32*,
                 nn::time::PosixTime*,
                 s32,
                 const nn::time::CalendarTime&,
                 const nn::time::TimeZoneRule&);
}
}  // namespace nn
namespace nn {
namespace time {
u64 ToCalendarTimeInUtc(const nn::time::PosixTime&);
}
}  // namespace nn
u64 Unk_6a4d50_getFieldb0(const Unk_6a4d50*);
void Unk_15b7a70_set(Unk_15b7a70*);
bool Unk_1647e00(u64, void*);
u64 Unk_15b8140(const Unk_b077d0_Time*);
extern void* Unk_2778bf8;
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
bool Unk_8e0250(void*, void*);
namespace nn {
namespace time {
void ToCalendarTime(nn::time::CalendarTime*,
                    nn::time::CalendarAdditionalInfo*,
                    const nn::time::PosixTime&);
}
}  // namespace nn
u32 Unk_8dfba0(u64, u32);
extern u32 Unk_2771620;

// 0x7100abf910
u64 Unk_abf910(u64 a0) {
    Unk_abf910_S2 l3;
    Unk_abf910_S1 l1;
    Unk_abf910_S0 l0;
    nn::time::GetDeviceLocationName(reinterpret_cast<nn::time::LocationName*>(&l0));
    nn::time::LoadTimeZoneRule(reinterpret_cast<nn::time::TimeZoneRule*>(&l1),
                               *reinterpret_cast<nn::time::LocationName*>(&l0));
    s32 l2;
    nn::time::ToPosixTime(&l2, reinterpret_cast<nn::time::PosixTime*>(&l3), 2,
                          *reinterpret_cast<nn::time::CalendarTime*>(a0),
                          *reinterpret_cast<nn::time::TimeZoneRule*>(&l1));
    return nn::time::ToCalendarTimeInUtc(*reinterpret_cast<nn::time::PosixTime*>(&l3));
}

// 0x7100ac0e70
u32 Unk_ac0e70(void* a0) {
    Unk_ac0e70_Self* self = static_cast<Unk_ac0e70_Self*>(a0);
    return static_cast<s32>(static_cast<f64>(static_cast<u64>(self->field_58)) * 0.001);
}

// 0x7100ac0e90
bool Unk_ac0e90(void* a0) {
    Unk_ac0e90_Self* self = static_cast<Unk_ac0e90_Self*>(a0);
    void* p0 = Unk_2778bf8;
    if (p0 == nullptr) {
        return false;
    }
    u64 r0 = Unk_6a4d50_getFieldb0(static_cast<const Unk_6a4d50*>(p0));
    if (r0 == 0) {
        return false;
    }
    Unk_ac0e90_S0 l0;
    Unk_15b7a70_set(reinterpret_cast<Unk_15b7a70*>(&l0));
    if (!Unk_1647e00(r0, &l0)) {
        return false;
    }
    u64 r1 = Unk_15b8140(reinterpret_cast<const Unk_b077d0_Time*>(&l0));
    if (self->field_30 >= static_cast<s64>(r1)) {
        return false;
    }
    u32 v0 = static_cast<s64>(r1) < self->field_38;
    return v0 != 0;
}

// 0x7100ac0f30
bool Unk_ac0f30(void* a0) {
    Unk_ac0f30_Self* self = static_cast<Unk_ac0f30_Self*>(a0);
    void* p0 = Unk_2778bf8;
    if (p0 == nullptr) {
        return false;
    }
    u64 r0 = Unk_6a4d50_getFieldb0(static_cast<const Unk_6a4d50*>(p0));
    if (r0 == 0) {
        return false;
    }
    Unk_ac0f30_S0 l0;
    Unk_15b7a70_set(reinterpret_cast<Unk_15b7a70*>(&l0));
    if (!Unk_1647e00(r0, &l0)) {
        return false;
    }
    u64 r1 = Unk_15b8140(reinterpret_cast<const Unk_b077d0_Time*>(&l0));
    if (self->field_38 >= static_cast<s64>(r1)) {
        return false;
    }
    u32 v0 = static_cast<s64>(r1) < self->field_40;
    return v0 != 0;
}

// 0x7100ac0fd0
bool Unk_ac0fd0(void* a0) {
    Unk_ac0fd0_Self* self = static_cast<Unk_ac0fd0_Self*>(a0);
    void* p0 = Unk_2778bf8;
    if (p0 == nullptr) {
        return false;
    }
    u64 r0 = Unk_6a4d50_getFieldb0(static_cast<const Unk_6a4d50*>(p0));
    if (r0 == 0) {
        return false;
    }
    Unk_ac0fd0_S0 l0;
    Unk_15b7a70_set(reinterpret_cast<Unk_15b7a70*>(&l0));
    if (!Unk_1647e00(r0, &l0)) {
        return false;
    }
    u64 r1 = Unk_15b8140(reinterpret_cast<const Unk_b077d0_Time*>(&l0));
    s64 v0 = self->field_40;
    u32 v1 = v0 < static_cast<s64>(r1);
    return v1 != 0;
}

// 0x7100ac1050
bool Unk_ac1050(void* a0, void* a1) {
    Unk_ac1050_Self* self = static_cast<Unk_ac1050_Self*>(a0);
    Unk_ac1050_Arg1* p1_ = static_cast<Unk_ac1050_Arg1*>(a1);
    if (self->field_0 == 0 || self->field_848 != 0x644) {
        return false;
    }
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23bc550* r1 = p1_->vf2(0x190, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_23bc550(reinterpret_cast<u64>(p1_));
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x190;
    r1->field_20 = 0x10;
    --r0->field_80;
    if (r1 == nullptr) {
        return false;
    }
    reinterpret_cast<Unk_ac1050_Result1_48*>(&r1->field_48)->vf2();
    reinterpret_cast<Unk_ac1050_Result1_48*>(&r1->field_48)->vf2();
    bool v3;
    if (self->field_848 == 0x644) {
        bool r2 = Unk_8e0250(r1, self->field_48);
        reinterpret_cast<Unk_ac1050_Result1_48*>(&r1->field_48)->vf3();
        if (r2) {
            void* p0 = Unk_2778bf8;
            if (p0 != nullptr) {
                u64 r3 = Unk_6a4d50_getFieldb0(static_cast<const Unk_6a4d50*>(p0));
                if (r3 != 0) {
                    Unk_ac1050_S0 l0;
                    Unk_15b7a70_set(reinterpret_cast<Unk_15b7a70*>(&l0));
                    if (Unk_1647e00(r3, &l0)) {
                        u64 l2;
                        Unk_ac1050_S1 l3;
                        u64 l1;
                        l1 = Unk_15b8140(reinterpret_cast<const Unk_b077d0_Time*>(&l0));
                        nn::time::ToCalendarTime(
                            reinterpret_cast<nn::time::CalendarTime*>(&l2),
                            reinterpret_cast<nn::time::CalendarAdditionalInfo*>(&l3),
                            *reinterpret_cast<nn::time::PosixTime*>(&l1));
                        u64 v1 = l2;
                        u32 r4 = Unk_8dfba0(reinterpret_cast<u64>(r1), 0x10);
                        u32 r5 = Unk_8dfba0(reinterpret_cast<u64>(r1), 0x11);
                        if ((r5 | r4) != 0) {
                            s64 v2 = static_cast<s64>(v1 << 0x18) >> 0x38;
                            v3 = (r4 <= static_cast<u32>(v2) & r5 >= static_cast<u32>(v2)) != 0;
                        } else {
                            v3 = true;
                        }
                    } else {
                        v3 = false;
                    }
                } else {
                    v3 = false;
                }
            } else {
                v3 = false;
            }
        } else {
            v3 = false;
        }
    } else {
        reinterpret_cast<Unk_ac1050_Result1_48*>(&r1->field_48)->vf3();
        v3 = false;
    }
    reinterpret_cast<Unk_ac1050_Result1_48*>(&r1->field_48)->vf3();
    return v3;
}
