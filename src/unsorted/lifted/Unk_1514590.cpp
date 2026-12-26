// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_15106e0;
struct Unk_23f4660;
struct Unk_5cfaf0_Name;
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
struct Unk_1514590_Self_68_60 {
    virtual void* vf0();
};
struct Unk_1514590_Self_68;
struct Unk_1514590_Self {
    u64 _0[0xd];
    Unk_1514590_Self_68* field_68;
    u8 _70[0x8];
    void* field_78;
    void* field_80;
};
PKMN_OFFSET_ASSERT(Unk_1514590_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1514590_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1514590_Self, field_80, 0x80);
struct Unk_1514590_Self_68 {
    u64 _0[0xc];
    Unk_1514590_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1514590_Self_68, field_60, 0x60);
struct Unk_24471b8 {
    static void* Unk_GetType();
};
struct Unk_1514d70_Self_4c0_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1514d70_Local58_18;
struct Unk_1514d70_Local58 {
    u64* field_0;
    u8 _8[0x10];
    Unk_1514d70_Local58_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1514d70_Local58, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1514d70_Local58, field_18, 0x18);
struct Unk_5cfad0_Literal {
    Unk_1514d70_Local58 Unk_5cfad0() const;
};
struct Unk_1514d70_Local58_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1514d70_Self_4c0;
struct Unk_1514d70_Self {
    u64 _0[0x98];
    Unk_1514d70_Self_4c0* field_4c0;
    u8 _4c8[0x104];
    u32 field_5cc;
};
PKMN_OFFSET_ASSERT(Unk_1514d70_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_1514d70_Self, field_5cc, 0x5cc);
struct Unk_1514d70_Self_4c0_58;
struct Unk_1514d70_Self_4c0 {
    u64 _0[0xb];
    Unk_1514d70_Self_4c0_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_1514d70_Self_4c0, field_58, 0x58);
struct Unk_1514d70_Self_4c0_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1514d70_Self_4c0_58, field_48, 0x48);
struct Unk_1514d70_Local58_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1514d70_Local58_18, field_48, 0x48);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_2406590;
struct Unk_1516da0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_2406590* vf2(u64, u64);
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
struct Unk_1516da0_Arg2_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2406590 {
    Unk_2406590(void*, u64, void*);
    u64 _0[0x1];
    Unk_1516da0_Arg1* field_8;
    Unk_2406590* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_2406590, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2406590, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2406590, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2406590, field_20, 0x20);
struct Unk_1516da0_Arg2_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1516da0_Arg2_0, field_48, 0x48);
struct Unk_1516f10_Self_70;
struct Unk_1516f10_Local40_18;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_1516f10_Self_70* field_0;
    u64 field_8;
    u64 field_10;
    Unk_1516f10_Local40_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_18, 0x18);
struct Unk_1516f10_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1516f10_Self_60;
struct Unk_2447498;
struct Unk_1516f10_Self {
    u64 _0[0xc];
    Unk_1516f10_Self_60* field_60;
    u8 _68[0x8];
    Unk_1516f10_Self_70* field_70;
    Unk_2447498* field_78;
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_1516f10_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1516f10_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1516f10_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1516f10_Self, field_80, 0x80);
struct Unk_a7bb80_Views;
struct Unk_1516f10_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_1516f10_Self_60_60, field_4f8, 0x4f8);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
};
struct Unk_2447498;
struct Unk_1516f10_Local40_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1516f10_Self_60 {
    u64 _0[0xc];
    Unk_1516f10_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1516f10_Self_60, field_60, 0x60);
struct Unk_1516f10_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1516f10_Self_70, field_48, 0x48);
struct Unk_1516f10_Local40_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1516f10_Local40_18, field_48, 0x48);
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
struct Unk_2406410;
struct Unk_1517f90_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_2406410* vf2(u64, u64);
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
struct Unk_1517f90_Arg3_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2406410 {
    Unk_2406410(bool, void*, u64, void*);
    u64 _0[0x1];
    Unk_1517f90_Arg1* field_8;
    Unk_2406410* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_2406410, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2406410, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2406410, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2406410, field_20, 0x20);
struct Unk_1517f90_Arg3_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1517f90_Arg3_0, field_48, 0x48);
struct Unk_1518380_Self_68_60 {
    virtual void* vf0();
};
struct Unk_1518380_Self_68;
struct Unk_1518380_Self {
    u64 _0[0xd];
    Unk_1518380_Self_68* field_68;
    u8 _70[0x8];
    void* field_78;
    void* field_80;
};
PKMN_OFFSET_ASSERT(Unk_1518380_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1518380_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1518380_Self, field_80, 0x80);
struct Unk_1518380_Self_68 {
    u64 _0[0xc];
    Unk_1518380_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1518380_Self_68, field_60, 0x60);
