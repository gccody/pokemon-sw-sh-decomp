// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

namespace nn { namespace nex { struct CallContext; } }
namespace nn { namespace nex { struct Job; } }
namespace nn { namespace nex { struct StepSequenceJob; } }
template <class R, class... Params, class... Args>
inline R Unk_Pass(R (*function)(Params...), Args... args) {
    return function(args...);
}
struct Unk_159bb30_Self_a0;
struct nn::nex::Job {
    void Unk_15c5ee0();
    u32 _0[0x11];
    u32 field_44;
    u8 _48[0x58];
    Unk_159bb30_Self_a0* field_a0;
    u32 field_a8;
};
PKMN_OFFSET_ASSERT(nn::nex::Job, field_44, 0x44);
PKMN_OFFSET_ASSERT(nn::nex::Job, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(nn::nex::Job, field_a8, 0xa8);
struct Unk_159bb30_Self_a0_1f8;
struct Unk_159bb30_Self_a0 {
    u64 _0[0x3f];
    Unk_159bb30_Self_a0_1f8* field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_159bb30_Self_a0, field_1f8, 0x1f8);
struct Unk_159bb30_Self_a0_1f8 {
    u64 _0[0x8];
    u32 field_40;
};
PKMN_OFFSET_ASSERT(Unk_159bb30_Self_a0_1f8, field_40, 0x40);
struct Unk_159bb30_S0 {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_159bb30_S0, field_18, 0x18);
struct Unk_159bb30_S1 {
    u64 _0[0x2];
    Unk_159bb30_S0* field_10;
};
PKMN_OFFSET_ASSERT(Unk_159bb30_S1, field_10, 0x10);
struct Unk_15bbc10 {
    Unk_15bbc10(const u32&);
    u64 _0[0x3];
};
struct Unk_159c710_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct nn::nex::StepSequenceJob {
    struct Step;
    void Unk_15cc060(const nn::nex::StepSequenceJob::Step&);
    u64 _0[0x14];
    u32 field_a0;
    u8 _a4[0x3c];
    u64 field_e0;
    u64 field_e8;
    u64 field_f0;
    u64 field_f8;
    u8 _100[0x4];
    u32 field_104;
};
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_104, 0x104);
struct Unk_159c710_Local80 {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    const char* field_18;
};
PKMN_OFFSET_ASSERT(Unk_159c710_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_159c710_Local80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_159c710_Local80, field_18, 0x18);
struct Unk_159c710_S1;
struct Unk_159c710_S0 {
    u64 _0[0x2];
    Unk_159c710_S1* field_10;
};
PKMN_OFFSET_ASSERT(Unk_159c710_S0, field_10, 0x10);
struct Unk_159c710_S2 {
    u64 _0[0xf];
    Unk_159c710_S3 field_78;
};
PKMN_OFFSET_ASSERT(Unk_159c710_S2, field_78, 0x78);
struct Unk_159c710_S1 {
    u64 _0[0x2];
    Unk_159c710_S2* field_10;
};
PKMN_OFFSET_ASSERT(Unk_159c710_S1, field_10, 0x10);
struct Unk_244dbc8 {
    virtual void vf0();
    virtual void vf1();
    Unk_244dbc8() {}
};
void* Unk_15c5e40(void*, u32);
void Unk_15c95d0(nn::nex::CallContext*, u32, Unk_15bbc10, bool);
void Unk_15ce0f0(u64, u32);
u32* Unk_6a5230(void*);
void Unk_15b8dc0(const char*, u32, u32, u32);
extern u8 Unk_27f3770;
extern u8 Unk_27f3838;
extern void* Unk_27f3830;
void Unk_159cac0(void*);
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

// 0x710159bb30
void Unk_159bb30(void* a0) {
    Unk_159bb30_Self_a0_1f8* p0 = static_cast<nn::nex::Job*>(a0)->field_a0->field_1f8;
    if (p0 == nullptr || p0->field_40 == 5) {
        void* r0 = Unk_15c5e40(Unk_GetInstance<Unk_159bb30_S1, 0x28>()->field_10->field_18, static_cast<nn::nex::Job*>(a0)->field_a8);
        if (r0 != nullptr) {
            u32 l0;
            l0 = 0x10001;
            Unk_Pass(Unk_15c95d0, static_cast<nn::nex::CallContext*>(r0), 2, Unk_15bbc10(l0), true);
        }
        static_cast<nn::nex::Job*>(a0)->Unk_15c5ee0();
        return;
    }
    Unk_15ce0f0(reinterpret_cast<u64>(a0), 1);
    static_cast<nn::nex::Job*>(a0)->field_44 = 0x64;
}

// 0x710159c710
bool Unk_159c710(void* a0, u32 a1, u64 a2, u64 a3, u64 a4, u64 a5, u32 a6) {
    Unk_159c710_S0* p0 = Unk_GetInstance<Unk_159c710_S0, 0x28>();
    Unk_159c710_S2* p3;
    if (p0 != nullptr) {
        Unk_159c710_S1* p1 = p0->field_10;
        if (p1 != nullptr) {
            Unk_159c710_S2* p2 = p1->field_10;
            p3 = p2;
        } else {
            p3 = nullptr;
        }
    } else {
        p3 = nullptr;
    }
    (&p3->field_78)->vf2();
    static_cast<nn::nex::StepSequenceJob*>(a0)->field_a0 = a1;
    static_cast<nn::nex::StepSequenceJob*>(a0)->field_e0 = a2;
    static_cast<nn::nex::StepSequenceJob*>(a0)->field_e8 = a3;
    static_cast<nn::nex::StepSequenceJob*>(a0)->field_f0 = a4;
    static_cast<nn::nex::StepSequenceJob*>(a0)->field_f8 = a5;
    static_cast<nn::nex::StepSequenceJob*>(a0)->field_104 = a6;
    Unk_159c710_Local80 l0;
    new (&l0) Unk_244dbc8;
    l0.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_159cac0));
    l0.field_10 = 0;
    l0.field_18 = "";
    static_cast<nn::nex::StepSequenceJob*>(a0)->Unk_15cc060(*reinterpret_cast<nn::nex::StepSequenceJob::Step*>(&l0));
    (&p3->field_78)->vf4();
    return true;
}
