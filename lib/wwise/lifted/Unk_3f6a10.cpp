// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_3ff910;
struct Unk_3ffcb0;
struct Unk_3ffd50;
namespace nn { namespace os { struct ConditionVariableType; } }
namespace nn { namespace os { struct MutexType; } }
struct Unk_3f6a10_Self {
    void* field_0;
    u32 field_8;
    u32 field_c;
    u32 field_10;
    u8 _14[0x4];
    void* field_18;
    u32 field_20;
    u32 field_24;
    u32 field_28;
    u8 _2c[0xa4];
    u64 field_d0;
    u64 field_d8;
    u8 _e0[0xa0];
    u64 field_180;
    u64 field_188;
};
PKMN_OFFSET_ASSERT(Unk_3f6a10_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3f6a10_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3f6a10_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_3f6a10_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3f6a10_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_3f6a10_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_3f6a10_Self, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_3f6a10_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_3f6a10_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_3f6a10_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_3f6a10_Self, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_3f6a10_Self, field_188, 0x188);
struct Unk_3f91c0_Arg2 {
    u8 _0[0x19];
    u8 field_19;
    u8 _1a[0x2];
    u32 field_1c;
};
PKMN_OFFSET_ASSERT(Unk_3f91c0_Arg2, field_19, 0x19);
PKMN_OFFSET_ASSERT(Unk_3f91c0_Arg2, field_1c, 0x1c);
struct Unk_3045e0_Result {
    s64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u32 field_20;
};
PKMN_OFFSET_ASSERT(Unk_3045e0_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3045e0_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3045e0_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3045e0_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_3045e0_Result, field_20, 0x20);
struct Unk_24df330_Data_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u32 vf3(u32, u32, void*, void*, void*);
};
struct Unk_3f91c0_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void*);
};
struct Unk_3fa380_Result {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x18];
    Unk_3045e0_Result* field_20;
    u8 _28[0x40];
    u8 field_68;
    u8 field_69;
    u8 _6a[0x2];
    bool field_6c;
};
PKMN_OFFSET_ASSERT(Unk_3fa380_Result, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_3fa380_Result, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_3fa380_Result, field_69, 0x69);
PKMN_OFFSET_ASSERT(Unk_3fa380_Result, field_6c, 0x6c);
struct Unk_3f91c0_Arg3 {
    f32 field_0;
    u8 _4[0x9];
    u8 field_d;
};
PKMN_OFFSET_ASSERT(Unk_3f91c0_Arg3, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3f91c0_Arg3, field_d, 0xd);
struct Unk_24df338_Data {
    void* field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_24df338_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_24df338_Data, field_8, 0x8);
