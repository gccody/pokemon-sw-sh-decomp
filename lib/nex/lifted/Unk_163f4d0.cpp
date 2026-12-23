// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <atomic>
#include <new>
#include <nn/nex/InstanceTable.h>
#include <types.h>

namespace nn { namespace nex { struct Job; } }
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
struct Unk_163f4d0_Self_b0;
struct Unk_163f4d0_Self {
    u64 _0[0x16];
    Unk_163f4d0_Self_b0* field_b0;
    u8 _b8[0x50];
    nn::nex::StepSequenceJob* field_108;
};
PKMN_OFFSET_ASSERT(Unk_163f4d0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_163f4d0_Self, field_108, 0x108);
struct nn::nex::StepSequenceJob {
    struct Step;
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
    StepSequenceJob(u32, Unk_15c5880_arg);
    void Unk_15cc060(const nn::nex::StepSequenceJob::Step&);
    u32 field_8;
    u8 field_c;
    u8 _d[0x33];
    u32 field_40;
    u8 _44[0x54];
    u64 field_98;
    Unk_163f4d0_Self* field_a0;
    u32 field_a8;
    u8 _ac[0xc];
    u32 field_b8;
    bool field_bc;
    u8 _bd[0x3];
    u64 field_c0;
    u32 field_c8;
    u8 _cc[0x4];
    void* field_d0;
    void* field_d8;
    u64 field_e0;
    u64 field_e8;
    u64 field_f0;
    u64 field_f8;
    u64 field_100;
    u8 field_108[0x18];
    u64 field_120;
    u32 field_128;
    u8 _12c[0x4];
    u64 field_130;
    u64 field_138;
};
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_8, 0x8);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_c, 0xc);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_40, 0x40);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_98, 0x98);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_bc, 0xbc);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_100, 0x100);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_108, 0x108);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_120, 0x120);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_128, 0x128);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_130, 0x130);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_138, 0x138);
struct Unk_163f4d0_Local60 {
    u32 field_0;
    u8 _4[0x4];
    u64 field_8;
    u64 field_10;
    const char* field_18;
};
PKMN_OFFSET_ASSERT(Unk_163f4d0_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_163f4d0_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_163f4d0_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_163f4d0_Local60, field_18, 0x18);
struct Unk_15bbc10 {
    Unk_15bbc10(const u32&);
};
struct Unk_163f4d0_Self_b0 {
    u64 _0[0x3];
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_163f4d0_Self_b0, field_18, 0x18);
struct Unk_163f4d0_S1;
struct Unk_163f4d0_S0 {
    u64 _0[0x2];
    Unk_163f4d0_S1* field_10;
};
PKMN_OFFSET_ASSERT(Unk_163f4d0_S0, field_10, 0x10);
struct Unk_163f4d0_S1 {
    u64 _0[0x2];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_163f4d0_S1, field_10, 0x10);
struct Unk_244dc08 {
    virtual void vf0();
    virtual void vf1();
    Unk_244dc08() {}
};
struct Unk_244f928 {
    virtual ~Unk_244f928();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    Unk_244f928() {}
};
struct Unk_244dbc8 {
    virtual void vf0();
    virtual void vf1();
    Unk_244dbc8() {}
};
struct Unk_2455830 : nn::nex::StepSequenceJob {
    void vf0();
    Unk_2455830();
};
void Unk_1646040(void*);
void Unk_15c5460(Unk_Core*, nn::nex::Job*, bool);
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
inline Unk_2455830::Unk_2455830() : nn::nex::StepSequenceJob(2, Unk_15c5880_arg()) {
    new (reinterpret_cast<u8*>(reinterpret_cast<nn::nex::StepSequenceJob*>(this)) + 0xb0) Unk_244dc08;
}

// 0x710163f4d0
bool Unk_163f4d0(u64 a0) {
    Unk_ScopedCoreLock lock;
    nn::nex::StepSequenceJob* p0 = reinterpret_cast<Unk_163f4d0_Self*>(a0)->field_108;
    if (p0 != nullptr) {
        if (p0->field_40 != 5) {
            return false;
        }
        u32 v0 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p0->field_8), -1);
        if (v0 == 0 && p0->field_c == 0) {
            p0->field_c = 1;
            p0->vf1();
        }
        reinterpret_cast<Unk_163f4d0_Self*>(a0)->field_108 = nullptr;
    }
    nn::nex::StepSequenceJob* r0 = static_cast<nn::nex::StepSequenceJob*>(Unk_15b6dc0(0x140));
    if (r0 != nullptr) {
        u32 v1 = reinterpret_cast<Unk_163f4d0_Self*>(a0)->field_b0->field_18;
        new (r0) Unk_2455830();
        Unk_15bbc10* p1 = reinterpret_cast<Unk_15bbc10*>(r0->field_108);
        __atomic_store_n(&r0->field_b8, 1, __ATOMIC_RELEASE);
        r0->field_bc = false;
        new (reinterpret_cast<u8*>(r0) + 0xb0) Unk_244f928;
        r0->field_c0 = 0;
        r0->field_c8 = 0;
        r0->field_e0 = 0;
        r0->field_e8 = 0;
        r0->field_f0 = 0;
        r0->field_f8 = 0;
        r0->field_100 = 0;
        r0->field_d0 = &r0->field_d0;
        r0->field_d8 = &r0->field_d0;
        Unk_163f4d0_Local60 l0;
        l0.field_0 = 0x80010001;
        new (p1) Unk_15bbc10(*reinterpret_cast<u32*>(&l0));
        r0->field_120 = 0;
        r0->field_128 = 0;
        r0->field_130 = 0;
        r0->field_138 = 0;
        r0->field_a8 = v1;
        r0->field_98 = 0x1000;
        r0->field_a0 = reinterpret_cast<Unk_163f4d0_Self*>(a0);
        new (&l0) Unk_244dbc8;
        l0.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1646040));
        l0.field_10 = 0;
        l0.field_18 = "";
        r0->Unk_15cc060(*reinterpret_cast<nn::nex::StepSequenceJob::Step*>(&l0));
    }
    reinterpret_cast<Unk_163f4d0_Self*>(a0)->field_108 = r0;
    Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(r0->field_8), 1);
    Unk_163f4d0_S0* p2 = Unk_GetInstance<Unk_163f4d0_S0, 0x28>();
    void* p5;
    if (p2 != nullptr) {
        Unk_163f4d0_S1* p3 = p2->field_10;
        if (p3 != nullptr) {
            void* p4 = p3->field_10;
            p5 = p4;
        } else {
            p5 = nullptr;
        }
    } else {
        p5 = nullptr;
    }
    Unk_15c5460(static_cast<Unk_Core*>(p5), reinterpret_cast<nn::nex::Job*>(reinterpret_cast<Unk_163f4d0_Self*>(a0)->field_108), false);
    return true;
}