struct Unk_151bc60_S1 {
    virtual void vf0();
};
struct Unk_151bc60_S2;
struct Unk_151bc60_S0 {
    u64 _0[0x1];
    Unk_151bc60_S1* field_8;
    Unk_151bc60_S2* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_151bc60_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_151bc60_S0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_151bc60_S0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_151bc60_S0, field_20, 0x20);
struct Unk_151bc60_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_151bc60_Self {
    u64 _0[0x1a];
    u32 field_d0;
    u8 _d4[0x4];
    u64 field_d8;
    u8 field_e0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_151bc60_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_151bc60_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_151bc60_Self, field_e0, 0xe0);
bool Unk_1514fe0_call(void*);
bool Unk_eb7790(void*);
void Unk_15106e0_setField6c(Unk_15106e0*, u32);
bool Unk_e807d0(Unk_23f4660*);
struct Unk_239a418;
void Unk_1516330(Unk_239a418*, void*, bool);
bool Unk_ea4760(const void*, u64);
void Unk_1502120(const Unk_5cfaf0_Name&);
extern Unk_5cfad0_Literal Unk_2447598 __attribute__((visibility("hidden")));
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
void Unk_1515140(void*);
void Unk_1514e50(void*);
bool Unk_eb7830(void*);
bool Unk_7c2db0(void*, u32);
extern u64 Unk_27f1ce8;

// 0x7101514590
bool Unk_1514590(void* a0) {
    Unk_1514590_Self* self = static_cast<Unk_1514590_Self*>(a0);
    if (!Unk_1514fe0_call(self->field_78)) {
        return false;
    }
    if (!Unk_eb7790(self->field_80)) {
        return false;
    }
    Unk_1514590_Self_68* p0 = self->field_68;
    void* p2;
    if (p0 != nullptr) {
        Unk_1514590_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            void* r1 = Unk_24471b8::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                            static_cast<Unk_239a418_Type*>(r1))) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<u8*>(p1) - 0x50;
            }
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = nullptr;
    }
    Unk_15106e0_setField6c(static_cast<Unk_15106e0*>(p2), 2);
    return true;
}

// 0x7101514d70
bool Unk_1514d70(void* a0, void* a1) {
    Unk_1514d70_Self* self = static_cast<Unk_1514d70_Self*>(a0);
    if (Unk_e807d0(reinterpret_cast<Unk_23f4660*>(self))) {
        Unk_1514d70_Self_4c0_58* p0 = self->field_4c0->field_58;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_1514d70_Self_4c0_58_48*>(&p0->field_48)->vf2();
        }
        u64 l0;
        l0 = 0;
        Unk_1514d70_Local58 l1;
        l1.field_0 = &l0;
        Unk_1516330(reinterpret_cast<Unk_239a418*>(p0), &l1, 0);
        u64 v0 = l0;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_1514d70_Self_4c0_58_48*>(&p0->field_48)->vf3();
        }
        if (v0 == 0 && Unk_ea4760(static_cast<const void*>(a1), 0x2000000000000)) {
            new (&l1) Unk_1514d70_Local58((&Unk_2447598)->Unk_5cfad0());
            Unk_1502120(*reinterpret_cast<Unk_5cfaf0_Name*>(&l1));
            Unk_1514d70_Local58_18* p1 = l1.field_18;
            if (p1 != nullptr) {
                reinterpret_cast<Unk_1514d70_Local58_18_48*>(&p1->field_48)->vf3();
                l1.field_18 = nullptr;
            }
            self->field_5cc = 1;
            return true;
        }
    }
    return false;
}

// 0x7101516da0
Unk_2406590* Unk_1516da0(void*, void* a1, void* a2, void* a3, void* a4) {
    Unk_1516da0_Arg1* p1_ = static_cast<Unk_1516da0_Arg1*>(a1);
    Unk_1516da0_Arg2_0** p2_ = static_cast<Unk_1516da0_Arg2_0**>(a2);
    u64* p3_ = static_cast<u64*>(a3);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_2406590* r1 = p1_->vf2(0x2a0, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    Unk_1516da0_Arg2_0* p0 = *p2_;
    Unk_1516da0_Arg2_0* l0;
    l0 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1516da0_Arg2_0_48*>(&p0->field_48)->vf2();
    }
    new (r1) Unk_2406590(&l0, *p3_, a4);
    Unk_1516da0_Arg2_0* p1 = l0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1516da0_Arg2_0_48*>(&p1->field_48)->vf3();
        l0 = nullptr;
    }
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x2a0;
    r1->field_20 = 0x10;
    --r0->field_80;
    return r1;
}

