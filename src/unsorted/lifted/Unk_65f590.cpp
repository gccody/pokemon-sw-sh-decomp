// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_65edd0;
struct Unk_65ede0;
struct Unk_65edf0;
struct Unk_65ee30;
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
struct Unk_65f590_Self {
    u64 _0[0x5];
    u8 field_28[0x7c];
    u8 field_a4[0xc];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_65f590_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_65f590_Self, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_65f590_Self, field_b0, 0xb0);
struct Unk_65f640_Self {
    u64 _0[0x5];
    u8 field_28[0x7c];
    u8 field_a4[0xc];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_65f640_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_65f640_Self, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_65f640_Self, field_b0, 0xb0);
struct Unk_65f6f0_Self {
    u64 _0[0x5];
    u8 field_28[0x7c];
    u8 field_a4[0xc];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_65f6f0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_65f6f0_Self, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_65f6f0_Self, field_b0, 0xb0);
struct Unk_65f7a0_Self {
    u64 _0[0x5];
    u8 field_28[0x7c];
    u8 field_a4[0xc];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_65f7a0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_65f7a0_Self, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_65f7a0_Self, field_b0, 0xb0);
struct Unk_65f850_Self {
    u64 _0[0x5];
    u8 field_28[0x7c];
    u8 field_a4[0xc];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_65f850_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_65f850_Self, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_65f850_Self, field_b0, 0xb0);
struct Unk_65f900_Self {
    u64 _0[0x5];
    u8 field_28[0x7c];
    u8 field_a4[0xc];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_65f900_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_65f900_Self, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_65f900_Self, field_b0, 0xb0);
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
u64 Unk_65ede0_getField40(const Unk_65ede0*);
void Unk_5cf8e0(nn::os::LightEventType*);
u64 Unk_65edf0_get(const Unk_65edf0*);
u64 Unk_65ee10(void*);
u64 Unk_65ee30_getField30(const Unk_65ee30*);
u64 Unk_65edd0_getField38(const Unk_65edd0*);
bool Unk_65ee40(void*, u64, void*);

// 0x710065f590
u64 Unk_65f590(u64 a0) {
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&reinterpret_cast<Unk_65f590_Self*>(a0)->field_b0, &c0,
                                          r0, false, __ATOMIC_ACQUIRE, __ATOMIC_ACQUIRE);
    void* p0;
    if (b0) {
        p0 = reinterpret_cast<Unk_65f590_Self*>(a0)->field_a4;
    } else {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(
                reinterpret_cast<Unk_65f590_Self*>(a0)->field_a4));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&reinterpret_cast<Unk_65f590_Self*>(a0)->field_b0,
                                             &c1, r0, false, __ATOMIC_ACQUIRE, __ATOMIC_ACQUIRE);
        } while (!b1);
        p0 = reinterpret_cast<Unk_65f590_Self*>(a0)->field_a4;
    }
    u64 r1 = Unk_65ede0_getField40(
        reinterpret_cast<const Unk_65ede0*>(reinterpret_cast<Unk_65f590_Self*>(a0)->field_28));
    __atomic_exchange_n(&*&reinterpret_cast<Unk_65f590_Self*>(a0)->field_b0, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(static_cast<nn::os::LightEventType*>(p0));
    return r1;
}

// 0x710065f640
u64 Unk_65f640(u64 a0) {
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&reinterpret_cast<Unk_65f640_Self*>(a0)->field_b0, &c0,
                                          r0, false, __ATOMIC_ACQUIRE, __ATOMIC_ACQUIRE);
    void* p0;
    if (b0) {
        p0 = reinterpret_cast<Unk_65f640_Self*>(a0)->field_a4;
    } else {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(
                reinterpret_cast<Unk_65f640_Self*>(a0)->field_a4));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&reinterpret_cast<Unk_65f640_Self*>(a0)->field_b0,
                                             &c1, r0, false, __ATOMIC_ACQUIRE, __ATOMIC_ACQUIRE);
        } while (!b1);
        p0 = reinterpret_cast<Unk_65f640_Self*>(a0)->field_a4;
    }
    u64 r1 = Unk_65edf0_get(
        reinterpret_cast<const Unk_65edf0*>(reinterpret_cast<Unk_65f640_Self*>(a0)->field_28));
    __atomic_exchange_n(&*&reinterpret_cast<Unk_65f640_Self*>(a0)->field_b0, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(static_cast<nn::os::LightEventType*>(p0));
    return r1;
}