struct Unk_3f91c0_S0 {
    u8 _0[0x608];
    Unk_3f91c0_S1* field_608;
};
PKMN_OFFSET_ASSERT(Unk_3f91c0_S0, field_608, 0x608);
struct Unk_3f9f20_Arg2 {
    u8 _0[0x19];
    u8 field_19;
    u8 _1a[0x6];
    u32 field_20;
};
PKMN_OFFSET_ASSERT(Unk_3f9f20_Arg2, field_19, 0x19);
PKMN_OFFSET_ASSERT(Unk_3f9f20_Arg2, field_20, 0x20);
struct Unk_3f9f20_Result1;
struct Unk_3f9f20_S1;
struct Unk_3f9f20_S0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual Unk_3f9f20_Result1* vf7(void*, u32, u32, u32, void*);
    u8 _8[0x600];
    Unk_3f9f20_S1* field_608;
};
PKMN_OFFSET_ASSERT(Unk_3f9f20_S0, field_608, 0x608);
struct Unk_3f9f20_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void*);
};
struct Unk_3f9f20_Result1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x18];
    Unk_3045e0_Result* field_20;
    u8 _28[0x40];
    u8 field_68;
    u8 field_69;
    u8 _6a[0x2];
    bool field_6c;
};
PKMN_OFFSET_ASSERT(Unk_3f9f20_Result1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_3f9f20_Result1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_3f9f20_Result1, field_69, 0x69);
PKMN_OFFSET_ASSERT(Unk_3f9f20_Result1, field_6c, 0x6c);
struct Unk_3fb3e0_Self {
    u8 _0[0x50];
    void* field_50;
    u8 _58[0x12];
    u8 field_6a;
};
PKMN_OFFSET_ASSERT(Unk_3fb3e0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_3fb3e0_Self, field_6a, 0x6a);
struct Unk_2385ba8_0 {
    virtual ~Unk_2385ba8_0();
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
    u8 _8[0x68];
};
struct Unk_2385ba8_70 {
    virtual void vf70_0();
    virtual void vf70_1();
    virtual void vf70_2();
    virtual void vf70_3();
    virtual void vf70_4();
    virtual void vf70_5();
    virtual void vf70_6();
    virtual void vf70_7();
    virtual void vf70_8();
    virtual void vf70_9();
    virtual void vf70_10();
    virtual void vf70_11();
    virtual void vf70_12();
    virtual void vf70_13();
};
struct Unk_2385ba8 : Unk_2385ba8_0, Unk_2385ba8_70 {
    ~Unk_2385ba8();
    Unk_2385ba8() {}
};
struct Unk_3fc0a0_Self {
    u8 _0[0x50];
    void* field_50;
    u8 _58[0x12];
    u8 field_6a;
};
PKMN_OFFSET_ASSERT(Unk_3fc0a0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_3fc0a0_Self, field_6a, 0x6a);
struct Unk_2385cf8_0 {
    virtual ~Unk_2385cf8_0();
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
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    u8 _8[0x68];
};
struct Unk_2385cf8_70 {
    virtual void vf70_0();
    virtual void vf70_1();
    virtual void vf70_2();
    virtual void vf70_3();
    virtual void vf70_4();
    virtual void vf70_5();
    virtual void vf70_6();
    virtual void vf70_7();
    virtual void vf70_8();
    virtual void vf70_9();
    virtual void vf70_10();
    virtual void vf70_11();
    virtual void vf70_12();
    virtual void vf70_13();
    virtual void vf70_14();
    virtual void vf70_15();
    virtual void vf70_16();
    virtual void vf70_17();
};
struct Unk_2385cf8 : Unk_2385cf8_0, Unk_2385cf8_70 {
    ~Unk_2385cf8();
    Unk_2385cf8() {}
};
struct Unk_3ff8c0_Self {
    u8 _0[0x8];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_3ff8c0_Self, field_8, 0x8);
struct Unk_2385ed8 {
    virtual ~Unk_2385ed8();
    Unk_2385ed8() {}
};
struct Unk_3ff9c0_Self {
    u8 _0[0x1e0];
    u8 field_1e0[0x20];
    u8 field_200[0x18];
    u8 field_218[0x20];
    u8 field_238[0x8];
};
PKMN_OFFSET_ASSERT(Unk_3ff9c0_Self, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_3ff9c0_Self, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_3ff9c0_Self, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_3ff9c0_Self, field_238, 0x238);
struct Unk_2385ef8 {
    virtual ~Unk_2385ef8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    Unk_2385ef8() {}
};
struct Unk_3ffc50_Self {
    u8 _0[0x1e0];
    u8 field_1e0[0x20];
    u8 field_200[0x8];
    u32 field_208;
};
PKMN_OFFSET_ASSERT(Unk_3ffc50_Self, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_3ffc50_Self, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_3ffc50_Self, field_208, 0x208);
struct Unk_3ffd90_Self {
    u8 _0[0x200];
    u8 field_200[0xc];
    u32 field_20c;
    u8 field_210;
};
PKMN_OFFSET_ASSERT(Unk_3ffd90_Self, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_3ffd90_Self, field_20c, 0x20c);
PKMN_OFFSET_ASSERT(Unk_3ffd90_Self, field_210, 0x210);
struct Unk_3ffea0_Arg1 {
    u8 _0[0x8];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_3ffea0_Arg1, field_8, 0x8);