// 0x7101516f10
void Unk_1516f10(void* a0) {
    Unk_1516f10_Self* self = static_cast<Unk_1516f10_Self*>(a0);
    Unk_d0c0_String l0("execute");
    Unk_1516f10_Self_70* p0 = self->field_70;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1516f10_Self_70_48*>(&p0->field_48)->vf3();
        self->field_70 = nullptr;
    }
    self->field_70 = l0.field_0;
    Unk_1516f10_Self_60_60* p1 = self->field_60->field_60;
    Unk_239a418_Type* r0 = p1->vf0();
    Unk_239a418_Type* p2 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p3 = r0;
    for (;;) {
        if (p3 == p2) {
            break;
        }
        Unk_239a418_Type* p4 = p3->field_0;
        p3 = p4;
    }
    Unk_a7bb80_Views* p5 = p1->field_4f8;
    l0.field_0 = reinterpret_cast<Unk_1516f10_Self_70*>(0x1e5b5b2eb6bc8833);
    l0.field_8 = reinterpret_cast<u64>("ViewTop");
    l0.field_10 = 7;
    l0.field_18 = nullptr;
    Unk_2447498* r1 = p5->Unk_a7bb80<Unk_2447498>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_1516f10_Local40_18* p6 = l0.field_18;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_1516f10_Local40_18_48*>(&p6->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_78 = r1;
    if (r1 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_1515140(r1);
    Unk_1514e50(self->field_78);
    self->field_80 = 0;
}

// 0x7101517f90
Unk_2406410* Unk_1517f90(void*, void* a1, void* a2, void* a3, void* a4, void* a5) {
    Unk_1517f90_Arg1* p1_ = static_cast<Unk_1517f90_Arg1*>(a1);
    u8* p2_ = static_cast<u8*>(a2);
    Unk_1517f90_Arg3_0** p3_ = static_cast<Unk_1517f90_Arg3_0**>(a3);
    u64* p4_ = static_cast<u64*>(a4);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_2406410* r1 = p1_->vf2(0x300, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    u8 v1 = *p2_;
    Unk_1517f90_Arg3_0* p0 = *p3_;
    Unk_1517f90_Arg3_0* l0;
    l0 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1517f90_Arg3_0_48*>(&p0->field_48)->vf2();
    }
    new (r1) Unk_2406410(v1 != 0, &l0, *p4_, a5);
    Unk_1517f90_Arg3_0* p1 = l0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1517f90_Arg3_0_48*>(&p1->field_48)->vf3();
        l0 = nullptr;
    }
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x300;
    r1->field_20 = 0x10;
    --r0->field_80;
    return r1;
}

// 0x7101518380
bool Unk_1518380(void* a0) {
    Unk_1518380_Self* self = static_cast<Unk_1518380_Self*>(a0);
    if (!Unk_1514fe0_call(self->field_78)) {
        return false;
    }
    if (!Unk_eb7830(self->field_80)) {
        return false;
    }
    Unk_1518380_Self_68* p0 = self->field_68;
    void* p2;
    if (p0 != nullptr) {
        Unk_1518380_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            void* r1 = Unk_24471b8::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                            static_cast<Unk_239a418_Type*>(r1))) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<u8*>(p1) - 0x50;
            }
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = nullptr;
    }
    Unk_15106e0_setField6c(static_cast<Unk_15106e0*>(p2), 4);
    return true;
}

// 0x710151bc60
bool Unk_151bc60(void* a0) {
    Unk_151bc60_Self* self = static_cast<Unk_151bc60_Self*>(a0);
    if (self->field_d8 == 0) {
        return true;
    }
    if (!Unk_7c2db0(self->field_e0, 0)) {
        return false;
    }
    u32 v0 = self->field_d0;
    if (v0 >= 5) {
        abort();
    }
    Unk_151bc60_S0* p0 = reinterpret_cast<Unk_151bc60_S0*>(
        static_cast<u8*>(reinterpret_cast<void*>(Unk_27f1ce8)) + (static_cast<u64>(v0) << 5));
    p0->field_8->vf0();
    p0->field_8 = nullptr;
    p0->field_10->vf3(p0->field_18, p0->field_20, 8);
    p0->field_18 = 0;
    p0->field_20 = 0;
    p0->field_10 = nullptr;
    self->field_d8 = 0;
    return true;
}
