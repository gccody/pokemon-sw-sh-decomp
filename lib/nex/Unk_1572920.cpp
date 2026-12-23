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
struct Unk_1572920_Self {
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
PKMN_OFFSET_ASSERT(Unk_1572920_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1572920_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_1572920_Self, field_c4, 0xc4);
PKMN_OFFSET_ASSERT(Unk_1572920_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_1572920_Self, field_e0, 0xe0);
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
    virtual Unk_15bbc10 vf13(u32, void*, u64, u32, bool, u64, u64, u64, u32, u32, u64, u64, u64, bool);
    u32 field_8;
    u8 field_c;
    u8 _d[0x93];
    u32 field_a0;
    u8 _a4[0x4];
    u64 field_a8;
    u64 field_b0;
    u8 field_b8;
    u8 _b9[0x7];
    u64 field_c0;
    u64 field_c8;
    u64 field_d0;
    u64 field_d8;
    u32 field_e0;
    u8 _e4[0x4];
    u64 field_e8;
    u64 field_f0;
    u8 field_f8[0xc8];
    bool field_1c0;
    u8 _1c1[0x7];
    u64 field_1c8;
    u32 field_1d0;
    u8 _1d4[0x4];
    u64 field_1d8;
    u64 field_1e0;
    u64 field_1e8;
    u64 field_1f0;
    u8 _1f8[0x8];
    bool field_200;
    u8 _201[0xf];
    bool field_210;
    u8 _211[0xf];
    void* field_220;
    u64 field_228;
    u64 field_230;
    u64 field_238;
    u64 field_240;
    u64 field_248;
    u64 field_250;
    u64 field_258;
    u64 field_260;
    u64 field_268;
    u64 field_270;
    u64 field_278;
    u64 field_280;
    u8 field_288[0x18];
    u64 field_2a0;
};
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_a0, 0xa0);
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
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_258, 0x258);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_2a0, 0x2a0);
struct nn::nex::ProtocolCallContext {
    ProtocolCallContext(nn::nex::RefCountedObject*);
};
struct Unk_1572920_Local80 {
    u32 field_0;
    u8 _4[0x14];
};
PKMN_OFFSET_ASSERT(Unk_1572920_Local80, field_0, 0x0);
struct Unk_15bbc10 {
    Unk_15bbc10(const u32&);
    Unk_15bbc10() {}
    s32 field_0;
    u8 _4[0x14];
};
PKMN_OFFSET_ASSERT(Unk_15bbc10, field_0, 0x0);
struct Unk_1572920_Arg1 {
    u64 _0[0x3];
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_1572920_Arg1, field_18, 0x18);
struct Unk_1572920_S1;
struct Unk_1572920_S0 {
    u64 _0[0x2];
    Unk_1572920_S1* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1572920_S0, field_10, 0x10);
struct Unk_1572920_S1 {
    u64 _0[0x2];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1572920_S1, field_10, 0x10);
struct nn::nex::StepSequenceJob {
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
    StepSequenceJob(u32, Unk_15c5880_arg);
    u8 _8[0x98];
};
struct Unk_244c9b8 {
    virtual void vf0();
    virtual void vf1();
    Unk_244c9b8() {}
};
struct Unk_23a2630 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2630() {}
};
struct Unk_244ca38 {
    virtual ~Unk_244ca38();
    Unk_244ca38() {}
};
struct Unk_244bc78 : nn::nex::StepSequenceJob {
    void vf0();
    Unk_244bc78();
    u32 field_a0;
    u8 _a4[0x4];
    u64 field_a8;
    u64 field_b0;
    u8 field_b8;
    u8 _b9[0x7];
    u64 field_c0;
    u64 field_c8;
    u64 field_d0;
    u64 field_d8;
    u32 field_e0;
    u8 _e4[0x4];
    u64 field_e8;
    u64 field_f0;
};
PKMN_OFFSET_ASSERT(Unk_244bc78, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_244bc78, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_244bc78, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_244bc78, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_244bc78, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_244bc78, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_244bc78, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_244bc78, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_244bc78, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_244bc78, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_244bc78, field_f0, 0xf0);
bool Unk_15c5370(nn::nex::ProtocolCallContext*);
Unk_15b6dc0_Result* Unk_15b6dc0(u64);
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
inline Unk_244bc78::Unk_244bc78() : nn::nex::StepSequenceJob(2, Unk_15c5880_arg()) {
    field_a0 = 0;
    field_a8 = 0;
    field_b0 = 0;
    field_b8 = 1;
    field_c0 = 0;
    field_c8 = 0;
    field_d0 = 0;
    field_d8 = 0;
    field_e0 = 0;
    field_e8 = 0;
    field_f0 = 0;
}