struct Unk_3ffea0_Self {
    u8 _0[0x218];
    u8 field_218[0x20];
    u8 field_238[0x8];
};
PKMN_OFFSET_ASSERT(Unk_3ffea0_Self, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_3ffea0_Self, field_238, 0x238);
struct Unk_400590_Self {
    u8 _0[0x28];
    u8 field_28[0x28];
    void* field_50;
    u8 _58[0x10];
    u8 field_68;
    u8 _69[0x3];
    bool field_6c;
    u8 _6d[0x43];
    u64 field_b0;
    bool field_b8;
};
PKMN_OFFSET_ASSERT(Unk_400590_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_400590_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_400590_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_400590_Self, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_400590_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_400590_Self, field_b8, 0xb8);
struct Unk_400620_Self {
    u8 _0[0x28];
    u8 field_28[0x28];
    void* field_50;
    u8 _58[0x58];
    u64 field_b0;
    bool field_b8;
};
PKMN_OFFSET_ASSERT(Unk_400620_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_400620_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_400620_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_400620_Self, field_b8, 0xb8);
struct Unk_4008d0_Self {
    u8 _0[0x28];
    u8 field_28[0x88];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_4008d0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_4008d0_Self, field_b0, 0xb0);
struct Unk_4008d0_Arg1 {
    u8 _0[0x14];
    u8 field_14;
};
PKMN_OFFSET_ASSERT(Unk_4008d0_Arg1, field_14, 0x14);
struct Unk_401260_Self {
};
struct Unk_23862c0 {
    virtual ~Unk_23862c0();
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
    Unk_23862c0() {}
};
struct Unk_401d20_Self {
    u8 _0[0x28];
    u8 field_28[0x28];
    void* field_50;
    u8 _58[0x58];
    u8 field_b0[0x8];
    u64 field_b8;
    u64 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_401d20_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_401d20_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_401d20_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_401d20_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_401d20_Self, field_c0, 0xc0);
struct Unk_401e70_Self {
    u8 _0[0x28];
    u8 field_28[0x28];
    void* field_50;
    u8 _58[0x10];
    u8 field_68;
    u8 _69[0x3];
    bool field_6c;
    u8 _6d[0x43];
    u8 field_b0[0x8];
    u64 field_b8;
    u64 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_401e70_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_401e70_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_401e70_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_401e70_Self, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_401e70_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_401e70_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_401e70_Self, field_c0, 0xc0);
extern "C" void* memset(void*, int, unsigned long);
Unk_3045e0_Result* Unk_3045e0(s32, u64);
void Unk_3047c0(s32, void*);
Unk_3fa380_Result* Unk_3fa380(void*, u64, u32, u64, u64, void*);
u32 Unk_3fb270(void*, u64, u32, void*, u32);
extern u32 Unk_2385a38;
extern Unk_24df330_Data_0* Unk_24df330;
extern Unk_24df338_Data Unk_24df338;
void Unk_3ffcb0_call(Unk_3ffcb0*);
void Unk_3fb170(void*);
void Unk_3ffd50_call(Unk_3ffd50*);
namespace nn { namespace os { void FinalizeConditionVariable(nn::os::ConditionVariableType*); }}
namespace nn { namespace os { void FinalizeMutex(nn::os::MutexType*); }}
namespace nn { namespace os { void LockMutex(nn::os::MutexType*); }}
namespace nn { namespace os { void UnlockMutex(nn::os::MutexType*); }}
namespace nn { namespace os { void SignalConditionVariable(nn::os::ConditionVariableType*); }}
namespace nn { namespace os { void BroadcastConditionVariable(nn::os::ConditionVariableType*); }}
void Unk_3fbc10(void*, u32);
void Unk_3ff910_call(Unk_3ff910*);
void Unk_3ffe40(void*, void*);
void Unk_3fbd50(void*, void*, bool);
void Unk_3fbe70(void*, u32);
void Unk_3fa180(void*);
void Unk_4020c0(void*, void*, u32);

