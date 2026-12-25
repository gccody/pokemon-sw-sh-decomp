// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>

namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_239a418_Held {
    u8 _0[0x54];
    s32 count;
    Unk_239a418_Type* type;
    u8* object;
};

inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <typename T, auto GetType>
inline T* Unk_LockWith(void* ptr) {
    Unk_239a418_Held* handle = static_cast<Unk_239a418_Held*>(ptr);
    s32 count = __atomic_load_n(&handle->count, __ATOMIC_RELAXED);
    if (count == 0)
        return nullptr;
    do {
        if (!Unk_IsKind(handle->type, GetType()))
            return nullptr;
        if (__atomic_compare_exchange_n(&handle->count, &count, count + 1, true, __ATOMIC_RELAXED,
                                        __ATOMIC_RELAXED)) {
            u8* object = handle->object;
            return object != nullptr ? reinterpret_cast<T*>(object - 0x50) : nullptr;
        }
    } while (count != 0);
    return nullptr;
}
struct Unk_b61090_Self {
    u32 _0[0x83];
    u8 field_20c[0xc];
    u64 field_218;
    u8 _220[0x68];
    u8 field_288[0x20];
    u8 field_2a8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_b61090_Self, field_20c, 0x20c);
PKMN_OFFSET_ASSERT(Unk_b61090_Self, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_b61090_Self, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_b61090_Self, field_2a8, 0x2a8);
struct Unk_b61090_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b61090_Self_288_0_38;
struct Unk_b61090_Self_288_0 {
    u64 _0[0x1];
    s32 field_8;
    u8 _c[0x2c];
    Unk_b61090_Self_288_0_38* field_38;
};
PKMN_OFFSET_ASSERT(Unk_b61090_Self_288_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b61090_Self_288_0, field_38, 0x38);
struct Unk_b61090_Self_288_0_38 {
    u64 _0[0x8];
    void* field_40;
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b61090_Self_288_0_38, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_b61090_Self_288_0_38, field_48, 0x48);
struct Unk_b61090_S0;
struct Unk_b61090_S1 {
    u64 _0[0x2];
    Unk_b61090_S0* field_10;
    u8 _18[0x10];
};
PKMN_OFFSET_ASSERT(Unk_b61090_S1, field_10, 0x10);
struct Unk_b61090_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b61090_S0, field_48, 0x48);
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
Unk_239a418_Type* Unk_b426b0();
struct Unk_b67dd0_Self;
void Unk_b67dd0(Unk_b67dd0_Self*, s32);
void Unk_5cf8e0(nn::os::LightEventType*);
extern u32 Unk_1f234c0;

// 0x7100b61090
void Unk_b61090(Unk_b61090_Self* a0, void** a1, u32 a2) {
    Unk_b61090_Self_288_0** p0;
    if (a2 != 5) {
        if (a2 != 4) {
            return;
        }
        p0 = reinterpret_cast<Unk_b61090_Self_288_0**>(a0->field_288);
    } else {
        p0 = reinterpret_cast<Unk_b61090_Self_288_0**>(a0->field_2a8);
    }
    Unk_b61090_Self_288_0* p1 = *p0;
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&a0->field_218, &c0, r0, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    if (!b0) {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(a0->field_20c));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&a0->field_218, &c1, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    void* p2 = *a1;
    Unk_b61090_S0* p4;
    if (p2 != nullptr) {
        Unk_b61090_S0* p3 = Unk_LockWith<Unk_b61090_S0, Unk_b426b0>(p2);
        p4 = p3;
    } else {
        p4 = nullptr;
    }
    u32 v0 = Unk_1f234c0;
    s32 v1 = p1->field_8;
    u64 v4;
    if (v1 >= 1) {
        Unk_b61090_Self_288_0_38* p5 = p1->field_38;
        u64 v2 = p5->field_48;
        s32 v3 = 0;
        do {
            if (v2 <= static_cast<u64>(static_cast<u32>(v3))) {
                abort();
            }
            if (static_cast<Unk_b61090_S1*>(p5->field_40)[static_cast<u32>(v3)].field_10 == p4) {
                v4 = static_cast<u64>(static_cast<u32>(v3));
                break;
            }
            s32 v5 = v3 + 1;
            v4 = v0;
            v3 = v5;
        } while (v1 > v3);
    } else {
        v4 = v0;
    }
    if (p4 != nullptr) {
        reinterpret_cast<Unk_b61090_S2*>(&p4->field_48)->vf3();
    }
    if (static_cast<u32>(v4) != v0) {
        Unk_b67dd0(reinterpret_cast<Unk_b67dd0_Self*>(p1), static_cast<s32>(v4));
    }
    __atomic_exchange_n(&*&a0->field_218, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(a0->field_20c));
}
