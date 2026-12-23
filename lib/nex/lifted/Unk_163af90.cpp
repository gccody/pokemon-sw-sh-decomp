// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <atomic>
#include <new>
#include <types.h>

struct Unk_Core;
namespace nn { namespace nex { struct CallContext; } }
namespace nn { namespace nex { struct Job; } }
namespace nn { namespace nex { struct ProtocolCallContext; } }
namespace nn { namespace nex { struct StationURL; } }
namespace nn { namespace nex { struct StepSequenceJob; } }
template <class T>
inline T Unk_CountBy(std::atomic<T>& count, T n) {
    T value = count.load();
    while (!count.compare_exchange_weak(value, value + n)) {
    }
    return value + n;
}
struct nn::nex::Job {
    void Unk_15c5ee0();
    u64 _0[0x14];
    u32 field_a0;
};
PKMN_OFFSET_ASSERT(nn::nex::Job, field_a0, 0xa0);
struct Unk_163af90_S0 {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_163af90_S0, field_18, 0x18);
struct Unk_163af90_S1 {
    u64 _0[0x2];
    Unk_163af90_S0* field_10;
};
PKMN_OFFSET_ASSERT(Unk_163af90_S1, field_10, 0x10);
struct Unk_15bbc10 {
    Unk_15bbc10(const u32&);
    u64 _0[0x3];
};
struct Unk_24557b8;
struct Unk_163f220_Self {
    u64 _0[0x18];
    u64 field_c0;
    u8 _c8[0x38];
    Unk_24557b8* field_100;
};
PKMN_OFFSET_ASSERT(Unk_163f220_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_163f220_Self, field_100, 0x100);
struct Unk_24557b8 {
    virtual void vf0();
    virtual void vf1();
    Unk_24557b8(u32, u64, void*);
    u32 field_8;
    u8 field_c;
    u8 _d[0x33];
    u32 field_40;
};
PKMN_OFFSET_ASSERT(Unk_24557b8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_24557b8, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_24557b8, field_40, 0x40);
struct Unk_163f220_Arg1 {
    u64 _0[0x3];
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_163f220_Arg1, field_18, 0x18);
struct Unk_163f220_S1;
struct Unk_163f220_S0 {
    u64 _0[0x2];
    Unk_163f220_S1* field_10;
};
PKMN_OFFSET_ASSERT(Unk_163f220_S0, field_10, 0x10);
struct Unk_163f220_S1 {
    u64 _0[0x2];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_163f220_S1, field_10, 0x10);
struct Unk_1645be0_Self_a8_c0;
struct Unk_1645be0_Self_a8_c0_78_20_50 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8(void*);
    u8 _8[0x8];
    Unk_1645be0_Self_a8_c0* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1645be0_Self_a8_c0_78_20_50, field_10, 0x10);
struct Unk_1645be0_Self_a8_c0_78;
struct Unk_1645be0_Self_a8_c0 {
    virtual void vf0();
    virtual void vf1();
    u32 field_8;
    u8 field_c;
    u8 _d[0x6b];
    Unk_1645be0_Self_a8_c0_78* field_78;
    u8 _80[0x8];
    u64 field_88;
};
PKMN_OFFSET_ASSERT(Unk_1645be0_Self_a8_c0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1645be0_Self_a8_c0, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_1645be0_Self_a8_c0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1645be0_Self_a8_c0, field_88, 0x88);
struct Unk_1645be0_Self_a8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    u8 _8[0xb8];
    Unk_1645be0_Self_a8_c0* field_c0;
    u8 _c8[0x68];
    u8 field_130[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1645be0_Self_a8, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_1645be0_Self_a8, field_130, 0x130);
struct nn::nex::StationURL {
    StationURL();
    void operator=(const nn::nex::StationURL&);
    ~StationURL();
    u64 _0[0xe];
};
struct Unk_1645be0_Localc0 {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    const char* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1645be0_Localc0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1645be0_Localc0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1645be0_Localc0, field_18, 0x18);
struct nn::nex::StepSequenceJob {
    struct Step;
    void Unk_15cc060(const nn::nex::StepSequenceJob::Step&);
    u64 _0[0x15];
    Unk_1645be0_Self_a8* field_a8;
};
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_a8, 0xa8);
struct Unk_1645be0_Self_a8_c0_78_20;
struct Unk_1645be0_Self_a8_c0_78 {
    u64 _0[0x4];
    Unk_1645be0_Self_a8_c0_78_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_1645be0_Self_a8_c0_78, field_20, 0x20);
struct Unk_1645be0_Self_a8_c0_78_20 {
    u64 _0[0xa];
    Unk_1645be0_Self_a8_c0_78_20_50* field_50;
};
PKMN_OFFSET_ASSERT(Unk_1645be0_Self_a8_c0_78_20, field_50, 0x50);
struct Unk_244dbc8 {
    virtual void vf0();
    virtual void vf1();
    Unk_244dbc8() {}
};
void* Unk_15c5e40(void*, u32);
void Unk_15c95d0(nn::nex::CallContext*, u32, Unk_15bbc10, bool);
u32* Unk_6a5230(void*);
void Unk_15b8dc0(const char*, u32, u32, u32);
extern u8 Unk_27f3770;
extern u8 Unk_27f3838;
extern void* Unk_27f3830;
bool Unk_15c5370(nn::nex::ProtocolCallContext*);
Unk_24557b8* Unk_15b6dc0(u64);
void Unk_15c5460(Unk_Core*, nn::nex::Job*, bool);
void Unk_16458a0(void*);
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