// 0x71003f6a10
void Unk_3f6a10(void* a0) {
    Unk_3f6a10_Self* self = static_cast<Unk_3f6a10_Self*>(a0);
    if (self->field_8 != 0) {
        u32 v0 = self->field_10;
        if (v0 != 0) {
            u64 v1 = 0;
            u32 v2 = v0;
            do {
                void* p0 = reinterpret_cast<void*>(static_cast<u64*>(self->field_0)[v1]);
                u32 v4;
                if (p0 != nullptr) {
                    memset(p0, 0, static_cast<u64>(self->field_8 << 2));
                    u32 v3 = self->field_10;
                    v4 = v3;
                } else {
                    v4 = v2;
                }
                v1 = v1 + 1;
                v2 = v4;
            } while (v1 < static_cast<u64>(v2));
        }
    }
    self->field_c = 0;
    if (self->field_20 != 0) {
        u32 v5 = self->field_28;
        if (v5 != 0) {
            u64 v6 = 0;
            u32 v7 = v5;
            do {
                void* p1 = reinterpret_cast<void*>(static_cast<u64*>(self->field_18)[v6]);
                u32 v9;
                if (p1 != nullptr) {
                    memset(p1, 0, static_cast<u64>(self->field_20 << 2));
                    u32 v8 = self->field_28;
                    v9 = v8;
                } else {
                    v9 = v7;
                }
                v6 = v6 + 1;
                v7 = v9;
            } while (v6 < static_cast<u64>(v7));
        }
    }
    self->field_24 = 0;
    self->field_d0 = 0;
    self->field_d8 = 0;
    self->field_180 = 0;
    self->field_188 = 0;
}

// 0x71003f91c0
u32 Unk_3f91c0(void*, u32 a1, void* a2, void* a3, u64 a4, void* a5, u32 a6) {
    Unk_3f91c0_Arg2* p2_ = static_cast<Unk_3f91c0_Arg2*>(a2);
    Unk_3f91c0_Arg3* p3_ = static_cast<Unk_3f91c0_Arg3*>(a3);
    u64* p5_ = static_cast<u64*>(a5);
    if (!(p3_->field_0 >= 0.0f) || p3_->field_d > 0x64) {
        return 0x1f;
    }
    u32 v1;
    if (p2_ != nullptr) {
        u32 v0 = p2_->field_1c;
        p2_->field_19 = 1;
        v1 = v0;
    } else {
        v1 = static_cast<u32>(-1);
    }
    Unk_3045e0_Result* r0 = Unk_3045e0(Unk_2385a38, 0x28);
    if (r0 != nullptr) {
        r0->field_18 = 0;
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) + 0x20) = 0;
        r0->field_8 = 0;
        r0->field_10 = 0;
        r0->field_0 = 0;
        u8 l0;
        l0 = a6 & 1;
        u32 r1 = Unk_24df330->vf3(a1, 0, p2_, &l0, r0);
        if (r1 != 1 || (l0 != 0 && r0->field_0 <= 0)) {
            Unk_3047c0(Unk_2385a38, r0);
            return r1 == 0x42 ? r1 : 2;
        }
        u32 v2 = r0->field_20;
        if (Unk_24df338.field_8 > v2) {
            Unk_3f91c0_S0* p0 = reinterpret_cast<Unk_3f91c0_S0*>(static_cast<u64*>(Unk_24df338.field_0)[v2]);
            if (p0 != nullptr) {
                u64 l1;
                l1 = 0;
                Unk_3fa380_Result* r2 = Unk_3fa380(p0, reinterpret_cast<u64>(r0), v1, reinterpret_cast<u64>(p3_), a4, &l1);
                u8 v3 = l0;
                if (r2 != nullptr) {
                    if (v3 != 0) {
                        r2->field_20 = r0;
                        r2->field_69 = 1;
                    } else {
                        if (Unk_3fb270(r2, reinterpret_cast<u64>(r0), a1, p2_, 0) != 1) {
                            r2->field_68 = 1;
                            r2->field_6c = false;
                            r2->vf3();
                            return 2;
                        }
                    }
                    *p5_ = l1;
                    return 1;
                }
                if (v3 != 0) {
                    p0->field_608->vf2(r0);
                }
            }
        }
        Unk_3047c0(Unk_2385a38, r0);
    }
    return 2;
}

