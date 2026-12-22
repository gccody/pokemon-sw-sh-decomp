// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <atomic>
#include <new>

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
struct Unk_24559a8 {
    Unk_24559a8();
};
struct Unk_163d5f0_S2 {
    u64 _0[0x1];
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_163d5f0_S2, field_8, 0x8);
struct Unk_163d5f0_S0 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_163d5f0_S0, field_10, 0x10);
struct Unk_163d5f0_S1 {
    u64 _0[0x2];
    Unk_163d5f0_S2* field_10;
};
PKMN_OFFSET_ASSERT(Unk_163d5f0_S1, field_10, 0x10);
void Unk_15cd770();
Unk_24559a8* Unk_15b6dc0(u64);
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

// 0x710163d5f0
void Unk_163d5f0() {
    Unk_15cd770();
    (&Unk_27f3840)->vf2();
    Unk_163d5f0_S0* p0 = Unk_GetInstance<Unk_163d5f0_S0, 0x70>();
    if (p0 == nullptr || p0->field_10 == 0) {
        Unk_24559a8* r0 = Unk_15b6dc0(0x70);
        if (r0 != nullptr) {
            new (r0) Unk_24559a8();
        }
    } else {
        Unk_163d5f0_S1* p1 = Unk_GetInstance<Unk_163d5f0_S1, 0x70>();
        Unk_163d5f0_S2* p3;
        if (p1 != nullptr) {
            Unk_163d5f0_S2* p2 = p1->field_10;
            p3 = p2;
        } else {
            p3 = nullptr;
        }
        Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p3->field_8), 1);
    }
    (&Unk_27f3840)->vf4();
}
