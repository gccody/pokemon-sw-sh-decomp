// Scope: common
#include <types.h>
#include <atomic>
#include <new>
#include <types.h>
struct Unk_Core;
namespace nn { namespace nex { struct Job; } }
namespace nn { namespace nex { struct ProtocolCallContext; } }
namespace nn { namespace nex { struct RefCountedObject; } }
namespace nn { namespace nex { struct StepSequenceJob; } }
namespace nn { namespace nex { struct qBuffer; } }
struct Unk_15c5880_arg {
    ~Unk_15c5880_arg() {}
};
template <class T>
inline T Unk_CountBy(std::atomic<T>& count, T n) {
    T value = count.load();
    while (!count.compare_exchange_weak(value, value + n)) {
    }
    return value + n;
}
struct Unk_SafeBool {
    void Unk_6a5220() const;
};
typedef void (Unk_SafeBool::*Unk_Truth)() const;
inline Unk_Truth Unk_ToBool(bool ok) {
    return ok ? &Unk_SafeBool::Unk_6a5220 : nullptr;
}
struct Unk_1571560_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual bool vf9(void*);
    u8 _8[0x18];
    u8 field_20[0xa0];
    u32 field_c0;
    bool field_c4;
    u8 _c5[0x3];
    u32 field_c8;
    u32 field_cc;
    u64 field_d0;
    u64 field_d8;
    u64 field_e0;
    u64 field_e8;
};
PKMN_OFFSET_ASSERT(Unk_1571560_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1571560_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_1571560_Self, field_c4, 0xc4);
PKMN_OFFSET_ASSERT(Unk_1571560_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_1571560_Self, field_e0, 0xe0);
struct Unk_15bbc10;
struct Unk_15b6dc0_Result {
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
    virtual void vf11();
    virtual void vf12();
    virtual Unk_15bbc10 vf13(u32, void*, u64, u32, bool, u64, u64, u64, u32, u32, u64, u64, u64, u64, bool, u64, u64);
    u32 field_8;
    u8 field_c;
    u8 _d[0x9b];
    u32 field_a8;
    u8 _ac[0x4];
    u64 field_b0;
    u64 field_b8;
    u8 field_c0;
    u8 _c1[0x7];
    u64 field_c8;
    u64 field_d0;
    u64 field_d8;
    u64 field_e0;
    u32 field_e8;
    u8 _ec[0x4];
    u64 field_f0;
    u64 field_f8;
    u8 field_100[0xc8];
    bool field_1c8;
    u8 _1c9[0x7];
    u64 field_1d0;
    u32 field_1d8;
    u8 _1dc[0xc];
    bool field_1e8;
    u8 _1e9[0x7];
    u64 field_1f0;
    u16 field_1f8;
    u8 _1fa[0x6];
    u64 field_200;
    u64 field_208;
    u64 field_210;
    u64 field_218;
    u8 _220[0x8];
    bool field_228;
    u8 _229[0xf];
    bool field_238;
    u8 _239[0xf];
    void* field_248;
    u64 field_250;
    u64 field_258;
    u64 field_260;
    u64 field_268;
    u8 _270[0x8];
    u64 field_278;
    u64 field_280;
    u64 field_288;
    u64 field_290;
    u8 _298[0x8];
    bool field_2a0;
    u8 _2a1[0x17];
    u8 field_2b8[0x38];
    u64 field_2f0;
    u64 field_2f8;
    bool field_300;
    u8 _301[0x7];
    u64 field_308;
    u64 field_310;
    u16 field_318;
    u8 field_31a;
};
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_258, 0x258);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_2f0, 0x2f0);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_2f8, 0x2f8);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_300, 0x300);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_308, 0x308);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_318, 0x318);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_31a, 0x31a);
struct nn::nex::ProtocolCallContext {
    ProtocolCallContext(nn::nex::RefCountedObject*);
};
struct Unk_1571560_Arg1 {
    u64 _0[0x3];
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_1571560_Arg1, field_18, 0x18);
struct Unk_15bbc10 {
    Unk_15bbc10(const u32&);
    Unk_15bbc10() {}
    s32 field_0;
    u8 _4[0x14];
};
PKMN_OFFSET_ASSERT(Unk_15bbc10, field_0, 0x0);
struct Unk_1571560_S1;
struct Unk_1571560_S0 {
    u64 _0[0x2];
    Unk_1571560_S1* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1571560_S0, field_10, 0x10);