// 0x71003f9f20
u32 Unk_3f9f20(void*, u32 a1, void* a2, u32 a3, void* a4) {
    Unk_3f9f20_Arg2* p2_ = static_cast<Unk_3f9f20_Arg2*>(a2);
    u64* p4_ = static_cast<u64*>(a4);
    p2_->field_19 = 1;
    u32 v0 = Unk_2385a38;
    Unk_3045e0_Result* r0 = Unk_3045e0(v0, 0x28);
    if (r0 == nullptr) {
        return 2;
    }
    r0->field_18 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) + 0x20) = 0;
    r0->field_8 = 0;
    r0->field_10 = 0;
    r0->field_0 = 0;
    u8 l0;
    l0 = 0;
    Unk_24df330_Data_0* p0 = Unk_24df330;
    u32 r1 = p0->vf3(a1, 0, p2_, &l0, r0);
    u32 v1 = p2_->field_20;
    u32 v2 = v1 == 0 ? 2 : r1;
    if (v2 != 1 || (l0 != 0 && r0->field_0 <= 0)) {
        u32 v3 = Unk_2385a38;
        Unk_3047c0(v3, r0);
        return v2 == 0x42 ? v2 : 2;
    }
    u32 v4 = r0->field_20;
    u32 v5 = Unk_24df338.field_8;
    if (v5 > v4) {
        void* p1 = Unk_24df338.field_0;
        Unk_3f9f20_S0* p2 = reinterpret_cast<Unk_3f9f20_S0*>(static_cast<u64*>(p1)[v4]);
        if (p2 != nullptr) {
            u64 l1;
            l1 = 0;
            Unk_3f9f20_Result1* r2 = p2->vf7(r0, a1, v1, a3, &l1);
            u8 v6 = l0;
            if (r2 != nullptr) {
                if (v6 != 0) {
                    r2->field_20 = r0;
                    r2->field_69 = 1;
                } else {
                    u32 r3 = Unk_3fb270(r2, reinterpret_cast<u64>(r0), a1, p2_, 0);
                    if (r3 != 1) {
                        r2->field_68 = 1;
                        r2->field_6c = false;
                        r2->vf3();
                        return 2;
                    }
                }
                u64 v7 = l1;
                *p4_ = v7;
                return 1;
            }
            if (v6 != 0) {
                Unk_3f9f20_S1* p3 = p2->field_608;
                p3->vf2(r0);
            }
        }
    }
    u32 v8 = Unk_2385a38;
    Unk_3047c0(v8, r0);
    return 2;
}

// 0x71003fb3e0
void Unk_3fb3e0(void* a0) {
    Unk_3fb3e0_Self* self = static_cast<Unk_3fb3e0_Self*>(a0);
    new (self) Unk_2385ba8;
    if (self->field_6a != 0) {
        Unk_3ffcb0_call(static_cast<Unk_3ffcb0*>(self->field_50));
    }
    Unk_3fb170(self);
}

// 0x71003fc0a0
void Unk_3fc0a0(void* a0) {
    Unk_3fc0a0_Self* self = static_cast<Unk_3fc0a0_Self*>(a0);
    new (self) Unk_2385cf8;
    if (self->field_6a != 0) {
        Unk_3ffd50_call(static_cast<Unk_3ffd50*>(self->field_50));
    }
    Unk_3fb170(self);
}

// 0x71003ff8c0
void Unk_3ff8c0(void* a0) {
    Unk_3ff8c0_Self* self = static_cast<Unk_3ff8c0_Self*>(a0);
    new (self) Unk_2385ed8;
    self->field_8 = 0;
}

// 0x71003ff9c0
void Unk_3ff9c0(void* a0) {
    Unk_3ff9c0_Self* self = static_cast<Unk_3ff9c0_Self*>(a0);
    new (self) Unk_2385ef8;
    nn::os::FinalizeConditionVariable(reinterpret_cast<nn::os::ConditionVariableType*>(self->field_238));
    nn::os::FinalizeMutex(reinterpret_cast<nn::os::MutexType*>(self->field_218));
    nn::os::FinalizeConditionVariable(reinterpret_cast<nn::os::ConditionVariableType*>(self->field_200));
    nn::os::FinalizeMutex(reinterpret_cast<nn::os::MutexType*>(self->field_1e0));
}

// 0x71003ffc50
void Unk_3ffc50(void* a0) {
    Unk_3ffc50_Self* self = static_cast<Unk_3ffc50_Self*>(a0);
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_1e0));
    u32 v0 = self->field_208;
    self->field_208 = v0 + 1;
    if (v0 != 0) {
        nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_1e0));
        return;
    }
    nn::os::SignalConditionVariable(reinterpret_cast<nn::os::ConditionVariableType*>(self->field_200));
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_1e0));
}

// 0x71003ffd90
void Unk_3ffd90(void* a0) {
    Unk_3ffd90_Self* self = static_cast<Unk_3ffd90_Self*>(a0);
    if (self->field_210 == 0) {
        return;
    }
    self->field_210 = 0;
    if (self->field_20c == 0) {
        return;
    }
    nn::os::SignalConditionVariable(reinterpret_cast<nn::os::ConditionVariableType*>(self->field_200));
}

