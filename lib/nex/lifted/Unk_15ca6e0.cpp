// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_15baa10;
struct Unk_15ca6e0_S0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual bool vf3();
};
struct Unk_244f0b0 {
    Unk_244f0b0(u32, u32);
    ~Unk_244f0b0();
    Unk_244f0b0() {}
    u64 _0[0x7];
};
struct Unk_15ca6e0_S1 {
    u64 _0[0x37];
    Unk_15ca6e0_S0* field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_15ca6e0_S1, field_1b8, 0x1b8);
struct Unk_15ca6e0_S2 {
    u64 _0[0x2];
    Unk_15ca6e0_S1* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15ca6e0_S2, field_10, 0x10);
struct Unk_15ca6e0_S3 {
    u64 _0[0x2];
    Unk_15ca6e0_S2* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15ca6e0_S3, field_10, 0x10);
bool Unk_15cf750();
void Unk_15b8dc0(const char*, u32, u32, u32);
void Unk_15baa10_set(Unk_15baa10*);
void Unk_15ca890(u32);
u32 Unk_15bc160(Unk_244f0b0*);
bool Unk_15baa20(void*, u64, u32, u64);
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

// 0x71015ca6e0
bool Unk_15ca6e0(bool a0, u32 a1, bool a2, u64 a3, u64 a4, void* a5) {
    bool* p5_ = static_cast<bool*>(a5);
    if (!a0 || Unk_15cf750()) {
        return false;
    }
    if (Unk_GetInstance<Unk_15ca6e0_S3, 0x28>()->field_10->field_10->field_1b8->vf3()) {
        bool v0 = a2;
        Unk_15b8dc0("C:/home/ws/hac-appor/Pack/7923402a/OnlineCore/src/Core/Scheduler.cpp", 0x6d, 0xe000001a, 0);
        *p5_ = v0;
    } else {
        Unk_244f0b0 l0(0xa, a1);
        Unk_15baa10_set(reinterpret_cast<Unk_15baa10*>(&l0));
        bool r0;
        for (;;) {
            r0 = reinterpret_cast<bool (*)(u64, u32)>(a3)(a4, 0);
            if ((r0 ^ a2) & 1) {
                break;
            }
            Unk_15ca890(Unk_15bc160(&l0));
            if (!Unk_15baa20(&l0, reinterpret_cast<u64>("C:/home/ws/hac-appor/Pack/7923402a/OnlineCore/src/Core/Scheduler.cpp"), 0x79, reinterpret_cast<u64>("(vResult = cbCallback(object, 0)) == bErrorValue"))) {
                Unk_15b8dc0("C:/home/ws/hac-appor/Pack/7923402a/OnlineCore/src/Core/Scheduler.cpp", 0x7c, 0xe000000c, 0);
                break;
            }
        }
        *p5_ = r0;
    }
    return true;
}
