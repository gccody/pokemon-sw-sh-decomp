// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_5cfaf0_Name;
struct Unk_792b60;
struct Unk_792f30;
struct Unk_793600;
struct Unk_793620;
struct Unk_793990_Manager;
struct Unk_7c20_Interface;
template <typename>
struct Unk_2771620_Allocator;
namespace nn {
namespace os {
struct MutexType;
}
}  // namespace nn
namespace std {
inline namespace __1 {
template <typename, typename, typename, typename>
struct __hash_table;
}
}  // namespace std
namespace std {
inline namespace __1 {
template <typename, typename>
struct __hash_value_type;
}
}  // namespace std
namespace std {
inline namespace __1 {
template <typename, typename, typename, bool>
struct __unordered_map_equal;
}
}  // namespace std
namespace std {
inline namespace __1 {
template <typename, typename, typename, bool>
struct __unordered_map_hasher;
}
}  // namespace std
namespace std {
inline namespace __1 {
template <typename>
struct equal_to;
}
}  // namespace std
namespace std {
inline namespace __1 {
template <typename>
struct hash;
}
}  // namespace std
struct Unk_Vector {
    float32x4_t value;
};
struct Unk_791670_Self {
    u64 _0[0xa];
    u64 field_50;
    u8 field_58[0x50];
    f32 field_a8;
    u8 _ac[0x4];
    u8 field_b0[0x50];
    f32 field_100;
    u8 _104[0x4];
    u8 field_108[0x20];
    u8 field_128[0x8];
    u8 field_130[0x8];
};
PKMN_OFFSET_ASSERT(Unk_791670_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_791670_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_791670_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_791670_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_791670_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_791670_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_791670_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_791670_Self, field_130, 0x130);
struct Unk_27ce848_Data_0;
struct Unk_New {
    Unk_27ce848_Data_0* Unk_792720(void*);
};
struct Unk_27ce848_Data_0_8;
struct Unk_27ce848_Data_0 {
    virtual void vf0();
    Unk_27ce848_Data_0_8* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u8 field_48[0x8];
};
PKMN_OFFSET_ASSERT(Unk_27ce848_Data_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27ce848_Data_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_27ce848_Data_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_27ce848_Data_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_27ce848_Data_0, field_48, 0x48);
struct Unk_27ce848_Data_0_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_791670_Local80_18;
struct Unk_791670_Local80 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_791670_Local80_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_791670_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_791670_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_791670_Local80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_791670_Local80, field_18, 0x18);
struct Unk_791670_Local80_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
template <>
struct std::__1::__hash_table<
    std::__1::__hash_value_type<u64, Unk_792b60>,
    std::__1::__unordered_map_hasher<u64,
                                     std::__1::__hash_value_type<u64, Unk_792b60>,
                                     std::__1::hash<u64>,
                                     true>,
    std::__1::__unordered_map_equal<u64,
                                    std::__1::__hash_value_type<u64, Unk_792b60>,
                                    std::__1::equal_to<u64>,
                                    true>,
    Unk_2771620_Allocator<std::__1::__hash_value_type<u64, Unk_792b60>>> {
    void rehash(u64);
};
template <>
struct std::__1::__hash_table<
    std::__1::__hash_value_type<u64, Unk_792f30>,
    std::__1::__unordered_map_hasher<u64,
                                     std::__1::__hash_value_type<u64, Unk_792f30>,
                                     std::__1::hash<u64>,
                                     true>,
    std::__1::__unordered_map_equal<u64,
                                    std::__1::__hash_value_type<u64, Unk_792f30>,
                                    std::__1::equal_to<u64>,
                                    true>,
    Unk_2771620_Allocator<std::__1::__hash_value_type<u64, Unk_792f30>>> {
    void rehash(u64);
};
struct Unk_791670_Local80_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_791670_Local80_18, field_48, 0x48);
struct Unk_793740_Self {
    u64 _0[0xa];
    u64 field_50;
    f32 field_58;
    u8 _5c[0x4];
    float32x4_t field_60;
    void* field_70;
    u8 _78[0x18];
    u8 field_90[0x8];
};
PKMN_OFFSET_ASSERT(Unk_793740_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_793740_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_793740_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_793740_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_793740_Self, field_90, 0x90);
void Unk_5cf9c0(Unk_7c20_Interface*);
struct Unk_7931f0_Self;
struct Unk_24ba510;
void Unk_7931f0(Unk_7931f0_Self*, Unk_24ba510*, u32, u32);
u64 Unk_791a00(void*, const void*, bool);
void Unk_793640(Unk_793990_Manager*, s64, const Unk_5cfaf0_Name&);
void Unk_793600_call(const Unk_793600*, void*, void*);
void Unk_793620_call(const Unk_793620*, void*, bool, u64, u64);
void Unk_7938b0(Unk_793990_Manager*, const void*, s64);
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
extern Unk_27ce848_Data_0* Unk_27ce848;
extern void* Unk_24ba4f0;
u64 Unk_674680(u64);
bool Unk_6752d0(void*, u64, void*, void*, void*);