// 0x710065f6f0
u64 Unk_65f6f0(u64 a0) {
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&reinterpret_cast<Unk_65f6f0_Self*>(a0)->field_b0, &c0,
                                          r0, false, __ATOMIC_ACQUIRE, __ATOMIC_ACQUIRE);
    void* p0;
    if (b0) {
        p0 = reinterpret_cast<Unk_65f6f0_Self*>(a0)->field_a4;
    } else {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(
                reinterpret_cast<Unk_65f6f0_Self*>(a0)->field_a4));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&reinterpret_cast<Unk_65f6f0_Self*>(a0)->field_b0,
                                             &c1, r0, false, __ATOMIC_ACQUIRE, __ATOMIC_ACQUIRE);
        } while (!b1);
        p0 = reinterpret_cast<Unk_65f6f0_Self*>(a0)->field_a4;
    }
    u64 r1 = Unk_65ee10(reinterpret_cast<Unk_65f6f0_Self*>(a0)->field_28);
    __atomic_exchange_n(&*&reinterpret_cast<Unk_65f6f0_Self*>(a0)->field_b0, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(static_cast<nn::os::LightEventType*>(p0));
    return r1;
}

// 0x710065f7a0
u64 Unk_65f7a0(u64 a0) {
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&reinterpret_cast<Unk_65f7a0_Self*>(a0)->field_b0, &c0,
                                          r0, false, __ATOMIC_ACQUIRE, __ATOMIC_ACQUIRE);
    void* p0;
    if (b0) {
        p0 = reinterpret_cast<Unk_65f7a0_Self*>(a0)->field_a4;
    } else {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(
                reinterpret_cast<Unk_65f7a0_Self*>(a0)->field_a4));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&reinterpret_cast<Unk_65f7a0_Self*>(a0)->field_b0,
                                             &c1, r0, false, __ATOMIC_ACQUIRE, __ATOMIC_ACQUIRE);
        } while (!b1);
        p0 = reinterpret_cast<Unk_65f7a0_Self*>(a0)->field_a4;
    }
    u64 r1 = Unk_65ee30_getField30(
        reinterpret_cast<const Unk_65ee30*>(reinterpret_cast<Unk_65f7a0_Self*>(a0)->field_28));
    __atomic_exchange_n(&*&reinterpret_cast<Unk_65f7a0_Self*>(a0)->field_b0, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(static_cast<nn::os::LightEventType*>(p0));
    return r1;
}

// 0x710065f850
u64 Unk_65f850(u64 a0) {
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&reinterpret_cast<Unk_65f850_Self*>(a0)->field_b0, &c0,
                                          r0, false, __ATOMIC_ACQUIRE, __ATOMIC_ACQUIRE);
    void* p0;
    if (b0) {
        p0 = reinterpret_cast<Unk_65f850_Self*>(a0)->field_a4;
    } else {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(
                reinterpret_cast<Unk_65f850_Self*>(a0)->field_a4));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&reinterpret_cast<Unk_65f850_Self*>(a0)->field_b0,
                                             &c1, r0, false, __ATOMIC_ACQUIRE, __ATOMIC_ACQUIRE);
        } while (!b1);
        p0 = reinterpret_cast<Unk_65f850_Self*>(a0)->field_a4;
    }
    u64 r1 = Unk_65edd0_getField38(
        reinterpret_cast<const Unk_65edd0*>(reinterpret_cast<Unk_65f850_Self*>(a0)->field_28));
    __atomic_exchange_n(&*&reinterpret_cast<Unk_65f850_Self*>(a0)->field_b0, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(static_cast<nn::os::LightEventType*>(p0));
    return r1;
}

// 0x710065f900
bool Unk_65f900(u64 a0, u64 a1, void* a2) {
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&reinterpret_cast<Unk_65f900_Self*>(a0)->field_b0, &c0,
                                          r0, false, __ATOMIC_ACQUIRE, __ATOMIC_ACQUIRE);
    void* p0;
    if (b0) {
        p0 = reinterpret_cast<Unk_65f900_Self*>(a0)->field_a4;
    } else {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(
                reinterpret_cast<Unk_65f900_Self*>(a0)->field_a4));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&reinterpret_cast<Unk_65f900_Self*>(a0)->field_b0,
                                             &c1, r0, false, __ATOMIC_ACQUIRE, __ATOMIC_ACQUIRE);
        } while (!b1);
        p0 = reinterpret_cast<Unk_65f900_Self*>(a0)->field_a4;
    }
    bool r1 = Unk_65ee40(reinterpret_cast<Unk_65f900_Self*>(a0)->field_28, a1, a2);
    __atomic_exchange_n(&*&reinterpret_cast<Unk_65f900_Self*>(a0)->field_b0, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(static_cast<nn::os::LightEventType*>(p0));
    return r1;
}