// 0x7101572920
bool Unk_1572920(void* a0, void* a1, u64 a2, u64 a3, u64 a4, bool a5) {
    Unk_1572920_Self* self = static_cast<Unk_1572920_Self*>(a0);
    Unk_1572920_Arg1* p1_ = static_cast<Unk_1572920_Arg1*>(a1);
    if (!Unk_15c5370(reinterpret_cast<nn::nex::ProtocolCallContext*>(p1_))) {
        return false;
    }
    if (!self->vf9(p1_)) {
        Unk_15c9360(reinterpret_cast<nn::nex::ProtocolCallContext*>(p1_), Unk_15bbc10(0x80010004));
        return true;
    }
    Unk_15b6dc0_Result* r0 = Unk_15b6dc0(0x2a8);
    if (r0 != nullptr) {
        new (r0) Unk_244bc78();
        nn::nex::ProtocolCallContext* p0 = reinterpret_cast<nn::nex::ProtocolCallContext*>(r0->field_f8);
        new (p0) nn::nex::ProtocolCallContext(nullptr);
        r0->field_1c0 = false;
        r0->field_1d8 = 0;
        r0->field_1e0 = 0;
        new (reinterpret_cast<u8*>(r0) + 0x1b8) Unk_244c9b8;
        r0->field_1e8 = 0;
        r0->field_1f0 = 0;
        r0->field_1c8 = 0;
        r0->field_1d0 = 0;
        Unk_15bbc10* p1 = reinterpret_cast<Unk_15bbc10*>(r0->field_288);
        r0->field_200 = false;
        new (reinterpret_cast<u8*>(r0) + 0x208) Unk_23a2630;
        r0->field_220 = &r0->field_210;
        r0->field_210 = false;
        r0->field_230 = 0;
        r0->field_238 = 0;
        r0->field_240 = 0;
        r0->field_248 = 0;
        r0->field_250 = 0;
        r0->field_258 = 0;
        r0->field_260 = 0;
        r0->field_268 = 0;
        r0->field_270 = 0;
        r0->field_228 = 0x10;
        new (reinterpret_cast<u8*>(r0) + 0x1f8) Unk_244ca38;
        r0->field_278 = 0;
        r0->field_280 = 0;
        {
            Unk_1572920_Local80 l0;
            l0.field_0 = 0x10001;
            new (p1) Unk_15bbc10(*reinterpret_cast<u32*>(&l0));
        }
        r0->field_2a0 = 0;
    }
    Unk_15bbc10 l1 = r0->vf13(p1_->field_18, self->field_20, a2, self->field_c0, self->field_c4, self->field_d8, self->field_e0, self->field_e8, self->field_c8, self->field_cc, a3, self->field_d0, a4, a5);
    if (Unk_ToBool(l1.field_0 >= 0)) {
        Unk_1572920_S0* p2 = Unk_GetInstance<Unk_1572920_S0, 0x28>();
        void* p5;
        if (p2 != nullptr) {
            Unk_1572920_S1* p3 = p2->field_10;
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
    Unk_15c9360(reinterpret_cast<nn::nex::ProtocolCallContext*>(p1_), l1);
    return true;
}
