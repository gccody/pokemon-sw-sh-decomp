// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <atomic>
#include <new>
#include <types.h>

namespace nn { namespace nex { struct String; } }
template <class T>
inline T Unk_CountBy(std::atomic<T>& count, T n) {
    T value = count.load();
    while (!count.compare_exchange_weak(value, value + n)) {
    }
    return value + n;
}
struct nn::nex::String {
    void Unk_15bc310();
    u64 _0[0x1];
    bool field_8;
    u8 _9[0xf];
    void* field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(nn::nex::String, field_8, 0x8);
PKMN_OFFSET_ASSERT(nn::nex::String, field_18, 0x18);
PKMN_OFFSET_ASSERT(nn::nex::String, field_20, 0x20);
struct Unk_15cacf0_Self;
struct Unk_15cacf0_Self_80 {
    u64 _0[0x1];
    u32 field_8;
    bool field_c;
    u8 _d[0x3];
    u64 field_10;
    u64 field_18;
    bool field_20;
    u8 _21[0x7];
    u64 field_28;
    u32 field_30;
    u8 _34[0x4];
    u32 field_38;
    u8 _3c[0x4];
    u64 field_40;
    u32 field_48;
    u8 _4c[0x4];
    u64 field_50;
    u64 field_58;
    u16 field_60;
    u8 _62[0x2];
    u32 field_64;
    u64 field_68;
    u64 field_70;
    Unk_15cacf0_Self* field_78;
    u32 field_80;
};
PKMN_OFFSET_ASSERT(Unk_15cacf0_Self_80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15cacf0_Self_80, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_15cacf0_Self_80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15cacf0_Self_80, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_15cacf0_Self_80, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_15cacf0_Self_80, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_15cacf0_Self_80, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_15cacf0_Self_80, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_15cacf0_Self_80, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_15cacf0_Self_80, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_15cacf0_Self_80, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_15cacf0_Self_80, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_15cacf0_Self_80, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_15cacf0_Self_80, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_15cacf0_Self_80, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_15cacf0_Self_80, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_15cacf0_Self_80, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_15cacf0_Self_80, field_80, 0x80);
struct Unk_15cacf0_Self {
    u64 _0[0x10];
    Unk_15cacf0_Self_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_15cacf0_Self, field_80, 0x80);
struct Unk_15cacf0_Self_80__0 {
    u64 _0[0x1];
    u32 field_8;
    u8 _c[0x55];
    bool field_61;
    u8 _62[0x2];
    u32 field_64;
};
PKMN_OFFSET_ASSERT(Unk_15cacf0_Self_80__0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15cacf0_Self_80__0, field_61, 0x61);
PKMN_OFFSET_ASSERT(Unk_15cacf0_Self_80__0, field_64, 0x64);
struct Unk_15cacf0_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_15cacf0_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_27f3710_Data {
    u64 _0[0x4];
    u32 field_20;
};
PKMN_OFFSET_ASSERT(Unk_27f3710_Data, field_20, 0x20);
struct Unk_15cacf0_S1;
struct Unk_15cacf0_S0 {
    u64 _0[0x2];
    Unk_15cacf0_S1* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15cacf0_S0, field_10, 0x10);
struct Unk_15cacf0_S2 {
    u64 _0[0x6];
    u64 field_30;
    u8 _38[0x88];
    u64 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_15cacf0_S2, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_15cacf0_S2, field_c0, 0xc0);
struct Unk_15cacf0_S1 {
    u64 _0[0x2];
    Unk_15cacf0_S2* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15cacf0_S1, field_10, 0x10);
struct Unk_23a2630 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2630() {}
};
struct Unk_244dc08 {
    virtual void vf0();
    virtual void vf1();
    Unk_244dc08() {}
};
struct Unk_24506a8 {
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
    Unk_24506a8() {}
};
Unk_15cacf0_Self_80* Unk_15b6dc0(u64);
void Unk_15bc1e0(nn::nex::String*, const char*, u64);
void Unk_15cb140_call(void*);
namespace nn {
namespace nex {
class Job;
// N2nn3nex9SchedulerE (lib/nex/Unk_15d48b0.h)
class Scheduler {
public:
    void Unk_15d0500(Job* job, bool front);
};
}  // namespace nex
}  // namespace nn
u32* Unk_6a5230(void*);
void Unk_15b8dc0(const char*, u32, u32, u32);
extern Unk_27f3710_Data Unk_27f3710;
extern u8 Unk_244fa11;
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

// 0x71015cacf0
void Unk_15cacf0(void* a0) {
    Unk_15cacf0_Self* self = static_cast<Unk_15cacf0_Self*>(a0);
    Unk_15cacf0_Self_80* r0 = Unk_15b6dc0(0x88);
    nn::nex::String l0;
    if (r0 != nullptr) {
        new (&l0) Unk_23a2630;
        l0.field_8 = false;
        l0.field_18 = &l0.field_8;
        l0.field_20 = 0x10;
        Unk_15bc1e0(&l0, "CallContextRegister::CheckExpiredCalls", static_cast<u64>(-1));
        new (r0) Unk_244dc08;
        __atomic_store_n(&r0->field_8, 1, __ATOMIC_RELEASE);
        r0->field_c = false;
        r0->field_10 = 0;
        r0->field_18 = 0;
        r0->field_30 = 0;
        r0->field_38 = 0;
        r0->field_50 = 0;
        r0->field_58 = 0;
        r0->field_48 = 0;
        r0->field_28 = 0;
        r0->field_64 = 0;
        r0->field_60 = 0x100;
        r0->field_20 = false;
        r0->field_40 = 1;
        new (r0) Unk_24506a8;
        r0->field_78 = self;
        r0->field_68 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_15cb140_call));
        r0->field_70 = 0;
        r0->field_80 = 0;
    }
    self->field_80 = r0;
    if (r0 != nullptr) {
        new (&l0) Unk_23a2630;
        (&l0)->Unk_15bc310();
    }
    Unk_15cacf0_Self_80__0* p0 = *reinterpret_cast<Unk_15cacf0_Self_80__0**>(&self->field_80);
    p0->field_64 = Unk_27f3710.field_20;
    p0->field_61 = false;
    Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p0->field_8), 1);
    Unk_15cacf0_S0* p1 = Unk_GetInstance<Unk_15cacf0_S0, 0x28>();
    Unk_15cacf0_S2* p4;
    if (p1 != nullptr) {
        Unk_15cacf0_S1* p2 = p1->field_10;
        if (p2 != nullptr) {
            Unk_15cacf0_S2* p3 = p2->field_10;
            p4 = p3;
        } else {
            p4 = nullptr;
        }
    } else {
        p4 = nullptr;
    }
    Unk_15cacf0_Self_80__0* p5 = *reinterpret_cast<Unk_15cacf0_Self_80__0**>(&self->field_80);
    u8 v0 = Unk_244fa11;
    if (v0 != 0) {
        reinterpret_cast<Unk_15cacf0_S3*>(&p4->field_c0)->vf2();
        reinterpret_cast<Unk_15cacf0_S4*>(&p4->field_30)->vf2();
    }
    reinterpret_cast<nn::nex::Scheduler*>(p4)->Unk_15d0500(reinterpret_cast<nn::nex::Job*>(p5), false);
    if (v0 != 0) {
        reinterpret_cast<Unk_15cacf0_S4*>(&p4->field_30)->vf4();
        reinterpret_cast<Unk_15cacf0_S3*>(&p4->field_c0)->vf4();
    }
}
