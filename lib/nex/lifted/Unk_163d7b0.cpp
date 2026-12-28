// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <atomic>
#include <new>
#include <types.h>

namespace nn { namespace nex { struct CriticalSection; } }
namespace nn { namespace nex { struct PseudoSingleton; } }
template <class T>
inline T Unk_CountBy(std::atomic<T>& count, T n) {
    T value = count.load();
    while (!count.compare_exchange_weak(value, value + n)) {
    }
    return value + n;
}
struct Unk_27f3840_Data {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_15b6dc0_Result {
    u64 _0[0x1];
    u32 field_8;
    bool field_c;
    u8 _d[0x3];
    u8 field_10[0x20];
    u8 field_30[0x48];
    u64 field_78;
    u16 field_80;
    u8 _82[0xe];
    bool field_90;
    u8 _91[0xf];
    void* field_a0;
    u64 field_a8;
    u16 field_b0;
    u8 _b2[0xe];
    bool field_c0;
    u8 _c1[0xf];
    void* field_d0;
    u64 field_d8;
};
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_d8, 0xd8);
struct nn::nex::PseudoSingleton {
    PseudoSingleton(u32);
};
struct nn::nex::CriticalSection {
    CriticalSection(u32, bool);
};
struct Unk_163d7b0_S2 {
    u64 _0[0x1];
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_163d7b0_S2, field_8, 0x8);
struct Unk_163d7b0_S0 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_163d7b0_S0, field_10, 0x10);
struct Unk_163d7b0_S1 {
    u64 _0[0x2];
    Unk_163d7b0_S2* field_10;
};
PKMN_OFFSET_ASSERT(Unk_163d7b0_S1, field_10, 0x10);
struct Unk_244dc08 {
    virtual void vf0();
    virtual void vf1();
    Unk_244dc08() {}
};
struct Unk_23a2630 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2630() {}
};
struct Unk_24562a8 {
    virtual void vf0();
    virtual void vf1();
    Unk_24562a8() {}
};
Unk_15b6dc0_Result* Unk_15b6dc0(u64);
void Unk_15cc990(void*, u64);
struct Unk_164b920_Self {
    void Unk_164b920();
};
u32* Unk_6a5230(void*);
void Unk_15b8dc0(const char*, u32, u32, u32);
extern Unk_27f3840_Data Unk_27f3840;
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

// 0x710163d7b0
void Unk_163d7b0() {
    (&Unk_27f3840)->vf2();
    Unk_163d7b0_S0* p0 = Unk_GetInstance<Unk_163d7b0_S0, 0x90>();
    if (p0 != nullptr && p0->field_10 != 0) {
        Unk_163d7b0_S1* p1 = Unk_GetInstance<Unk_163d7b0_S1, 0x90>();
        Unk_163d7b0_S2* p3;
        if (p1 != nullptr) {
            Unk_163d7b0_S2* p2 = p1->field_10;
            p3 = p2;
        } else {
            p3 = nullptr;
        }
        Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p3->field_8), 1);
    } else {
        Unk_15b6dc0_Result* r0 = Unk_15b6dc0(0xe0);
        if (r0 != nullptr) {
            new (r0) Unk_244dc08;
            __atomic_store_n(&r0->field_8, 1, __ATOMIC_RELEASE);
            r0->field_c = false;
            new (r0) Unk_24562a8;
            new (reinterpret_cast<nn::nex::PseudoSingleton*>(r0->field_10)) nn::nex::PseudoSingleton(0x10);
            new (reinterpret_cast<nn::nex::CriticalSection*>(r0->field_30)) nn::nex::CriticalSection(0x20000000, true);
            r0->field_78 = 0;
            r0->field_80 = 0;
            new (reinterpret_cast<u8*>(r0) + 0x88) Unk_23a2630;
            r0->field_90 = false;
            r0->field_b0 = 0;
            new (reinterpret_cast<u8*>(r0) + 0xb8) Unk_23a2630;
            r0->field_a0 = &r0->field_90;
            r0->field_a8 = 0x10;
            r0->field_c0 = false;
            r0->field_d0 = &r0->field_c0;
            r0->field_d8 = 0x10;
            Unk_15cc990(reinterpret_cast<nn::nex::PseudoSingleton*>(r0->field_10), reinterpret_cast<u64>(r0));
            reinterpret_cast<Unk_164b920_Self*>(r0)->Unk_164b920();
        }
    }
    (&Unk_27f3840)->vf4();
}