struct Unk_1571560_S1 {
    u64 _0[0x2];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1571560_S1, field_10, 0x10);
struct Unk_1571560_nn_nex_StepSequenceJob_0 {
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
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    u8 _8[0x98];
};
struct Unk_1571560_nn_nex_StepSequenceJob_a0 {
    virtual void vfa0_0();
    virtual void vfa0_1();
    virtual void vfa0_2();
    virtual void vfa0_3();
    virtual void vfa0_4();
    virtual void vfa0_5();
};
struct nn::nex::StepSequenceJob : Unk_1571560_nn_nex_StepSequenceJob_0, Unk_1571560_nn_nex_StepSequenceJob_a0 {
    void vf0();
    StepSequenceJob(u32, Unk_15c5880_arg);
};
struct Unk_23a2850 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2850() {}
};
struct Unk_23a2810 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2810() {}
};
struct Unk_23a2630 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2630() {}
};
struct Unk_244c4b8 {
    virtual void vf0();
    virtual void vf1();
    Unk_244c4b8() {}
};
struct Unk_244c458 {
    virtual void vf0();
    virtual void vf1();
    Unk_244c458() {}
};
struct Unk_244c4d8 {
    virtual void vf0();
    virtual void vf1();
    Unk_244c4d8() {}
};
struct Unk_244b908 : nn::nex::StepSequenceJob {
    void vf0();
    Unk_244b908();
    u32 field_a8;
    u8 _ac[0x4];
    u64 field_b0;
    u64 field_b8;
    u8 field_c0;
    u8 _c1[0x7];
    u64 field_c8;
    u64 field_d0;
    u64 field_d8;
    u64 field_e0;
    u32 field_e8;
    u8 _ec[0x4];
    u64 field_f0;
    u64 field_f8;
};
PKMN_OFFSET_ASSERT(Unk_244b908, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_244b908, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_244b908, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_244b908, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_244b908, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_244b908, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_244b908, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_244b908, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_244b908, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_244b908, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_244b908, field_f8, 0xf8);
bool Unk_15c5370(nn::nex::ProtocolCallContext*);
Unk_15b6dc0_Result* Unk_15b6dc0(u64);
void Unk_15cf190(nn::nex::qBuffer*, u64, u64);
void Unk_15c5460(Unk_Core*, nn::nex::Job*, bool);
void Unk_15c9360(nn::nex::ProtocolCallContext*, Unk_15bbc10);
u32* Unk_6a5230(void*);
void Unk_15b8dc0(const char*, u32, u32, u32);
extern u8 Unk_27f3770;
extern u8 Unk_27f3838;
extern void* Unk_27f3830;
template <class T, u32 N>
inline T* Unk_GetInstance() {
    u8* slot = reinterpret_cast<u8*>(&Unk_27f3770) + N;
    if (Unk_27f3838 != 0) {
        u32 index = *Unk_6a5230(reinterpret_cast<void*>(Unk_27f3830));
        if (index != 0) {
            struct Threads {
                u8** begin;
                u8** end;
            };
            Threads* threads = *reinterpret_cast<Threads**>(reinterpret_cast<u8*>(&Unk_27f3770) + 0xa0);
            if (index >= static_cast<size_t>(threads->end - threads->begin)) {
                Unk_15b8dc0("..\\..\\..\\..\\.\\OnlineCore/src/Core/InstanceTable.h", 71, 0xe0000003, 0);
                return nullptr;
            }
            slot = threads->begin[index] + (N - 8);
        }
    }
    return *reinterpret_cast<T**>(slot);
}
inline Unk_244b908::Unk_244b908() : nn::nex::StepSequenceJob(2, Unk_15c5880_arg()) {
    field_a8 = 0;
    field_b0 = 0;
    field_b8 = 0;
    field_c0 = 1;
    field_c8 = 0;
    field_d0 = 0;
    field_d8 = 0;
    field_e0 = 0;
    field_e8 = 0;
    field_f0 = 0;
    field_f8 = 0;
}