// 0x71003ffea0
void Unk_3ffea0(u64 a0, void* a1) {
    Unk_3ffea0_Arg1* p1_ = static_cast<Unk_3ffea0_Arg1*>(a1);
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(reinterpret_cast<Unk_3ffea0_Self*>(a0)->field_218));
    p1_->field_8 = 0;
    nn::os::BroadcastConditionVariable(reinterpret_cast<nn::os::ConditionVariableType*>(reinterpret_cast<Unk_3ffea0_Self*>(a0)->field_238));
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(reinterpret_cast<Unk_3ffea0_Self*>(a0)->field_218));
}

// 0x7100400590
void Unk_400590(void* a0) {
    Unk_400590_Self* self = static_cast<Unk_400590_Self*>(a0);
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_28));
    self->field_68 = 1;
    self->field_6c = false;
    Unk_3fbc10(self, 3);
    if (self->field_b0 != 0) {
        self->field_b8 = true;
        Unk_3ff910_call(reinterpret_cast<Unk_3ff910*>(self));
        nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_28));
        Unk_3ffe40(self->field_50, self);
        self->field_b8 = false;
        nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_28));
    }
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_28));
}

// 0x7100400620
void Unk_400620(void* a0) {
    Unk_400620_Self* self = static_cast<Unk_400620_Self*>(a0);
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_28));
    Unk_3fbc10(self, 3);
    if (self->field_b0 != 0) {
        self->field_b8 = true;
        Unk_3ff910_call(reinterpret_cast<Unk_3ff910*>(self));
        nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_28));
        Unk_3ffe40(self->field_50, self);
        nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_28));
        self->field_b8 = false;
    }
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_28));
}

// 0x71004008d0
u32 Unk_4008d0(void* a0, void* a1, u32 a2) {
    Unk_4008d0_Self* self = static_cast<Unk_4008d0_Self*>(a0);
    Unk_4008d0_Arg1* p1_ = static_cast<Unk_4008d0_Arg1*>(a1);
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_28));
    Unk_4008d0_Arg1* p0;
    if (p1_ != nullptr) {
        bool v1;
        if (a2 == 1) {
            u8 v0 = p1_->field_14;
            v1 = (v0 & 7) != 2;
        } else {
            v1 = false;
        }
        Unk_3fbd50(self, p1_, v1);
        self->field_b0 = 0;
        p0 = reinterpret_cast<Unk_4008d0_Arg1*>(0x1);
    } else {
        p0 = p1_;
    }
    Unk_3fbe70(self, a2);
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_28));
    return static_cast<u32>(reinterpret_cast<u64>(p0));
}

// 0x7100401260
void Unk_401260(void* a0) {
    Unk_401260_Self* self = static_cast<Unk_401260_Self*>(a0);
    new (self) Unk_23862c0;
    Unk_3fa180(self);
}

// 0x7100401d20
void Unk_401d20(void* a0) {
    Unk_401d20_Self* self = static_cast<Unk_401d20_Self*>(a0);
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_28));
    if (self->field_b8 != 0 || self->field_c0 != 0) {
        void* p0 = self->field_b0;
        Unk_3fbc10(self, 3);
        Unk_3ff910_call(reinterpret_cast<Unk_3ff910*>(self));
        Unk_4020c0(self, p0, 1);
        nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_28));
        Unk_3ffe40(self->field_50, self);
        return;
    }
    Unk_3fbc10(self, 3);
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_28));
}

// 0x7100401e70
void Unk_401e70(void* a0) {
    Unk_401e70_Self* self = static_cast<Unk_401e70_Self*>(a0);
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_28));
    self->field_68 = 1;
    self->field_6c = false;
    Unk_3fbc10(self, 3);
    if (self->field_b8 != 0 || self->field_c0 != 0) {
        void* p0 = self->field_b0;
        Unk_3ff910_call(reinterpret_cast<Unk_3ff910*>(self));
        Unk_4020c0(self, p0, 1);
        nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_28));
        void* p1 = self->field_50;
        Unk_3ffe40(p1, self);
        return;
    }
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_28));
}
