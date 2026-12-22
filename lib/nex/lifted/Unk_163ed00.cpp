// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <atomic>

template <class T>
inline T Unk_CountBy(std::atomic<T>& count, T n) {
    T value = count.load();
    while (!count.compare_exchange_weak(value, value + n)) {
    }
    return value + n;
}
struct Unk_163ed00_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_163ed00_S1 {
    u64 _0[0x6];
    u64 field_30;
    u8 _38[0x40];
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_163ed00_S1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_163ed00_S1, field_78, 0x78);
struct Unk_163ed00_Self_c0 {
    virtual void vf0();
    virtual Unk_163ed00_Self_c0* vf1();
    u32 field_8;
    u8 field_c;
};
PKMN_OFFSET_ASSERT(Unk_163ed00_Self_c0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_163ed00_Self_c0, field_c, 0xc);
struct Unk_163ed00_Self {
    u64 _0[0x18];
    Unk_163ed00_Self_c0* field_c0;
};
PKMN_OFFSET_ASSERT(Unk_163ed00_Self, field_c0, 0xc0);
struct Unk_163ed00_S0 {
    u64 _0[0x2];
    Unk_163ed00_S1* field_10;
};
PKMN_OFFSET_ASSERT(Unk_163ed00_S0, field_10, 0x10);
struct Unk_163f9c0_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual u64 vf4();
};
struct Unk_163f9c0_S1;
struct Unk_163f9c0_S0 {
    u64 _0[0x2];
    Unk_163f9c0_S1* field_10;
};
PKMN_OFFSET_ASSERT(Unk_163f9c0_S0, field_10, 0x10);
struct Unk_163f9c0_S2 {
    u64 _0[0xf];
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_163f9c0_S2, field_78, 0x78);
struct Unk_163f9c0_S1 {
    u64 _0[0x2];
    Unk_163f9c0_S2* field_10;
};
PKMN_OFFSET_ASSERT(Unk_163f9c0_S1, field_10, 0x10);
void Unk_164b920(void*);
u32* Unk_6a5230(void*);
void Unk_15b8dc0(const char*, u32, u32, u32);
extern u8 Unk_27f3770;
extern u8 Unk_27f3838;
extern void* Unk_27f3830;
void Unk_15ca030(void*, u64, void*, bool);
void Unk_163fab0() __attribute__((visibility("hidden")));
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

// 0x710163ed00
Unk_163ed00_Self_c0* Unk_163ed00(void* a0) {
    Unk_163ed00_Self* self = static_cast<Unk_163ed00_Self*>(a0);
    Unk_163ed00_S0* p0 = Unk_GetInstance<Unk_163ed00_S0, 0x90>();
    Unk_163ed00_S1* p2;
    if (p0 != nullptr) {
        Unk_163ed00_S1* p1 = p0->field_10;
        p2 = p1;
    } else {
        p2 = nullptr;
    }
    reinterpret_cast<Unk_163ed00_S2*>(&p2->field_30)->vf2();
    u64 v0 = p2->field_78;
    p2->field_78 = v0 - 1;
    if (v0 - 1 == 0) {
        Unk_164b920(p2);
    }
    reinterpret_cast<Unk_163ed00_S2*>(&p2->field_30)->vf4();
    Unk_163ed00_Self_c0* p3 = self->field_c0;
    Unk_163ed00_Self_c0* p4;
    if (p3 != nullptr) {
        u32 v1 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p3->field_8), -1);
        if (v1 == 0 && p3->field_c == 0) {
            p3->field_c = 1;
            Unk_163ed00_Self_c0* r0 = p3->vf1();
            p4 = r0;
        } else {
            p4 = p3;
        }
    } else {
        p4 = nullptr;
    }
    self->field_c0 = nullptr;
    return p4;
}

// 0x710163f9c0
u64 Unk_163f9c0(void*, void* a1, u64 a2) {
    u64 l0;
    l0 = a2;
    Unk_15ca030(a1, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_163fab0)), &l0, false);
    Unk_163f9c0_S0* p0 = Unk_GetInstance<Unk_163f9c0_S0, 0x28>();
    Unk_163f9c0_S2* p3;
    if (p0 != nullptr) {
        Unk_163f9c0_S1* p1 = p0->field_10;
        if (p1 != nullptr) {
            Unk_163f9c0_S2* p2 = p1->field_10;
            p3 = p2;
        } else {
            p3 = nullptr;
        }
    } else {
        p3 = nullptr;
    }
    reinterpret_cast<Unk_163f9c0_S3*>(&p3->field_78)->vf2();
    return reinterpret_cast<Unk_163f9c0_S3*>(&p3->field_78)->vf4();
}