// 0x7101571560
bool Unk_1571560(void* a0, void* a1, u64 a2, u64 a3, u64 a4, u64 a5, bool a6, u64 a7) {
    Unk_1571560_Self* self = static_cast<Unk_1571560_Self*>(a0);
    Unk_1571560_Arg1* p1_ = static_cast<Unk_1571560_Arg1*>(a1);
    if (!Unk_15c5370(reinterpret_cast<nn::nex::ProtocolCallContext*>(p1_))) {
        return false;
    }
    if (!self->vf9(p1_)) {
        Unk_15c9360(reinterpret_cast<nn::nex::ProtocolCallContext*>(p1_), Unk_15bbc10(0x80010004));
        return true;
    }
    Unk_15b6dc0_Result* r0 = Unk_15b6dc0(0x320);
    if (r0 != nullptr) {
        new (r0) Unk_244b908();
        nn::nex::ProtocolCallContext* p0 = reinterpret_cast<nn::nex::ProtocolCallContext*>(r0->field_100);
        new (p0) nn::nex::ProtocolCallContext(nullptr);
        r0->field_1c8 = false;
        new (reinterpret_cast<u8*>(r0) + 0x1e0) Unk_23a2850;
        r0->field_208 = 0;
        r0->field_218 = 0;
        new (reinterpret_cast<u8*>(r0) + 0x1c0) Unk_23a2810;
        r0->field_1d0 = 0;
        r0->field_1e8 = false;
        r0->field_1f0 = 0;
        r0->field_200 = 0;
        r0->field_1d8 = 0;
        r0->field_1f8 = -1;
        r0->field_210 = 0;
        r0->field_228 = false;
        new (reinterpret_cast<u8*>(r0) + 0x230) Unk_23a2630;
        r0->field_238 = false;
        r0->field_258 = 0;
        r0->field_260 = 0;
        r0->field_248 = &r0->field_238;
        r0->field_250 = 0x10;
        r0->field_268 = 0;
        r0->field_278 = 0;
        r0->field_280 = 0;
        r0->field_288 = 0;
        new (reinterpret_cast<u8*>(r0) + 0x220) Unk_244c4d8;
        r0->field_290 = 0;
        new (reinterpret_cast<u8*>(r0) + 0x298) Unk_244c4b8;
        r0->field_2a0 = false;
        Unk_15cf190(reinterpret_cast<nn::nex::qBuffer*>(r0->field_2b8), 0, 0);
        new (reinterpret_cast<u8*>(r0) + 0x298) Unk_244c458;
        r0->field_2f0 = 0;
        r0->field_2f8 = 0;
        r0->field_300 = false;
        r0->field_308 = 0;
        r0->field_310 = 0;
        r0->field_318 = 0;
        r0->field_31a = 1;
    }
    Unk_15bbc10 l0 = r0->vf13(p1_->field_18, self->field_20, a2, self->field_c0, self->field_c4, self->field_d8, self->field_e0, self->field_e8, self->field_c8, self->field_cc, a3, self->field_d0, a4, a5, a6, a7, 0);
    if (Unk_ToBool(l0.field_0 >= 0)) {
        Unk_1571560_S0* p1 = Unk_GetInstance<Unk_1571560_S0, 0x28>();
        void* p4;
        if (p1 != nullptr) {
            Unk_1571560_S1* p2 = p1->field_10;
            if (p2 != nullptr) {
                void* p3 = p2->field_10;
                p4 = p3;
            } else {
                p4 = nullptr;
            }
        } else {
            p4 = nullptr;
        }
        Unk_15c5460(static_cast<Unk_Core*>(p4), reinterpret_cast<nn::nex::Job*>(r0), false);
        return true;
    }
    if (Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(r0->field_8), -1) == 0 && r0->field_c == 0) {
        r0->field_c = 1;
        r0->vf1();
    }
    Unk_15c9360(reinterpret_cast<nn::nex::ProtocolCallContext*>(p1_), l0);
    return true;
}