// 0x7100791670
void Unk_791670(void* a0, void* a1, u32 a2, u32 a3) {
    Unk_791670_Self* self = static_cast<Unk_791670_Self*>(a0);
    self->field_50 = static_cast<u64>(-1);
    Unk_27ce848_Data_0* r0 = Unk_New().Unk_792720(a1);
    Unk_27ce848_Data_0* p0 = Unk_27ce848;
    Unk_27ce848 = r0;
    if (p0 != nullptr) {
        Unk_27ce848_Data_0_8* p1 = p0->field_8;
        u64 v0 = p0->field_10;
        u64 v1 = p0->field_18;
        u64 v2 = p0->field_20;
        p0->vf0();
        p1->vf3(v0, v1, v2);
    }
    Unk_27ce848_Data_0* p2 = Unk_27ce848;
    Unk_5cf9c0(static_cast<Unk_7c20_Interface*>(p2 == nullptr ? nullptr
                                                              : static_cast<void*>(p2->field_48)));
    Unk_7931f0(reinterpret_cast<Unk_7931f0_Self*>(Unk_27ce848), static_cast<Unk_24ba510*>(a1), a2,
               a3);
    u64 r1 = Unk_791a00(Unk_24ba4f0, reinterpret_cast<const void*>(self->field_108), true);
    Unk_27ce848_Data_0* p3 = Unk_27ce848;
    Unk_791670_Local80 l0;
    l0.field_0 = 0x1573e9b982bdd24f;
    l0.field_8 = "SourceGlobal";
    l0.field_10 = 0xc;
    l0.field_18 = nullptr;
    Unk_793640(reinterpret_cast<Unk_793990_Manager*>(p3), r1,
               *reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_791670_Local80_18* p4 = l0.field_18;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_791670_Local80_18_48*>(&p4->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    Unk_27ce848_Data_0* p5 = Unk_27ce848;
    l0.field_0 = 0x8c5551922bb16e41;
    l0.field_8 = "Stream.pck";
    l0.field_10 = 0xa;
    l0.field_18 = nullptr;
    Unk_793600_call(reinterpret_cast<const Unk_793600*>(p5), &l0, self->field_128);
    Unk_791670_Local80_18* p6 = l0.field_18;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_791670_Local80_18_48*>(&p6->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    Unk_27ce848_Data_0* p7 = Unk_27ce848;
    l0.field_0 = 0x23d2494bda324f18;
    l0.field_8 = "Init.bnk";
    l0.field_10 = 8;
    l0.field_18 = nullptr;
    Unk_793620_call(reinterpret_cast<const Unk_793620*>(p7), &l0, false, 0, 0);
    Unk_791670_Local80_18* p8 = l0.field_18;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_791670_Local80_18_48*>(&p8->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    Unk_27ce848_Data_0* p9 = Unk_27ce848;
    l0.field_0 = 0xfe549a9035f6458f;
    l0.field_8 = "Common.bnk";
    l0.field_10 = 0xa;
    l0.field_18 = nullptr;
    Unk_793620_call(reinterpret_cast<const Unk_793620*>(p9), &l0, false, 0, 0);
    Unk_791670_Local80_18* p10 = l0.field_18;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_791670_Local80_18_48*>(&p10->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    Unk_27ce848_Data_0* p11 = Unk_27ce848;
    l0.field_0 = 0xc4cd89928f58baa4;
    l0.field_8 = "Common_UI.bnk";
    l0.field_10 = 0xd;
    l0.field_18 = nullptr;
    Unk_793620_call(reinterpret_cast<const Unk_793620*>(p11), &l0, false, 0, 0);
    Unk_791670_Local80_18* p12 = l0.field_18;
    if (p12 != nullptr) {
        reinterpret_cast<Unk_791670_Local80_18_48*>(&p12->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    Unk_27ce848_Data_0* p13 = Unk_27ce848;
    l0.field_0 = 0x8ed605200ae18d86;
    l0.field_8 = "BGM.bnk";
    l0.field_10 = 7;
    l0.field_18 = nullptr;
    Unk_793620_call(reinterpret_cast<const Unk_793620*>(p13), &l0, false, 0, 0);
    Unk_791670_Local80_18* p14 = l0.field_18;
    if (p14 != nullptr) {
        reinterpret_cast<Unk_791670_Local80_18_48*>(&p14->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    Unk_27ce848_Data_0* p15 = Unk_27ce848;
    l0.field_0 = 0x6372beb780c9c89a;
    l0.field_8 = "Game_Init";
    l0.field_10 = 9;
    l0.field_18 = nullptr;
    Unk_7938b0(reinterpret_cast<Unk_793990_Manager*>(p15), reinterpret_cast<const void*>(&l0), r1);
    Unk_791670_Local80_18* p16 = l0.field_18;
    if (p16 != nullptr) {
        reinterpret_cast<Unk_791670_Local80_18_48*>(&p16->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_130));
    reinterpret_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u64, Unk_792b60>,
        std::__1::__unordered_map_hasher<u64, std::__1::__hash_value_type<u64, Unk_792b60>,
                                         std::__1::hash<u64>, true>,
        std::__1::__unordered_map_equal<u64, std::__1::__hash_value_type<u64, Unk_792b60>,
                                        std::__1::equal_to<u64>, true>,
        Unk_2771620_Allocator<std::__1::__hash_value_type<u64, Unk_792b60>>>*>(self->field_58)
        ->rehash(static_cast<u64>(__builtin_ceilf(256.0f / self->field_a8)));
    reinterpret_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u64, Unk_792f30>,
        std::__1::__unordered_map_hasher<u64, std::__1::__hash_value_type<u64, Unk_792f30>,
                                         std::__1::hash<u64>, true>,
        std::__1::__unordered_map_equal<u64, std::__1::__hash_value_type<u64, Unk_792f30>,
                                        std::__1::equal_to<u64>, true>,
        Unk_2771620_Allocator<std::__1::__hash_value_type<u64, Unk_792f30>>>*>(self->field_b0)
        ->rehash(static_cast<u64>(__builtin_ceilf(256.0f / self->field_100)));
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_130));
}

// 0x7100793740
bool Unk_793740(Unk_793990_Manager* a0, const void* a1, u64 a2, u64 a3, s64 a4) {
    Unk_793740_Self* self = reinterpret_cast<Unk_793740_Self*>(a0);
    float32x4_t* p1_ = static_cast<float32x4_t*>(const_cast<void*>(a1));
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_90));
    void* p1;
    float32x4_t* p2;
    if (Unk_674680(reinterpret_cast<u64>(self->field_70)) == static_cast<u64>(a4)) {
        reinterpret_cast<Unk_Vector&>(self->field_60) = reinterpret_cast<Unk_Vector&>(*p1_);
    } else {
        if (self->field_50 != static_cast<u64>(a4)) {
            f32 v0 = self->field_58;
            if (__builtin_fabsf(v0 + -1.0f) >= 0.001f) {
                float32x4_t v10;
                if (v0 > 0.0f) {
                    float32x4_t v1 = *p1_;
                    float32x4_t v2 = self->field_60;
                    float32x4_t v3 = v1 - v2;
                    float32x4_t v4 = v3 * v3;
                    float32x2_t v5 = vget_high_f32(v4) + vget_low_f32(v4);
                    float32x2_t v6 = vpadd_f32(v5, v5);
                    float32x4_t v7 = vcombine_f32(v6, v6);
                    float32x4_t v8 = vrsqrteq_f32(v7);
                    float32x4_t v9 = v8 * vrsqrtsq_f32(v8, v8 * v7);
                    v10 = v2 + vreinterpretq_f32_u32(vandq_u32(
                                   vreinterpretq_u32_f32(v3 * (v9 * vrsqrtsq_f32(v9, v7 * v9))),
                                   vmvnq_u32(vceqq_f32(v7, vdupq_n_f32(0.0f))))) *
                                   vdupq_n_f32(v0);
                } else {
                    float32x4_t v11 = self->field_60;
                    v10 = v11;
                }
                float32x4_t l0;
                l0 = v10;
                void* p0 = self->field_70;
                p1 = p0;
                p2 = &l0;
                bool r0 = Unk_6752d0(p1, a4, p2, reinterpret_cast<void*>(a2),
                                     reinterpret_cast<void*>(a3));
                nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_90));
                return r0;
            }
        }
    }
    void* p3 = self->field_70;
    p1 = p3;
    p2 = p1_;
    bool r1 = Unk_6752d0(p1, a4, p2, reinterpret_cast<void*>(a2), reinterpret_cast<void*>(a3));
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_90));
    return r1;
}
