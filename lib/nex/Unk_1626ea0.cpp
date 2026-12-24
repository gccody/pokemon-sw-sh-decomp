// Scope: common
#include <types.h>
#include <atomic>
#include <new>
#include <types.h>
struct Unk_Core;
namespace nn { namespace nex { struct Job; } }
namespace nn { namespace nex { struct ProtocolCallContext; } }
namespace nn { namespace nex { struct StepSequenceJob; } }
namespace nn { namespace nex { struct String; } }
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
struct Unk_15bbc10 {
    Unk_15bbc10(const Unk_15bbc10&);
    Unk_15bbc10(const u32&);
    Unk_15bbc10() {}
};
struct Unk_1626ea0_Local68;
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
    virtual Unk_1626ea0_Local68 vf13(u32, u64, u32, u64, u64);
    u32 field_8;
    u8 field_c;
    u8 _d[0x93];
    u32 field_a0;
    u8 _a4[0x4];
    u64 field_a8;
    u8 field_b0[0x8];
    bool field_b8;
    u8 _b9[0xf];
    void* field_c8;
    u64 field_d0;
    u32 field_d8;
    u8 _dc[0x4];
    u64 field_e0;
    u64 field_e8;
    u64 field_f0;
    bool field_f8;
    u8 _f9[0x7];
    u64 field_100;
    u64 field_108;
    u32 field_110;
};
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_110, 0x110);
struct Unk_1626ea0_Local68 {
    s32 field_0;
    u8 _4[0x14];
};
PKMN_OFFSET_ASSERT(Unk_1626ea0_Local68, field_0, 0x0);
struct Unk_1626ea0_Arg1 {
    u64 _0[0x3];
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_1626ea0_Arg1, field_18, 0x18);
struct Unk_1626ea0_S1;
struct Unk_1626ea0_S0 {
    u64 _0[0x2];
    Unk_1626ea0_S1* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1626ea0_S0, field_10, 0x10);
struct Unk_1626ea0_S1 {
    u64 _0[0x2];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1626ea0_S1, field_10, 0x10);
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
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    StepSequenceJob(u32, Unk_15c5880_arg);
    u8 _8[0x98];
};
struct Unk_23a2630 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2630() {}
};
struct Unk_2453c78 : nn::nex::StepSequenceJob {
    void vf0();
    Unk_2453c78();
    u32 field_a0;
    u8 _a4[0x4];
    u64 field_a8;
    u8 _b0[0x8];
    bool field_b8;
    u8 _b9[0xf];
    void* field_c8;
    u64 field_d0;
};
PKMN_OFFSET_ASSERT(Unk_2453c78, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_2453c78, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_2453c78, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_2453c78, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_2453c78, field_d0, 0xd0);
bool Unk_15c5370(nn::nex::ProtocolCallContext*);
Unk_15b6dc0_Result* Unk_15b6dc0(u64);
void Unk_15bc1e0(nn::nex::String*, const char*, u64);
void Unk_15c5460(Unk_Core*, nn::nex::Job*, bool);
u32* Unk_6a5230(void*);
void Unk_15b8dc0(const char*, u32, u32, u32);
extern u8 Unk_244fa10;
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
inline Unk_2453c78::Unk_2453c78() : nn::nex::StepSequenceJob(0, Unk_15c5880_arg()) {
    field_a0 = 0;
    field_a8 = 0;
    new (reinterpret_cast<u8*>(reinterpret_cast<Unk_15b6dc0_Result*>(this)) + 0xb0) Unk_23a2630;
    field_b8 = false;
    field_c8 = &field_b8;
    field_d0 = 0x10;
}


// 0x7101626ea0
Unk_15bbc10 Unk_1626ea0(u64, void* a1, u64 a2, u32 a3, u64 a4, u64 a5) {
    Unk_1626ea0_Arg1* p1_ = static_cast<Unk_1626ea0_Arg1*>(a1);
    Unk_15bbc10 result;
    if (!(Unk_15c5370(reinterpret_cast<nn::nex::ProtocolCallContext*>(p1_)))) {
        new (&result) Unk_15bbc10(0x8001000d);
    } else {
        Unk_15b6dc0_Result* r0 = Unk_15b6dc0(0x118);
        if (r0 != nullptr) {
            new (r0) Unk_2453c78();
            void* p0 = r0->field_b0;
            Unk_15bc1e0(static_cast<nn::nex::String*>(p0), "", static_cast<u64>(-1));
            r0->field_d8 = 0;
            r0->field_e0 = 0;
            r0->field_e8 = 0;
            r0->field_f0 = 0;
            r0->field_f8 = false;
            r0->field_100 = 0;
            r0->field_108 = 0;
            r0->field_110 = Unk_244fa10 == 0 ? 5 : 0xa;
        }
        Unk_1626ea0_Local68 l0 = r0->vf13(p1_->field_18, a2, a3, a4, a5);
        if (!Unk_ToBool(l0.field_0 >= 0)) {
            if (Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(r0->field_8), -1) != 0) {
                l0.field_0 = 0x8001000d;
                new (&result) Unk_15bbc10(*reinterpret_cast<u32*>(&l0));
            } else if (r0->field_c == 0) {
                r0->field_c = 1;
                r0->vf1();
                l0.field_0 = 0x8001000d;
                new (&result) Unk_15bbc10(*reinterpret_cast<u32*>(&l0));
            } else {
                l0.field_0 = 0x8001000d;
                new (&result) Unk_15bbc10(*reinterpret_cast<u32*>(&l0));
            }
        } else {
            Unk_1626ea0_S0* p1 = Unk_GetInstance<Unk_1626ea0_S0, 0x28>();
            if (p1 == nullptr) {
                Unk_15c5460(nullptr, reinterpret_cast<nn::nex::Job*>(r0), false);
                l0.field_0 = 0x10001;
                new (&result) Unk_15bbc10(*reinterpret_cast<u32*>(&l0));
            } else {
                Unk_1626ea0_S1* p2 = p1->field_10;
                if (p2 == nullptr) {
                    Unk_15c5460(nullptr, reinterpret_cast<nn::nex::Job*>(r0), false);
                    l0.field_0 = 0x10001;
                    new (&result) Unk_15bbc10(*reinterpret_cast<u32*>(&l0));
                } else {
                    Unk_15c5460(static_cast<Unk_Core*>(p2->field_10), reinterpret_cast<nn::nex::Job*>(r0), false);
                    l0.field_0 = 0x10001;
                    new (&result) Unk_15bbc10(*reinterpret_cast<u32*>(&l0));
                }
            }
        }
    }
    return result;
}
