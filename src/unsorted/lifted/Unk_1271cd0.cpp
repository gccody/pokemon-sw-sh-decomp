// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
extern u16 Unk_27edb18;
inline u16& Unk_27edf30() {
    static u16 value = Unk_27edb18++;
    return value;
}
template <typename R, typename... Args>
inline R Unk_Invoke(void* callable, Args... args) {
    void** f = static_cast<void**>(callable);
    return reinterpret_cast<R (*)(void*, Args*...)>(f[0])(f + 4, &args...);
}
struct Unk_1271cd0_Self_980;
struct Unk_1127d00_Owner {
    Unk_1271cd0_Self_980* Unk_1127fc0(u64);
    u32 _0[0x19];
    u8 field_64[0xc];
    u64 field_70;
    u8 _78[0x908];
    u8 field_980[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1127d00_Owner, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_1127d00_Owner, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1127d00_Owner, field_980, 0x980);
struct Unk_1271cd0_Self_980 {
    u64 _0[0x2];
    struct {
        u8 field_10[0x8];
        u64 field_18;
        u8 _20[0x10];
    };
    u8 field_30[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1271cd0_Self_980, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1271cd0_Self_980, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1271cd0_Self_980, field_30, 0x30);
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_5cf8e0(nn::os::LightEventType*);

// 0x7101271cd0
bool Unk_1271cd0(void* a0, u64 a1, u64 a2) {
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&static_cast<Unk_1127d00_Owner*>(a0)->field_70, &c0, r0,
                                          false, __ATOMIC_ACQUIRE, __ATOMIC_ACQUIRE);
    if (!b0) {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(
                static_cast<Unk_1127d00_Owner*>(a0)->field_64));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&static_cast<Unk_1127d00_Owner*>(a0)->field_70, &c1,
                                             r0, false, __ATOMIC_ACQUIRE, __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    Unk_1271cd0_Self_980* r1 = static_cast<Unk_1127d00_Owner*>(a0)->Unk_1127fc0(a1);
    bool v1;
    if (r1 !=
        reinterpret_cast<Unk_1271cd0_Self_980*>(static_cast<Unk_1127d00_Owner*>(a0)->field_980)) {
        Unk_Invoke<void>(r1->field_10, a2, *&Unk_27edf30());
        u64 v0 = r1->field_18;
        if (v0 != 0) {
            memset(r1->field_10, 0, 0x20);
            reinterpret_cast<void (*)(void*)>(v0)(r1->field_30);
            v1 = true;
        } else {
            v1 = true;
        }
    } else {
        v1 = false;
    }
    __atomic_exchange_n(&*&static_cast<Unk_1127d00_Owner*>(a0)->field_70, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(
        reinterpret_cast<nn::os::LightEventType*>(static_cast<Unk_1127d00_Owner*>(a0)->field_64));
    return v1;
}
