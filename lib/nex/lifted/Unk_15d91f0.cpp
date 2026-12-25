// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <atomic>
#include <new>
#include <types.h>

namespace nn { namespace nex { struct CallContext; } }
namespace nn { namespace nex { struct InetAddress; } }
namespace nn { namespace nex { struct Job; } }
namespace nn { namespace nex { struct StepSequenceJob; } }
template <class T>
inline T Unk_CountBy(std::atomic<T>& count, T n) {
    T value = count.load();
    while (!count.compare_exchange_weak(value, value + n)) {
    }
    return value + n;
}
struct Unk_15bbc10 {
    Unk_15bbc10(const u32&);
    Unk_15bbc10() {}
    u64 _0[0x3];
};
struct Unk_15d91f0_Return {
    Unk_15d91f0_Return() {}
    Unk_15d91f0_Return(const Unk_15d91f0_Return&);
};
struct Unk_15da690_Self_f8;
struct Unk_15da690_Self_100;
struct Unk_15da690_Self_240;
struct Unk_15da690_Self_248;
struct Unk_15da690_Self_260;
struct Unk_15da690_Self_268;
struct Unk_2450be8 {
    virtual ~Unk_2450be8();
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
    Unk_2450be8() {}
    u8 _8[0x98];
    u8 field_a0[0x58];
    Unk_15da690_Self_f8* field_f8;
    Unk_15da690_Self_100* field_100;
    u64 field_108;
    u8 _110[0x8];
    u8 field_118[0x90];
    u8 field_1a8[0x98];
    Unk_15da690_Self_240* field_240;
    Unk_15da690_Self_248* field_248;
    u8 _250[0x10];
    Unk_15da690_Self_260* field_260;
    Unk_15da690_Self_268* field_268;
    u64 field_270;
    u8 _278[0x8];
    u8 field_280[0xb8];
    u64 field_338;
    u64 field_340;
};
PKMN_OFFSET_ASSERT(Unk_2450be8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_2450be8, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_2450be8, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_2450be8, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_2450be8, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_2450be8, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_2450be8, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_2450be8, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_2450be8, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_2450be8, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_2450be8, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_2450be8, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_2450be8, field_338, 0x338);
PKMN_OFFSET_ASSERT(Unk_2450be8, field_340, 0x340);
struct Unk_15da690_Self_240 {
    virtual void vf0();
    virtual void vf1();
    u32 field_8;
    u8 field_c;
};
PKMN_OFFSET_ASSERT(Unk_15da690_Self_240, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15da690_Self_240, field_c, 0xc);
struct Unk_15da690_Self_248 {
    virtual void vf0();
    virtual void vf1();
    u32 field_8;
    u8 field_c;
};
PKMN_OFFSET_ASSERT(Unk_15da690_Self_248, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15da690_Self_248, field_c, 0xc);
struct nn::nex::InetAddress {
    ~InetAddress();
};
struct Unk_15da690_Self_260_8 {
    Unk_15da690_Self_260* field_0;
};
PKMN_OFFSET_ASSERT(Unk_15da690_Self_260_8, field_0, 0x0);
struct Unk_15da690_Self_268_10 {
    virtual void vf0();
};
struct Unk_244f928 {
    ~Unk_244f928();
};
struct Unk_15da690_Self_f8_8 {
    Unk_15da690_Self_f8* field_0;
};
PKMN_OFFSET_ASSERT(Unk_15da690_Self_f8_8, field_0, 0x0);
struct Unk_15da690_Self_100_10 {
    virtual void vf0();
};
struct Unk_244fdd0 {
    ~Unk_244fdd0();
};
struct Unk_15da690_Self_268 {
    Unk_15da690_Self_260* field_0;
    Unk_15da690_Self_268* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_15da690_Self_268, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15da690_Self_268, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15da690_Self_268, field_10, 0x10);
struct Unk_15da690_Self_260 {
    u64 _0[0x1];
    Unk_15da690_Self_260_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_15da690_Self_260, field_8, 0x8);
struct Unk_15da690_Self_100 {
    Unk_15da690_Self_f8* field_0;
    Unk_15da690_Self_100* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_15da690_Self_100, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15da690_Self_100, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15da690_Self_100, field_10, 0x10);
struct Unk_15da690_Self_f8 {
    u64 _0[0x1];
    Unk_15da690_Self_f8_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_15da690_Self_f8, field_8, 0x8);
struct nn::nex::StepSequenceJob {
    ~StepSequenceJob();
};
struct nn::nex::Job {
    void Unk_15c5ee0();
    u64 _0[0x14];
    u32 field_a0;
};
PKMN_OFFSET_ASSERT(nn::nex::Job, field_a0, 0xa0);
struct Unk_15e5520_S0 {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_15e5520_S0, field_18, 0x18);
struct Unk_15e5520_S1 {
    u64 _0[0x2];
    Unk_15e5520_S0* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15e5520_S1, field_10, 0x10);
