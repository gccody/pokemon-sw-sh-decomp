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
struct Unk_15719b0_Self {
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
PKMN_OFFSET_ASSERT(Unk_15719b0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_15719b0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_15719b0_Self, field_c4, 0xc4);
PKMN_OFFSET_ASSERT(Unk_15719b0_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_15719b0_Self, field_e0, 0xe0);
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
    u8 _1c9[0x3];
    u32 field_1cc;
    u8 _1d0[0x10];
    bool field_1e0;
    u8 _1e1[0xf];
    bool field_1f0;
    u8 _1f1[0xf];
    void* field_200;
    u64 field_208;
    u64 field_210;
    u64 field_218;
    u64 field_220;
    u8 _228[0x8];
    u64 field_230;
    u64 field_238;
    u64 field_240;
    u8 _248[0x8];
    bool field_250;
    u8 _251[0x17];
    u8 field_268[0x38];
    u64 field_2a0;
    u64 field_2a8;
    bool field_2b0;
    u8 _2b1[0x7];
    u64 field_2b8;
    u64 field_2c0;
    u16 field_2c8;
    u8 field_2ca;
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
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_1cc, 0x1cc);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_2ca, 0x2ca);
struct nn::nex::ProtocolCallContext {
    ProtocolCallContext(nn::nex::RefCountedObject*);
};
struct Unk_15719b0_Arg1 {
    u64 _0[0x3];
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_15719b0_Arg1, field_18, 0x18);
struct Unk_15bbc10 {
    Unk_15bbc10(const u32&);
    Unk_15bbc10() {}
    s32 field_0;
    u8 _4[0x14];
};
PKMN_OFFSET_ASSERT(Unk_15bbc10, field_0, 0x0);
struct Unk_15719b0_S1;
struct Unk_15719b0_S0 {
    u64 _0[0x2];
    Unk_15719b0_S1* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15719b0_S0, field_10, 0x10);
struct Unk_15719b0_S1 {
    u64 _0[0x2];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15719b0_S1, field_10, 0x10);
struct Unk_15719b0_nn_nex_StepSequenceJob_0 {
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
struct Unk_15719b0_nn_nex_StepSequenceJob_a0 {
    virtual void vfa0_0();
    virtual void vfa0_1();
    virtual void vfa0_2();
    virtual void vfa0_3();
    virtual void vfa0_4();
    virtual void vfa0_5();
};
struct nn::nex::StepSequenceJob : Unk_15719b0_nn_nex_StepSequenceJob_0, Unk_15719b0_nn_nex_StepSequenceJob_a0 {
    void vf0();
    StepSequenceJob(u32, Unk_15c5880_arg);
};
struct Unk_23a2630 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2630() {}
};
struct Unk_244c358 {
    virtual void vf0();
    virtual void vf1();
    Unk_244c358() {}
};
struct Unk_244c2f8 {
    virtual void vf0();
    virtual void vf1();
    Unk_244c2f8() {}
};
struct Unk_244c458 {
    virtual void vf0();
    virtual void vf1();
    Unk_244c458() {}
};
struct Unk_244c4b8 {
    virtual void vf0();
    virtual void vf1();
    Unk_244c4b8() {}
};
struct Unk_244b830 : nn::nex::StepSequenceJob {
    void vf0();
    Unk_244b830();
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
PKMN_OFFSET_ASSERT(Unk_244b830, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_244b830, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_244b830, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_244b830, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_244b830, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_244b830, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_244b830, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_244b830, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_244b830, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_244b830, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_244b830, field_f8, 0xf8);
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
inline Unk_244b830::Unk_244b830() : nn::nex::StepSequenceJob(2, Unk_15c5880_arg()) {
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


// 0x71015719b0
bool Unk_15719b0(void* a0, void* a1, u64 a2, u64 a3, u64 a4, u64 a5, bool a6, u64 a7) {
    Unk_15719b0_Self* self = static_cast<Unk_15719b0_Self*>(a0);
    Unk_15719b0_Arg1* p1_ = static_cast<Unk_15719b0_Arg1*>(a1);
    if (!Unk_15c5370(reinterpret_cast<nn::nex::ProtocolCallContext*>(p1_))) {
        return false;
    }
    if (!self->vf9(p1_)) {
        Unk_15c9360(reinterpret_cast<nn::nex::ProtocolCallContext*>(p1_), Unk_15bbc10(0x80010004));
        return true;
    }
    Unk_15b6dc0_Result* r0 = Unk_15b6dc0(0x2d0);
    if (r0 != nullptr) {
        new (r0) Unk_244b830();
        nn::nex::ProtocolCallContext* p0 = reinterpret_cast<nn::nex::ProtocolCallContext*>(r0->field_100);
        new (p0) nn::nex::ProtocolCallContext(nullptr);
        r0->field_1c8 = false;
        r0->field_1cc = 0;
        new (reinterpret_cast<u8*>(r0) + 0x1c0) Unk_244c2f8;
        r0->field_1e0 = false;
        new (reinterpret_cast<u8*>(r0) + 0x1e8) Unk_23a2630;
        r0->field_1f0 = false;
        r0->field_200 = &r0->field_1f0;
        r0->field_208 = 0x10;
        r0->field_210 = 0;
        r0->field_218 = 0;
        r0->field_220 = 0;
        r0->field_230 = 0;
        r0->field_238 = 0;
        new (reinterpret_cast<u8*>(r0) + 0x1d8) Unk_244c358;
        r0->field_240 = 0;
        new (reinterpret_cast<u8*>(r0) + 0x248) Unk_244c4b8;
        r0->field_250 = false;
        void* p1 = r0->field_268;
        Unk_15cf190(static_cast<nn::nex::qBuffer*>(p1), 0, 0);
        new (reinterpret_cast<u8*>(r0) + 0x248) Unk_244c458;
        r0->field_2a0 = 0;
        r0->field_2a8 = 0;
        r0->field_2b0 = false;
        r0->field_2b8 = 0;
        r0->field_2c0 = 0;
        r0->field_2c8 = 0;
        r0->field_2ca = 1;
    }
    Unk_15bbc10 l0 = r0->vf13(p1_->field_18, self->field_20, a2, self->field_c0, self->field_c4, self->field_d8, self->field_e0, self->field_e8, self->field_c8, self->field_cc, a3, self->field_d0, a4, a5, a6, a7, 0);
    if (Unk_ToBool(l0.field_0 >= 0)) {
        Unk_15719b0_S0* p2 = Unk_GetInstance<Unk_15719b0_S0, 0x28>();
        void* p5;
        if (p2 != nullptr) {
            Unk_15719b0_S1* p3 = p2->field_10;
            if (p3 != nullptr) {
                void* p4 = p3->field_10;
                p5 = p4;
            } else {
                p5 = nullptr;
            }
        } else {
            p5 = nullptr;
        }
        Unk_15c5460(static_cast<Unk_Core*>(p5), reinterpret_cast<nn::nex::Job*>(r0), false);
        return true;
    }
    if (Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(r0->field_8), -1) == 0 && r0->field_c == 0) {
        r0->field_c = 1;
        r0->vf1();
    }
    Unk_15c9360(reinterpret_cast<nn::nex::ProtocolCallContext*>(p1_), l0);
    return true;
}
