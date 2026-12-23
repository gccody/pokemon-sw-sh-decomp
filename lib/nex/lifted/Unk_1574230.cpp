// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <atomic>
#include <new>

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
struct Unk_1574230_Self {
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
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1574230_Self, field_20, 0x20);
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
    virtual Unk_15bbc10 vf13(u32, void*, void*, u64, u64);
    virtual Unk_15bbc10 vf14(u32, void*, u64, u64, u64);
    u32 field_8;
    u8 field_c;
    u8 _d[0x93];
    u32 field_a0;
    u8 _a4[0x4];
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    u64 field_c0;
    u64 field_c8;
    u64 field_d0;
    u64 field_d8;
    u64 field_e0;
    u64 field_e8;
    u64 field_f0;
    u64 field_f8;
    u64 field_100;
    u64 field_108;
    bool field_110;
    u8 _111[0x7];
    u8 field_118[0xc0];
    u64 field_1d8;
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
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_1d8, 0x1d8);
struct nn::nex::ProtocolCallContext {
    ProtocolCallContext(nn::nex::RefCountedObject*);
};
struct Unk_1574230_Arg1 {
    u64 _0[0x3];
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_1574230_Arg1, field_18, 0x18);
struct Unk_15bbc10 {
    Unk_15bbc10(const u32&);
    Unk_15bbc10() {}
    s32 field_0;
    u8 _4[0x14];
};
PKMN_OFFSET_ASSERT(Unk_15bbc10, field_0, 0x0);
struct Unk_1574230_S1;
struct Unk_1574230_S0 {
    u64 _0[0x2];
    Unk_1574230_S1* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1574230_S0, field_10, 0x10);
struct Unk_1574230_S1 {
    u64 _0[0x2];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1574230_S1, field_10, 0x10);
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
    StepSequenceJob(u32, Unk_15c5880_arg);
    u8 _8[0x98];
};
struct Unk_244b9e0 : nn::nex::StepSequenceJob {
    void vf0();
    Unk_244b9e0();
    u32 field_a0;
    u8 _a4[0x4];
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    u64 field_c0;
    u64 field_c8;
    u64 field_d0;
    u64 field_d8;
    u64 field_e0;
    u64 field_e8;
    u64 field_f0;
    u64 field_f8;
    u64 field_100;
    u64 field_108;
    bool field_110;
};
PKMN_OFFSET_ASSERT(Unk_244b9e0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_244b9e0, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_244b9e0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_244b9e0, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_244b9e0, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_244b9e0, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_244b9e0, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_244b9e0, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_244b9e0, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_244b9e0, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_244b9e0, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_244b9e0, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_244b9e0, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_244b9e0, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_244b9e0, field_110, 0x110);
struct Unk_15744e0_Self {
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
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15744e0_Self, field_20, 0x20);
struct Unk_15744e0_Arg1 {
    u64 _0[0x3];
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_15744e0_Arg1, field_18, 0x18);
struct Unk_15744e0_S1;
struct Unk_15744e0_S0 {
    u64 _0[0x2];
    Unk_15744e0_S1* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15744e0_S0, field_10, 0x10);
struct Unk_15744e0_S1 {
    u64 _0[0x2];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15744e0_S1, field_10, 0x10);
bool Unk_15c5370(nn::nex::ProtocolCallContext*);
void Unk_15c9360(nn::nex::ProtocolCallContext*, Unk_15bbc10);
Unk_15b6dc0_Result* Unk_15b6dc0(u64);
void Unk_15c5460(Unk_Core*, nn::nex::Job*, bool);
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
inline Unk_244b9e0::Unk_244b9e0() : nn::nex::StepSequenceJob(2, Unk_15c5880_arg()) {
    field_a0 = 0;
    field_a8 = 0;
    field_b0 = 0;
    field_b8 = 0;
    field_c0 = 0;
    field_c8 = 0;
    field_d0 = 0;
    field_d8 = 0;
    field_e0 = 0;
    field_e8 = 0;
    field_f0 = 0;
    field_f8 = 0;
    field_100 = 0;
    field_108 = 0;
    field_110 = false;
}

// 0x7101574230
bool Unk_1574230(void* a0, void* a1, u64 a2, u64 a3, u64 a4) {
    Unk_1574230_Self* self = static_cast<Unk_1574230_Self*>(a0);
    Unk_1574230_Arg1* p1_ = static_cast<Unk_1574230_Arg1*>(a1);
    u64 l0;
    l0 = a2;
    if (!Unk_15c5370(reinterpret_cast<nn::nex::ProtocolCallContext*>(p1_))) {
        return false;
    }
    if (!self->vf9(p1_)) {
        Unk_15c9360(reinterpret_cast<nn::nex::ProtocolCallContext*>(p1_), Unk_15bbc10(0x80010004));
        return true;
    }
    Unk_15b6dc0_Result* r0 = Unk_15b6dc0(0x1e0);
    if (r0 != nullptr) {
        new (r0) Unk_244b9e0();
        nn::nex::ProtocolCallContext* p0 = reinterpret_cast<nn::nex::ProtocolCallContext*>(r0->field_118);
        new (p0) nn::nex::ProtocolCallContext(nullptr);
        r0->field_1d8 = 0;
    }
    Unk_15bbc10 l1 = r0->vf13(p1_->field_18, self->field_20, &l0, a3, a4);
    if (Unk_ToBool(l1.field_0 >= 0)) {
        Unk_1574230_S0* p1 = Unk_GetInstance<Unk_1574230_S0, 0x28>();
        void* p4;
        if (p1 != nullptr) {
            Unk_1574230_S1* p2 = p1->field_10;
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
    Unk_15c9360(reinterpret_cast<nn::nex::ProtocolCallContext*>(p1_), l1);
    return true;
}

// 0x71015744e0
bool Unk_15744e0(void* a0, void* a1, u64 a2, u64 a3, u64 a4) {
    Unk_15744e0_Self* self = static_cast<Unk_15744e0_Self*>(a0);
    Unk_15744e0_Arg1* p1_ = static_cast<Unk_15744e0_Arg1*>(a1);
    if (!Unk_15c5370(reinterpret_cast<nn::nex::ProtocolCallContext*>(p1_))) {
        return false;
    }
    if (!self->vf9(p1_)) {
        Unk_15c9360(reinterpret_cast<nn::nex::ProtocolCallContext*>(p1_), Unk_15bbc10(0x80010004));
        return true;
    }
    Unk_15b6dc0_Result* r0 = Unk_15b6dc0(0x1e0);
    if (r0 != nullptr) {
        new (r0) Unk_244b9e0();
        nn::nex::ProtocolCallContext* p0 = reinterpret_cast<nn::nex::ProtocolCallContext*>(r0->field_118);
        new (p0) nn::nex::ProtocolCallContext(nullptr);
        r0->field_1d8 = 0;
    }
    Unk_15bbc10 l0 = r0->vf14(p1_->field_18, self->field_20, a2, a3, a4);
    if (Unk_ToBool(l0.field_0 >= 0)) {
        Unk_15744e0_S0* p1 = Unk_GetInstance<Unk_15744e0_S0, 0x28>();
        void* p4;
        if (p1 != nullptr) {
            Unk_15744e0_S1* p2 = p1->field_10;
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
