// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <nn/nex/StationURL.h>
#include <nn/nex/qList.h>
#include <types.h>

namespace nn { namespace nex { struct StepSequenceJob; } }
struct Unk_15d7290_Local48;
struct Unk_15d7290_Arg1 {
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
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual Unk_15d7290_Local48 vf21(void*);
};
struct Unk_15d7290_Local48 {
    u64 _0[0x3];
};
struct Unk_15d7290_Self {
    u64 _0[0x22];
    u8 field_110[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15d7290_Self, field_110, 0x110);
struct Unk_15dd0c0_Localb0 {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    const char* field_18;
    u8 _20[0x50];
};
PKMN_OFFSET_ASSERT(Unk_15dd0c0_Localb0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15dd0c0_Localb0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15dd0c0_Localb0, field_18, 0x18);
struct Unk_15dd0c0_Self_318;
struct nn::nex::StepSequenceJob {
    struct Step;
    void Unk_15cc060(const nn::nex::StepSequenceJob::Step&);
    u64 _0[0x50];
    u8 field_280[0x90];
    u16 field_310;
    u8 _312[0x6];
    Unk_15dd0c0_Self_318* field_318;
};
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_280, 0x280);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_310, 0x310);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_318, 0x318);
struct Unk_15dd0c0_Self_318 {
    u64 _0[0x1];
    Unk_15dd0c0_Self_318* field_8;
    u8 field_10[0x8];
    void* field_18;
    u8 _20[0x58];
    u8 field_78;
    bool field_79;
};
PKMN_OFFSET_ASSERT(Unk_15dd0c0_Self_318, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15dd0c0_Self_318, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15dd0c0_Self_318, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_15dd0c0_Self_318, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_15dd0c0_Self_318, field_79, 0x79);
struct Unk_15dd0c0_Locald0 {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    const char* field_18;
};
PKMN_OFFSET_ASSERT(Unk_15dd0c0_Locald0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15dd0c0_Locald0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15dd0c0_Locald0, field_18, 0x18);
struct Unk_15dd0c0_S0 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_15dd0c0_S0, field_10, 0x10);
struct Unk_15dd0c0_S1 {
    u64 _0[0x33];
    u64 field_198;
};
PKMN_OFFSET_ASSERT(Unk_15dd0c0_S1, field_198, 0x198);
struct Unk_15dd0c0_S2 {
    u64 _0[0x2];
    Unk_15dd0c0_S1* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15dd0c0_S2, field_10, 0x10);
struct Unk_244dbc8 {
    virtual void vf0();
    virtual void vf1();
    Unk_244dbc8() {}
};
class Unk_2450be8 {
public:
    void Unk_15da450();
    void Unk_15db1b0();
    bool Unk_15dc500();
};
inline u64 Unk_StepAddress(void (Unk_2450be8::*step)()) { return reinterpret_cast<const u64&>(step); }
u32* Unk_6a5230(void*);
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

// 0x71015d7290
void Unk_15d7290(void* a0, void* a1, u32 a2) {
    Unk_15d7290_Self* self = static_cast<Unk_15d7290_Self*>(a0);
    Unk_15d7290_Arg1* p1_ = static_cast<Unk_15d7290_Arg1*>(a1);
    {
        Unk_15d7290_Local48 l0 = p1_->vf21(self);
    }
    reinterpret_cast<nn::nex::qList<u64>*>(self->field_110)->push_back(reinterpret_cast<u64>(p1_));
}

// 0x71015dd0c0
void Unk_15dd0c0(void* a0) {
    Unk_15dd0c0_S0* p0 = Unk_GetInstance<Unk_15dd0c0_S0, 0x18>();
    if (p0 != nullptr && p0->field_10 != 0) {
        if (Unk_GetInstance<Unk_15dd0c0_S2, 0x18>()->field_10->field_198 != 0) {
            {
                nn::nex::StationURL l0;
                if (!static_cast<Unk_2450be8*>(a0)->Unk_15dc500()) {
                    if (static_cast<nn::nex::StepSequenceJob*>(a0)->field_310 != 0) {
                        Unk_15dd0c0_Self_318* p1 = static_cast<nn::nex::StepSequenceJob*>(a0)->field_318;
                        nn::nex::InetAddress* p2 = reinterpret_cast<nn::nex::InetAddress*>(static_cast<nn::nex::StepSequenceJob*>(a0)->field_280);
                        if (p1->field_78 == 0) {
                            Unk_15e9b40(p1->field_10);
                        }
                        Unk_1618200(p1->field_18, p2);
                        p1->field_79 = false;
                        Unk_15dd0c0_Self_318* p3 = static_cast<nn::nex::StepSequenceJob*>(a0)->field_318;
                        u16 v0 = static_cast<nn::nex::StepSequenceJob*>(a0)->field_310;
                        if (p3->field_78 == 0) {
                            Unk_15e9b40(p3->field_10);
                        }
                        Unk_1618410_call(static_cast<Unk_1618410*>(p3->field_18), v0);
                        p3->field_79 = false;
                        p2->Unk_1618170();
                        static_cast<nn::nex::StepSequenceJob*>(a0)->field_310 = 0;
                    }
                    static_cast<nn::nex::StepSequenceJob*>(a0)->field_318 = static_cast<nn::nex::StepSequenceJob*>(a0)->field_318->field_8;
                }
                Unk_15dd0c0_Locald0 l1;
                new (&l1) Unk_244dbc8;
                l1.field_8 = Unk_StepAddress(&Unk_2450be8::Unk_15db1b0);
                l1.field_10 = 0;
                l1.field_18 = "";
                static_cast<nn::nex::StepSequenceJob*>(a0)->Unk_15cc060(*reinterpret_cast<nn::nex::StepSequenceJob::Step*>(&l1));
            }
            return;
        }
    }
    Unk_15dd0c0_Localb0 l2;
    new (&l2) Unk_244dbc8;
    l2.field_8 = Unk_StepAddress(&Unk_2450be8::Unk_15da450);
    l2.field_10 = 0;
    l2.field_18 = "";
    static_cast<nn::nex::StepSequenceJob*>(a0)->Unk_15cc060(*reinterpret_cast<nn::nex::StepSequenceJob::Step*>(&l2));
}

// 0x71015e8a60
void Unk_15e8a60() {
    __builtin_trap();
}