struct Unk_15eb050_Arg1 {
    u64 _0[0xc];
    u64 field_60;
    u8 _68[0x1];
    u8 field_69;
};
PKMN_OFFSET_ASSERT(Unk_15eb050_Arg1, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_15eb050_Arg1, field_69, 0x69);
Unk_15d91f0_Return Unk_15d9130(u32, const Unk_15bbc10&);
void Unk_15b9390(u64);
void* Unk_15c5e40(void*, u32);
void Unk_15c95d0(nn::nex::CallContext*, u32, Unk_15bbc10, bool);
u32* Unk_6a5230(void*);
void Unk_15b8dc0(const char*, u32, u32, u32);
extern u8 Unk_27f3770;
extern u8 Unk_27f3838;
extern void* Unk_27f3830;
void Unk_15e9e60(void*);
u8* Unk_15b82d0(void*, u64);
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

// 0x71015d91f0
Unk_15d91f0_Return Unk_15d91f0(u32 a0) {
    Unk_15bbc10 l0(0x800300d2);
    return Unk_15d9130(a0, l0);
}

// 0x71015da690
Unk_2450be8::~Unk_2450be8() {
    new (this) Unk_2450be8;
    Unk_15da690_Self_240* p0 = field_240;
    if (p0 != nullptr) {
        u32 v0 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p0->field_8), -1);
        if (v0 == 0 && p0->field_c == 0) {
            p0->field_c = 1;
            p0->vf1();
        }
    }
    Unk_15da690_Self_248* p1 = field_248;
    if (p1 != nullptr) {
        u32 v1 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p1->field_8), -1);
        if (v1 == 0 && p1->field_c == 0) {
            p1->field_c = 1;
            p1->vf1();
        }
    }
    u64 v2 = field_338;
    if (v2 != 0) {
        field_340 = v2;
        Unk_15b9390(v2);
    }
    reinterpret_cast<nn::nex::InetAddress*>(field_280)->~InetAddress();
    Unk_15da690_Self_268* p2 = reinterpret_cast<Unk_15da690_Self_268*>(&field_260);
    if (field_270 != 0) {
        Unk_15da690_Self_268* p3 = field_268;
        Unk_15da690_Self_260* p4 = field_260;
        Unk_15da690_Self_260_8* p5 = p4->field_8;
        Unk_15da690_Self_260* p6 = p3->field_0;
        p6->field_8 = p5;
        p4->field_8->field_0 = p6;
        field_270 = 0;
        Unk_15da690_Self_268* p7 = p3;
        while (p7 != p2) {
            Unk_15da690_Self_268* p8 = p7->field_8;
            reinterpret_cast<Unk_15da690_Self_268_10*>(&p7->field_10)->vf0();
            Unk_15b9390(reinterpret_cast<u64>(p7));
            p7 = p8;
        }
    }
    reinterpret_cast<Unk_244f928*>(field_1a8)->~Unk_244f928();
    reinterpret_cast<Unk_244f928*>(field_118)->~Unk_244f928();
    Unk_15da690_Self_100* p9 = reinterpret_cast<Unk_15da690_Self_100*>(&field_f8);
    if (field_108 != 0) {
        Unk_15da690_Self_f8* p10 = field_f8;
        Unk_15da690_Self_100* p11 = field_100;
        Unk_15da690_Self_f8_8* p12 = p10->field_8;
        Unk_15da690_Self_f8* p13 = p11->field_0;
        p13->field_8 = p12;
        p10->field_8->field_0 = p13;
        field_108 = 0;
        Unk_15da690_Self_100* p14 = p11;
        while (p14 != p9) {
            Unk_15da690_Self_100* p15 = p14->field_8;
            reinterpret_cast<Unk_15da690_Self_100_10*>(&p14->field_10)->vf0();
            Unk_15b9390(reinterpret_cast<u64>(p14));
            p14 = p15;
        }
    }
    reinterpret_cast<Unk_244fdd0*>(field_a0)->~Unk_244fdd0();
    reinterpret_cast<nn::nex::StepSequenceJob*>(this)->~StepSequenceJob();
}

// 0x71015e5520
void Unk_15e5520(void* a0) {
    void* r0 = Unk_15c5e40(Unk_GetInstance<Unk_15e5520_S1, 0x28>()->field_10->field_18, static_cast<nn::nex::Job*>(a0)->field_a0);
    if (r0 != nullptr) {
        Unk_15c95d0(static_cast<nn::nex::CallContext*>(r0), 3, Unk_15bbc10(0x80010001), false);
        static_cast<nn::nex::Job*>(a0)->Unk_15c5ee0();
        return;
    }
    static_cast<nn::nex::Job*>(a0)->Unk_15c5ee0();
}

// 0x71015eb050
u8& Unk_15eb050(void* a0, void* a1) {
    Unk_15eb050_Arg1* p1_ = static_cast<Unk_15eb050_Arg1*>(a1);
    if (p1_->field_69 == 0) {
        Unk_15e9e60(p1_);
    }
    return *Unk_15b82d0(a0, p1_->field_60);
}
