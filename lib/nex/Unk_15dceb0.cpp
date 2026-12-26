// Scope: common
#include <nn/nex/RootObject.h>
#include <types.h>
#include <new>
struct Unk_1618410;
namespace nn {
namespace nex {
struct InetAddress;
}
}  // namespace nn
namespace nn {
namespace nex {
struct StepSequenceJob;
}
}  // namespace nn
struct Unk_15dceb0_Self_c0_8;
struct Unk_15dceb0_Self_c0 {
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
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual u32 vf25();
    Unk_15dceb0_Self_c0_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_15dceb0_Self_c0, field_8, 0x8);
struct Unk_15dceb0_Self_318;
struct nn::nex::StepSequenceJob {
    struct Step : nn::nex::RootObject {
        Step(void (*function)(void*), const char* name)
            : m_function(reinterpret_cast<u64>(function)), field_10(0), m_name(name) {}
        // (a member function by its address)
        Step(u64 function, const char* name) : m_function(function), field_10(0), m_name(name) {}
        template <class T>
        Step(void (T::*function)(), const char* name) : m_name(name) {
            *reinterpret_cast<void (T::**)()>(&m_function) = function;
        }
        ~Step() override {}
        u64 m_function;
        u64 field_10;
        const char* m_name;
    };
    void Unk_15cc060(const nn::nex::StepSequenceJob::Step&);
    u64 _0[0x18];
    Unk_15dceb0_Self_c0* field_c0;
    u8 _c8[0x1b8];
    u8 field_280[0x90];
    u16 field_310;
    u8 _312[0x6];
    Unk_15dceb0_Self_318* field_318;
    u8 _320[0x14];
    u32 field_334;
};
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_280, 0x280);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_310, 0x310);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_318, 0x318);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_334, 0x334);
struct Unk_15dceb0_Self_c0_8 {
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
    virtual void vf16(void*);
};
struct Unk_15dceb0_Self_318 {
    u64 _0[0x1];
    Unk_15dceb0_Self_318* field_8;
    u8 field_10[0x8];
    void* field_18;
    u8 _20[0x58];
    u8 field_78;
    bool field_79;
};
PKMN_OFFSET_ASSERT(Unk_15dceb0_Self_318, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15dceb0_Self_318, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15dceb0_Self_318, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_15dceb0_Self_318, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_15dceb0_Self_318, field_79, 0x79);
struct nn::nex::InetAddress {
    void Unk_1618170();
};
struct Unk_15dceb0_Local50 {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    const char* field_18;
};
PKMN_OFFSET_ASSERT(Unk_15dceb0_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15dceb0_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15dceb0_Local50, field_18, 0x18);
struct Unk_15dceb0_S0 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_15dceb0_S0, field_10, 0x10);
struct Unk_15dceb0_S1 {
    u64 _0[0x33];
    u64 field_198;
};
PKMN_OFFSET_ASSERT(Unk_15dceb0_S1, field_198, 0x198);
struct Unk_15dceb0_S2 {
    u64 _0[0x2];
    Unk_15dceb0_S1* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15dceb0_S2, field_10, 0x10);
struct Unk_244dbc8 {
    virtual void vf0();
    virtual void vf1();
    Unk_244dbc8() {}
};
void Unk_15dd0c0(void*);
void Unk_15e9b40(void*);
void Unk_1618200(void*, void*);
void Unk_1618410_call(Unk_1618410*, u16);
void Unk_15db1b0(void*);
class Unk_2450be8 {
public:
    void Unk_15da450();
};
inline u64 Unk_StepAddress(void (Unk_2450be8::*step)()) { return reinterpret_cast<const u64&>(step); }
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
            Threads* threads =
                *reinterpret_cast<Threads**>(reinterpret_cast<u8*>(&Unk_27f3770) + 0xa0);
            if (index >= static_cast<size_t>(threads->end - threads->begin)) {
                Unk_15b8dc0("..\\..\\..\\..\\.\\OnlineCore/src/Core/InstanceTable.h", 71,
                            0xe0000003, 0);
                return nullptr;
            }
            slot = threads->begin[index] + (N - 8);
        }
    }
    return *reinterpret_cast<T**>(slot);
}