// 0x710163af90
void Unk_163af90(void* a0) {
    static_cast<nn::nex::Job*>(a0)->Unk_15c5ee0();
    void* r0 = Unk_15c5e40(Unk_GetInstance<Unk_163af90_S1, 0x28>()->field_10->field_18, static_cast<nn::nex::Job*>(a0)->field_a0);
    if (r0 == nullptr) {
        return;
    }
    Unk_15c95d0(static_cast<nn::nex::CallContext*>(r0), 2, Unk_15bbc10(0x10001), true);
}

// 0x710163f220
bool Unk_163f220(void* a0, void* a1, void* a2) {
    Unk_163f220_Self* self = static_cast<Unk_163f220_Self*>(a0);
    Unk_163f220_Arg1* p1_ = static_cast<Unk_163f220_Arg1*>(a1);
    Unk_24557b8* p0 = self->field_100;
    if (p0 != nullptr) {
        if (p0->field_40 != 5) {
            return false;
        }
        u32 v0 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p0->field_8), -1);
        if (v0 == 0 && p0->field_c == 0) {
            p0->field_c = 1;
            p0->vf1();
        }
        self->field_100 = nullptr;
    }
    if (!Unk_15c5370(reinterpret_cast<nn::nex::ProtocolCallContext*>(p1_))) {
        return false;
    }
    if (self->field_c0 != 0) {
        Unk_24557b8* r0 = Unk_15b6dc0(0x158);
        if (r0 != nullptr) {
            new (r0) Unk_24557b8(p1_->field_18, reinterpret_cast<u64>(self), a2);
        }
        self->field_100 = r0;
        Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(r0->field_8), 1);
        Unk_163f220_S0* p1 = Unk_GetInstance<Unk_163f220_S0, 0x28>();
        void* p4;
        if (p1 != nullptr) {
            Unk_163f220_S1* p2 = p1->field_10;
            if (p2 != nullptr) {
                void* p3 = p2->field_10;
                p4 = p3;
            } else {
                p4 = nullptr;
            }
        } else {
            p4 = nullptr;
        }
        Unk_15c5460(static_cast<Unk_Core*>(p4), reinterpret_cast<nn::nex::Job*>(self->field_100), false);
        return true;
    }
    Unk_15c95d0(reinterpret_cast<nn::nex::CallContext*>(p1_), 2, Unk_15bbc10(0x10001), true);
    return true;
}

// 0x7101645be0
void Unk_1645be0(void* a0) {
    Unk_1645be0_Self_a8_c0* p0 = static_cast<nn::nex::StepSequenceJob*>(a0)->field_a8->field_c0;
    Unk_1645be0_Self_a8_c0_78_20_50* p5;
    if (p0 != nullptr) {
        Unk_1645be0_Self_a8_c0_78* p1 = p0->field_78;
        if (p1 != nullptr) {
            Unk_1645be0_Self_a8_c0_78_20* p2 = p1->field_20;
            if (p2 != nullptr) {
                Unk_1645be0_Self_a8_c0_78_20_50* p3 = p2->field_50;
                if (p3 != nullptr) {
                    p3->vf8(p0);
                    Unk_1645be0_Self_a8_c0* p4 = p3->field_10;
                    if (p4 != nullptr) {
                        u32 v0 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p4->field_8), -1);
                        if (v0 == 0 && p4->field_c == 0) {
                            p4->field_c = 1;
                            p4->vf1();
                        }
                        p3->field_10 = nullptr;
                    }
                    p3->field_10 = p0;
                    Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p0->field_8), 1);
                    p5 = p3;
                } else {
                    p5 = nullptr;
                }
            } else {
                p5 = nullptr;
            }
        } else {
            p5 = nullptr;
        }
    } else {
        p5 = nullptr;
    }
    p5->vf4();
    Unk_1645be0_Self_a8* p6 = static_cast<nn::nex::StepSequenceJob*>(a0)->field_a8;
    p6->field_c0->field_88 = 0;
    p6->vf4();
    nn::nex::StationURL l0;
    *reinterpret_cast<nn::nex::StationURL*>(static_cast<nn::nex::StepSequenceJob*>(a0)->field_a8->field_130) = l0;
    Unk_1645be0_Localc0 l1;
    new (&l1) Unk_244dbc8;
    l1.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16458a0));
    l1.field_10 = 0;
    l1.field_18 = "";
    static_cast<nn::nex::StepSequenceJob*>(a0)->Unk_15cc060(*reinterpret_cast<nn::nex::StepSequenceJob::Step*>(&l1));
}
