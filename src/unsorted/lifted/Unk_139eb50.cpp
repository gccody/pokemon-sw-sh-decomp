// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1399e80;
struct Unk_24ba4e0_Type;
namespace nn {
struct TimeSpan {
    s64 nanoseconds;
};
}  // namespace nn
namespace nn {
namespace os {
struct MutexType;
}
}  // namespace nn
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
struct Unk_23f4660_Name {
    static void Release(void*& ref) {
        if (ref != nullptr) {
            Unk_CountOf(ref)->vf3();
            ref = nullptr;
        }
    }
    void Reset() {
        if (field_18 != 0)
            Release(field_0);
        field_0 = nullptr;
        field_8 = 0xcbf29ce484222645;
        field_10 = "";
        field_18 = 0;
        Release(field_20);
        field_20 = nullptr;
        field_28 = 0;
    }
    ~Unk_23f4660_Name() { Reset(); }
    void* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    void* field_20;
    u32 field_28;
};
template <typename T>
inline void* Unk_AddressOf(const T& name) {
    return const_cast<T*>(&name);
}
struct Unk_23994d8 {
    void vf9();
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x2ec];
    u32 field_2fc;
    u8 field_300[0x50];
    s32 field_350;
    u8 _354[0x4];
    u8 field_358[0x20];
    s32 field_378;
};
PKMN_OFFSET_ASSERT(Unk_23994d8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_2fc, 0x2fc);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_300, 0x300);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_378, 0x378);
void Unk_1399d30(void*, void*, void*);
void* Unk_137e480(Unk_24ba4e0_Type*, const s32&);
Unk_23f4660_Name Unk_139f190(void*, u32, bool);
bool Unk_1399e60(void*);
namespace nn {
namespace os {
void SleepThread(nn::TimeSpan);
}
}  // namespace nn
s32 Unk_1399e80_call(const Unk_1399e80*);
u8 Unk_1397a60();
u8 Unk_1397a50();
void Unk_139a1b0(void*);
namespace nn {
namespace os {
void LockMutex(nn::os::MutexType*);
}
}  // namespace nn
namespace nn {
namespace os {
void UnlockMutex(nn::os::MutexType*);
}
}  // namespace nn
extern void* Unk_24ba4e0;

// 0x710139eb50
void Unk_139eb50(void* a0) {
    void* p0 = Unk_24ba4e0;
    s32 l0;
    l0 = 0;
    Unk_1399d30(Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p0), l0),
                static_cast<Unk_23994d8*>(a0)->field_8,
                Unk_AddressOf(Unk_139f190(static_cast<Unk_23994d8*>(a0)->field_300, 0,
                                          static_cast<Unk_23994d8*>(a0)->field_2fc == 2)));
    for (;;) {
        if (Unk_1399e60(Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p0), l0))) {
            break;
        }
        nn::os::SleepThread(nn::TimeSpan{0x989680});
    }
    s32 r0 = Unk_1399e80_call(
        static_cast<const Unk_1399e80*>(Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p0), l0)));
    s32 v1;
    if (r0 == 2) {
        u32 v0 = Unk_1397a60();
        v1 = v0 < Unk_1397a50() ? 3 : 2;
    } else {
        v1 = r0;
    }
    s32 v2 = static_cast<Unk_23994d8*>(a0)->field_378;
    static_cast<Unk_23994d8*>(a0)->field_378 = v1 < v2 ? v2 : v1;
    l0 = 1;
    Unk_1399d30(Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p0), l0),
                static_cast<Unk_23994d8*>(a0)->field_8,
                Unk_AddressOf(Unk_139f190(static_cast<Unk_23994d8*>(a0)->field_300, 1, false)));
    for (;;) {
        if (Unk_1399e60(Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p0), l0))) {
            break;
        }
        nn::os::SleepThread(nn::TimeSpan{0x989680});
    }
    s32 r1 = Unk_1399e80_call(
        static_cast<const Unk_1399e80*>(Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p0), l0)));
    if (r1 == 4) {
        Unk_139a1b0(Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p0), l0));
    }
    s32 v3 = r1 == 4 ? 2 : r1;
    s32 v4 = static_cast<Unk_23994d8*>(a0)->field_378;
    static_cast<Unk_23994d8*>(a0)->field_378 = v3 < v4 ? v4 : v3;
    nn::os::LockMutex(
        reinterpret_cast<nn::os::MutexType*>(static_cast<Unk_23994d8*>(a0)->field_358));
    static_cast<Unk_23994d8*>(a0)->field_350 = static_cast<Unk_23994d8*>(a0)->field_378;
    nn::os::UnlockMutex(
        reinterpret_cast<nn::os::MutexType*>(static_cast<Unk_23994d8*>(a0)->field_358));
    static_cast<Unk_23994d8*>(a0)->Unk_23994d8::vf9();
}