// 0x71015dceb0
void Unk_15dceb0(void* a0) {
    u32 r0 = static_cast<nn::nex::StepSequenceJob*>(a0)->field_c0->vf25();
    Unk_15dceb0_Self_c0* p0 = static_cast<nn::nex::StepSequenceJob*>(a0)->field_c0;
    static_cast<nn::nex::StepSequenceJob*>(a0)->field_334 = r0;
    p0->field_8->vf16(p0);
    static_cast<nn::nex::StepSequenceJob*>(a0)->field_c0 = nullptr;
    Unk_15dceb0_S0* p1 = Unk_GetInstance<Unk_15dceb0_S0, 0x18>();
    if (p1 != nullptr && p1->field_10 != 0) {
        if (Unk_GetInstance<Unk_15dceb0_S2, 0x18>()->field_10->field_198 != 0) {
            static_cast<nn::nex::StepSequenceJob*>(a0)->Unk_15cc060(
                nn::nex::StepSequenceJob::Step(&Unk_15dd0c0, ""));
        } else {
            if (static_cast<nn::nex::StepSequenceJob*>(a0)->field_310 != 0) {
                Unk_15dceb0_Self_318* p2 = static_cast<nn::nex::StepSequenceJob*>(a0)->field_318;
                nn::nex::InetAddress* p3 = reinterpret_cast<nn::nex::InetAddress*>(
                    static_cast<nn::nex::StepSequenceJob*>(a0)->field_280);
                if (p2->field_78 == 0) {
                    Unk_15e9b40(p2->field_10);
                }
                Unk_1618200(p2->field_18, p3);
                p2->field_79 = false;
                Unk_15dceb0_Self_318* p4 = static_cast<nn::nex::StepSequenceJob*>(a0)->field_318;
                u16 v1 = static_cast<nn::nex::StepSequenceJob*>(a0)->field_310;
                if (p4->field_78 == 0) {
                    Unk_15e9b40(p4->field_10);
                }
                Unk_1618410_call(static_cast<Unk_1618410*>(p4->field_18), v1);
                p4->field_79 = false;
                p3->Unk_1618170();
                static_cast<nn::nex::StepSequenceJob*>(a0)->field_310 = 0;
            }
            static_cast<nn::nex::StepSequenceJob*>(a0)->field_318 =
                static_cast<nn::nex::StepSequenceJob*>(a0)->field_318->field_8;
            static_cast<nn::nex::StepSequenceJob*>(a0)->Unk_15cc060(
                nn::nex::StepSequenceJob::Step(&Unk_15db1b0, ""));
        }
    } else {
        static_cast<nn::nex::StepSequenceJob*>(a0)->Unk_15cc060(
            nn::nex::StepSequenceJob::Step(Unk_StepAddress(&Unk_2450be8::Unk_15da450), ""));
    }
}

struct Unk_15dc8d0_Job {
    u8 _0[0x44];
    u32 field_44;
    u8 _48[0x160];
    u8 field_1a8[0x14];
    u32 field_1bc;
};
PKMN_OFFSET_ASSERT(Unk_15dc8d0_Job, field_1bc, 0x1bc);
void Unk_15ce0f0(u64 job, u32 state);
void Unk_15c9c60(void* self);
void Unk_15dc9f0(void* self);

// 0x71015dc8d0
void Unk_15dc8d0(void* a0) {
    auto* job = static_cast<Unk_15dc8d0_Job*>(a0);
    auto* self = static_cast<nn::nex::StepSequenceJob*>(a0);
    void* call = job->field_1a8;
    if (job->field_1bc == 2) {
        self->Unk_15cc060(nn::nex::StepSequenceJob::Step(&Unk_15dc9f0, ""));
    } else if (job->field_1bc == 1) {
        Unk_15ce0f0(reinterpret_cast<u64>(a0), 1);
        job->field_44 = 100;
        return;
    } else {
        if (self->field_310 != 0) {
            Unk_15dceb0_Self_318* station = self->field_318;
            nn::nex::InetAddress* address =
                reinterpret_cast<nn::nex::InetAddress*>(self->field_280);
            if (station->field_78 == 0) {
                Unk_15e9b40(station->field_10);
            }
            Unk_1618200(station->field_18, address);
            station->field_79 = false;
            Unk_15dceb0_Self_318* current = self->field_318;
            u16 port = self->field_310;
            if (current->field_78 == 0) {
                Unk_15e9b40(current->field_10);
            }
            Unk_1618410_call(static_cast<Unk_1618410*>(current->field_18), port);
            current->field_79 = false;
            address->Unk_1618170();
            self->field_310 = 0;
        }
        self->field_318 = self->field_318->field_8;
        self->Unk_15cc060(nn::nex::StepSequenceJob::Step(&Unk_15db1b0, ""));
    }
    Unk_15c9c60(call);
}
