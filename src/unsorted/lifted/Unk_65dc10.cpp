// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <string.h>
#include <types.h>

struct Unk_666680;
struct Unk_666680_arg1;
struct Unk_667e40;
struct Unk_667e40_arg1;
struct Unk_675be0;
struct Unk_6769a0;
struct Unk_677330;
struct Unk_678520;
struct Unk_6788f0;
template <typename, u64>
struct Unk_2771620_AlignedAllocator;
template <typename>
struct Unk_2771620_Allocator;
namespace movie {
struct Buffer;
}
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
namespace nn {
namespace os {
struct MutexType;
}
}  // namespace nn
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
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
struct Unk_65dc10_Self {
    u64 field_0;
    u32 field_8;
    u8 field_c;
    u8 _d[0xa];
    u8 field_17[0x8];
};
PKMN_OFFSET_ASSERT(Unk_65dc10_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_65dc10_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_65dc10_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_65dc10_Self, field_17, 0x17);
struct Unk_65fd90_Self_20;
struct Unk_65fd90_Self {
    u64 _0[0x4];
    Unk_65fd90_Self_20* field_20;
    u8 field_28[0x7c];
    u8 field_a4[0xc];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_65fd90_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_65fd90_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_65fd90_Self, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_65fd90_Self, field_b0, 0xb0);
struct Unk_65fd90_Self_20 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_661790_Self {
    u64 _0[0x3];
    u8 field_18[0x8];
    u8 field_20[0x7a0];
    u8 field_7c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_661790_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_661790_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_661790_Self, field_7c0, 0x7c0);
struct Unk_662f70_Self {
    u64 _0[0x24];
    void* field_120;
    u8 _128[0x38];
    void* field_160;
};
PKMN_OFFSET_ASSERT(Unk_662f70_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_662f70_Self, field_160, 0x160);
struct movie::Buffer {
    Buffer();
    s32 Size() const;
    u32 Offset() const;
    ~Buffer();
    u64 _0[0x8];
};
struct Unk_664320_Self_8 {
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
    virtual u32 vf10(u32, void*);
    virtual void vf11(u32, u32, s32, u64, u32);
};
struct Unk_664320_Self_0 {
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
    virtual u32 vf10(void*);
    virtual void vf11();
    virtual void vf12(void*);
};
struct Unk_664320_Self {
    Unk_664320_Self_0* field_0;
    Unk_664320_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_664320_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_664320_Self, field_8, 0x8);
struct Unk_664b20_Self_8 {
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
    virtual u32 vf10(u32, void*);
    virtual void vf11(u32, u32, s32, u64, u32);
};
struct Unk_664b20_Self_0 {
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
    virtual u32 vf10(void*);
    virtual void vf11();
    virtual void vf12(void*);
};
struct Unk_664b20_Self {
    Unk_664b20_Self_0* field_0;
    Unk_664b20_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_664b20_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_664b20_Self, field_8, 0x8);
struct Unk_666950_Self {
    u64 field_0;
    u64 field_8;
    u16 field_10;
    u8 _12[0x6];
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u8 field_30[0x90];
    u64 field_c0;
    u64 field_c8;
    u8 _d0[0x190];
    u8 field_260[0x10];
    u8 field_270[0x10];
    u8 field_280[0x10];
    u8 field_290[0x10];
    u8 field_2a0[0x18];
    u64 field_2b8;
    u64 field_2c0;
};
PKMN_OFFSET_ASSERT(Unk_666950_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_666950_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_666950_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_666950_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_666950_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_666950_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_666950_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_666950_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_666950_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_666950_Self, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_666950_Self, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_666950_Self, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_666950_Self, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_666950_Self, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_666950_Self, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_666950_Self, field_2c0, 0x2c0);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_27787c0_Data {
    u64 field_0;
    u8 _8[0x18];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_27787c0_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27787c0_Data, field_20, 0x20);
struct Unk_2778840_Data {
    u64 field_0;
    u8 _8[0x18];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2778840_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_2778840_Data, field_20, 0x20);
template <>
struct std::__1::__hash_table<
    std::__1::__hash_value_type<u32, Unk_678520>,
    std::__1::__unordered_map_hasher<u32,
                                     std::__1::__hash_value_type<u32, Unk_678520>,
                                     std::__1::hash<u32>,
                                     true>,
    std::__1::__unordered_map_equal<u32,
                                    std::__1::__hash_value_type<u32, Unk_678520>,
                                    std::__1::equal_to<u32>,
                                    true>,
    Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>> {
    void rehash(u64);
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u32 field_20;
    u8 _24[0x4];
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u32 field_40;
    u8 _44[0x4];
    u64 field_48;
    f32 field_50;
    u8 _54[0x4];
    u64 field_58;
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u32 field_78;
    u8 _7c[0x4];
    u64 field_80;
    u64 field_88;
    u64 field_90;
    u32 field_98;
    u8 _9c[0x4];
    u64 field_a0;
    f32 field_a8;
    u8 _ac[0x4];
    u64 field_b0;
    u64 field_b8;
    u64 field_c0;
    u64 field_c8;
    u32 field_d0;
    u8 _d4[0x4];
    u64 field_d8;
    u64 field_e0;
    u64 field_e8;
    u32 field_f0;
    u8 _f4[0x4];
    u64 field_f8;
    f32 field_100;
    u8 _104[0x4];
    u32 field_108;
    u8 _10c[0x4];
    u8 field_110[0x20];
    u64 field_130;
    u64 field_138;
    u64 field_140;
    u64 field_148;
    u32 field_150;
    u8 _154[0x4];
    u64 field_158;
    u64 field_160;
    u64 field_168;
    u32 field_170;
    u8 _174[0x4];
    u64 field_178;
    f32 field_180;
    u8 _184[0x4];
    u8 field_188[0x20];
    u64 field_1a8;
    u64 field_1b0;
    u64 field_1b8;
    u64 field_1c0;
    u32 field_1c8;
    u8 _1cc[0x4];
    u64 field_1d0;
    u64 field_1d8;
    u64 field_1e0;
    u32 field_1e8;
    u8 _1ec[0x4];
    u64 field_1f0;
    f32 field_1f8;
    u8 _1fc[0x4];
    u8 field_200[0x20];
    u8 field_220[0x10];
    u64 field_230;
    u64 field_238;
    u32 field_240;
    u8 _244[0x4];
    u64 field_248;
    u64 field_250;
    u64 field_258;
    u32 field_260;
    u8 _264[0x4];
    u64 field_268;
    f32 field_270;
    u8 _274[0x4];
    u8 field_278[0x10];
    u64 field_288;
    u64 field_290;
    u32 field_298;
    u8 _29c[0x4];
    u64 field_2a0;
    u64 field_2a8;
    u64 field_2b0;
    u32 field_2b8;
    u8 _2bc[0x4];
    u64 field_2c0;
    f32 field_2c8;
    u8 _2cc[0x4];
    u8 field_2d0[0x8];
};
template <>
struct std::__1::__hash_table<
    std::__1::__hash_value_type<u32, Unk_6788f0>,
    std::__1::__unordered_map_hasher<u32,
                                     std::__1::__hash_value_type<u32, Unk_6788f0>,
                                     std::__1::hash<u32>,
                                     true>,
    std::__1::__unordered_map_equal<u32,
                                    std::__1::__hash_value_type<u32, Unk_6788f0>,
                                    std::__1::equal_to<u32>,
                                    true>,
    Unk_2771620_Allocator<std::__1::__hash_value_type<u32, Unk_6788f0>>> {
    void rehash(u64);
};
template <>
struct std::__1::__hash_table<
    std::__1::__hash_value_type<u32, Unk_6769a0>,
    std::__1::__unordered_map_hasher<u32,
                                     std::__1::__hash_value_type<u32, Unk_6769a0>,
                                     std::__1::hash<u32>,
                                     true>,
    std::__1::__unordered_map_equal<u32,
                                    std::__1::__hash_value_type<u32, Unk_6769a0>,
                                    std::__1::equal_to<u32>,
                                    true>,
    Unk_2771620_Allocator<std::__1::__hash_value_type<u32, Unk_6769a0>>> {
    void rehash(u64);
};
template <>
struct std::__1::__hash_table<
    std::__1::__hash_value_type<u32, Unk_677330>,
    std::__1::__unordered_map_hasher<u32,
                                     std::__1::__hash_value_type<u32, Unk_677330>,
                                     std::__1::hash<u32>,
                                     true>,
    std::__1::__unordered_map_equal<u32,
                                    std::__1::__hash_value_type<u32, Unk_677330>,
                                    std::__1::equal_to<u32>,
                                    true>,
    Unk_2771620_Allocator<std::__1::__hash_value_type<u32, Unk_677330>>> {
    void rehash(u64);
};
template <>
struct std::__1::__hash_table<
    std::__1::__hash_value_type<u64, Unk_675be0>,
    std::__1::__unordered_map_hasher<u64,
                                     std::__1::__hash_value_type<u64, Unk_675be0>,
                                     std::__1::hash<u64>,
                                     true>,
    std::__1::__unordered_map_equal<u64,
                                    std::__1::__hash_value_type<u64, Unk_675be0>,
                                    std::__1::equal_to<u64>,
                                    true>,
    Unk_2771620_Allocator<std::__1::__hash_value_type<u64, Unk_675be0>>> {
    void rehash(u64);
};
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
bool Unk_65ee40(void*, u64, void*);
void Unk_65efa0(void*, void*);
void Unk_5cf8e0(nn::os::LightEventType*);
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
u32 Unk_666680_update(const Unk_666680*, Unk_666680_arg1*);
u32 Unk_667e40_update(const Unk_667e40*, Unk_667e40_arg1*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
extern Unk_27787c0_Data Unk_27787c0 __attribute__((visibility("hidden")));
extern Unk_2778840_Data Unk_2778840 __attribute__((visibility("hidden")));
namespace nn {
namespace os {
void InitializeMutex(nn::os::MutexType*, bool, s32);
}
}  // namespace nn
u64 Unk_65d700();
void Unk_676470(void*, void*);

// 0x710065dc10
void Unk_65dc10(void* a0, u64 a1, bool a2, bool a3) {
    Unk_65dc10_Self* self = static_cast<Unk_65dc10_Self*>(a0);
    self->field_8 = static_cast<u32>(-1);
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(self) + 0xd) = 0x300;
    s32 v0 = a2 & 1 ? 2 : 0;
    s32 v1 = a3 & 1 ? v0 | 4 : v0;
    u64 v2 = a1 > 0x10 ? a1 + 0x10 : 0x20;
    memset(self->field_17, 0, 0x9);
    u64 v3 = a1 + 0x18;
    self->field_c = v1;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0xf) = 0;
    self->field_0 = a1;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + v2) = a1 > 0x10 ? v3 : 0x28;
}

// 0x710065fd90
void Unk_65fd90(void* a0, void* a1, u64 a2, u64 a3) {
    Unk_65fd90_Self* self = static_cast<Unk_65fd90_Self*>(a0);
    u64 l0;
    u64 r0;
    u64 c0;
    bool b0;
    u64 c1;
    bool b1;
    Unk_65fd90_Self_20* p0;
    void* p1;
    bool v0;
label0:;
    r0 = nn::os::GetCurrentThread();
    c0 = 0;
    b0 = __atomic_compare_exchange_n(&self->field_b0, &c0, r0, false, __ATOMIC_ACQUIRE,
                                     __ATOMIC_ACQUIRE);
    if (!b0) {
    label1:;
        for (;;) {
        label2:;
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(self->field_a4));
            c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&self->field_b0, &c1, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
            if (b1) {
                break;
            }
        label3:;
        }
    }
label4:;
    p0 = self->field_20;
    p1 = self->field_28;
    if (p0 != nullptr) {
    label5:;
        l0 = 0;
        v0 = Unk_65ee40(p1, reinterpret_cast<u64>(a1), &l0);
    } else {
    label6:;
        v0 = true;
    }
label7:;
    if (v0) {
    label8:;
        Unk_65efa0(p1, a1);
    } else {
    label9:;
        p0->vf3(a1, a2, a3);
    }
label10:;
    __atomic_exchange_n(&*&self->field_b0, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(self->field_a4));
}

// 0x7100661790
bool Unk_661790(Unk_661790_Self* a0, u32 a1, u64 a2) {
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(a0->field_7c0));
    u64* p0;
    if (a1 == 0) {
        p0 = reinterpret_cast<u64*>(a0->field_18);
    } else {
        if (a1 != 1) {
            nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(a0->field_7c0));
            return false;
        }
        p0 = reinterpret_cast<u64*>(a0->field_20);
    }
    *p0 = a2;
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(a0->field_7c0));
    return false;
}

// 0x7100662f70
u32 Unk_662f70(void* a0, void* a1, bool a2) {
    Unk_662f70_Self* self = static_cast<Unk_662f70_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    if (p1_ == nullptr) {
        return 0x100b;
    }
    *p1_ = 0;
    void* p0 = self->field_160;
    if (p0 != nullptr && !(a2 & 1)) {
        return Unk_666680_update(static_cast<const Unk_666680*>(p0),
                                 reinterpret_cast<Unk_666680_arg1*>(p1_));
    }
    void* p1 = self->field_120;
    if (p1 == nullptr) {
        return 0x1000;
    }
    return Unk_667e40_update(static_cast<const Unk_667e40*>(p1),
                             reinterpret_cast<Unk_667e40_arg1*>(p1_));
}

// 0x7100664320
u32 Unk_664320(void* a0, u32 a1) {
    Unk_664320_Self* self = static_cast<Unk_664320_Self*>(a0);
    movie::Buffer l0;
    u64 l1;
    l1 = 0;
    u32 r0 = self->field_8->vf10(a1, &l0);
    u32 v1;
    if (r0 == 0) {
        u32 r1 = self->field_0->vf10(&l0);
        u32 v0;
        if (r1 == 0 && (&l0)->Size() > 0) {
            v0 = 0;
        } else {
            v0 = 4;
        }
        self->field_0->vf12(&l1);
        Unk_664320_Self_8* p0 = self->field_8;
        u32 r2 = (&l0)->Offset();
        p0->vf11(a1, r2, (&l0)->Size(), l1, v0);
        self->field_0->vf11();
        v1 = r1;
    } else {
        v1 = r0;
    }
    return v1;
}

// 0x7100664b20
u32 Unk_664b20(void* a0, u32 a1) {
    Unk_664b20_Self* self = static_cast<Unk_664b20_Self*>(a0);
    movie::Buffer l0;
    u64 l1;
    l1 = 0;
    u32 r0 = self->field_8->vf10(a1, &l0);
    u32 v1;
    if (r0 == 0) {
        u32 r1 = self->field_0->vf10(&l0);
        u32 v0;
        if (r1 == 0 && (&l0)->Size() > 0) {
            v0 = 0;
        } else {
            v0 = 4;
        }
        self->field_0->vf12(&l1);
        Unk_664b20_Self_8* p0 = self->field_8;
        u32 r2 = (&l0)->Offset();
        p0->vf11(a1, r2, (&l0)->Size(), l1, v0);
        self->field_0->vf11();
        v1 = r1;
    } else {
        v1 = r0;
    }
    return v1;
}

// 0x7100666950
void Unk_666950(void* a0) {
    Unk_666950_Self* self = static_cast<Unk_666950_Self*>(a0);
    self->field_10 = 0;
    self->field_0 = static_cast<u64>(-1);
    self->field_8 = 0xffffffff;
    self->field_18 = 0;
    self->field_20 = 0;
    self->field_c0 = 0;
    self->field_c8 = 0;
    self->field_28 = 0x8000;
    memset(self->field_2a0, 0, 0x9);
    memset(self->field_290, 0, 0x10);
    memset(self->field_280, 0, 0x10);
    memset(self->field_270, 0, 0x10);
    memset(self->field_260, 0, 0x10);
    memset(self->field_30, 0, 0x90);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x2ac) = 0x20000bb80;
    self->field_2b8 = 0;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    if (r0 != nullptr) {
        u64 v0 = r0->field_80;
        u64 v2;
        if (v0 != 0) {
            u64 v1 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) - 0x8)[v0];
            v2 = v1;
        } else {
            v2 = 0;
        }
        self->field_2c0 = v2;
        return;
    }
    self->field_2c0 = 0;
}

// 0x71006732e0
u64 Unk_6732e0(u64 a0) {
    u64 l0;
    l0 = a0;
    u64 l1;
    l1 = 8;
    return reinterpret_cast<u64 (*)(void*, void*, void*)>(Unk_27787c0.field_0)(Unk_27787c0.field_20,
                                                                               &l0, &l1);
}

// 0x7100673360
void Unk_673360(void* a0) {
    u64 l0;
    l0 = reinterpret_cast<u64>(a0);
    u64 l1;
    l1 = 8;
    reinterpret_cast<void (*)(void*, void*, void*)>(Unk_2778840.field_0)(Unk_2778840.field_20, &l0,
                                                                         &l1);
}

// 0x71006798d0
void Unk_6798d0(void* a0, u64 a1) {
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_0 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_8 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_10 = a1;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_18 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_20 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_28 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_30 = a1;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_38 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_40 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_48 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_50 = 1.0f;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_58 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_60 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_68 = a1;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_70 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_78 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_80 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_88 = a1;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_90 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_98 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_a0 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_a8 = 1.0f;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_b0 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_b8 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_c0 = a1;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_c8 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_d0 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_d8 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_e0 = a1;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_e8 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_f0 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_f8 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_100 = 1.0f;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_108 = 0;
    nn::os::InitializeMutex(
        reinterpret_cast<nn::os::MutexType*>(
            static_cast<std::__1::__hash_table<
                std::__1::__hash_value_type<u32, Unk_678520>,
                std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                                 std::__1::hash<u32>, true>,
                std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                                std::__1::equal_to<u32>, true>,
                Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(
                a0)
                ->field_110),
        false, 0);
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->rehash(static_cast<u64>(__builtin_ceilf(
            4096.0f /
            static_cast<std::__1::__hash_table<
                std::__1::__hash_value_type<u32, Unk_678520>,
                std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                                 std::__1::hash<u32>, true>,
                std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                                std::__1::equal_to<u32>, true>,
                Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(
                a0)
                ->field_50)));
    reinterpret_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(
        &static_cast<std::__1::__hash_table<
             std::__1::__hash_value_type<u32, Unk_678520>,
             std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                              std::__1::hash<u32>, true>,
             std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                             std::__1::equal_to<u32>, true>,
             Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
             ->field_58)
        ->rehash(static_cast<u64>(__builtin_ceilf(
            4096.0f /
            static_cast<std::__1::__hash_table<
                std::__1::__hash_value_type<u32, Unk_678520>,
                std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                                 std::__1::hash<u32>, true>,
                std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                                std::__1::equal_to<u32>, true>,
                Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(
                a0)
                ->field_a8)));
    reinterpret_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_6788f0>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_6788f0>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_6788f0>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_Allocator<std::__1::__hash_value_type<u32, Unk_6788f0>>>*>(
        &static_cast<std::__1::__hash_table<
             std::__1::__hash_value_type<u32, Unk_678520>,
             std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                              std::__1::hash<u32>, true>,
             std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                             std::__1::equal_to<u32>, true>,
             Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
             ->field_b0)
        ->rehash(static_cast<u64>(__builtin_ceilf(
            4096.0f /
            static_cast<std::__1::__hash_table<
                std::__1::__hash_value_type<u32, Unk_678520>,
                std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                                 std::__1::hash<u32>, true>,
                std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                                std::__1::equal_to<u32>, true>,
                Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(
                a0)
                ->field_100)));
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_130 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_138 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_140 = a1;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_148 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_150 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_158 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_160 = a1;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_168 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_170 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_178 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_180 = 1.0f;
    nn::os::InitializeMutex(
        reinterpret_cast<nn::os::MutexType*>(
            static_cast<std::__1::__hash_table<
                std::__1::__hash_value_type<u32, Unk_678520>,
                std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                                 std::__1::hash<u32>, true>,
                std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                                std::__1::equal_to<u32>, true>,
                Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(
                a0)
                ->field_188),
        false, 0);
    reinterpret_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_6769a0>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_6769a0>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_6769a0>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_Allocator<std::__1::__hash_value_type<u32, Unk_6769a0>>>*>(
        &static_cast<std::__1::__hash_table<
             std::__1::__hash_value_type<u32, Unk_678520>,
             std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                              std::__1::hash<u32>, true>,
             std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                             std::__1::equal_to<u32>, true>,
             Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
             ->field_130)
        ->rehash(static_cast<u64>(__builtin_ceilf(
            1024.0f /
            static_cast<std::__1::__hash_table<
                std::__1::__hash_value_type<u32, Unk_678520>,
                std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                                 std::__1::hash<u32>, true>,
                std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                                std::__1::equal_to<u32>, true>,
                Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(
                a0)
                ->field_180)));
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_1a8 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_1b0 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_1b8 = a1;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_1c0 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_1c8 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_1d0 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_1d8 = a1;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_1e0 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_1e8 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_1f0 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_1f8 = 1.0f;
    nn::os::InitializeMutex(
        reinterpret_cast<nn::os::MutexType*>(
            static_cast<std::__1::__hash_table<
                std::__1::__hash_value_type<u32, Unk_678520>,
                std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                                 std::__1::hash<u32>, true>,
                std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                                std::__1::equal_to<u32>, true>,
                Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(
                a0)
                ->field_200),
        false, 0);
    reinterpret_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_677330>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_677330>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_677330>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_Allocator<std::__1::__hash_value_type<u32, Unk_677330>>>*>(
        &static_cast<std::__1::__hash_table<
             std::__1::__hash_value_type<u32, Unk_678520>,
             std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                              std::__1::hash<u32>, true>,
             std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                             std::__1::equal_to<u32>, true>,
             Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
             ->field_1a8)
        ->rehash(static_cast<u64>(__builtin_ceilf(
            1024.0f /
            static_cast<std::__1::__hash_table<
                std::__1::__hash_value_type<u32, Unk_678520>,
                std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                                 std::__1::hash<u32>, true>,
                std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                                std::__1::equal_to<u32>, true>,
                Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(
                a0)
                ->field_1f8)));
    memset(
        static_cast<std::__1::__hash_table<
            std::__1::__hash_value_type<u32, Unk_678520>,
            std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                             std::__1::hash<u32>, true>,
            std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                            std::__1::equal_to<u32>, true>,
            Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
            ->field_220,
        0, 0x10);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v2;
    if (r0 != nullptr) {
        u64 v0 = r0->field_80;
        if (v0 != 0) {
            u64 v1 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) - 0x8)[v0];
            v2 = v1;
        } else {
            v2 = 0;
        }
    } else {
        v2 = 0;
    }
    u64 v3;
    if (v2 == 0) {
        u64 r1 = Unk_65d700();
        v3 = r1;
    } else {
        v3 = v2;
    }
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_230 = v3;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_238 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_240 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_248 = 0;
    Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v6;
    if (r2 != nullptr) {
        u64 v4 = r2->field_80;
        if (v4 != 0) {
            u64 v5 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r2) - 0x8)[v4];
            v6 = v5;
        } else {
            v6 = 0;
        }
    } else {
        v6 = 0;
    }
    u64 v7;
    if (v6 == 0) {
        u64 r3 = Unk_65d700();
        v7 = r3;
    } else {
        v7 = v6;
    }
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_250 = v7;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_258 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_260 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_268 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_270 = 1.0f;
    memset(
        reinterpret_cast<std::__1::__hash_table<
            std::__1::__hash_value_type<u64, Unk_675be0>,
            std::__1::__unordered_map_hasher<u64, std::__1::__hash_value_type<u64, Unk_675be0>,
                                             std::__1::hash<u64>, true>,
            std::__1::__unordered_map_equal<u64, std::__1::__hash_value_type<u64, Unk_675be0>,
                                            std::__1::equal_to<u64>, true>,
            Unk_2771620_Allocator<std::__1::__hash_value_type<u64, Unk_675be0>>>*>(
            static_cast<std::__1::__hash_table<
                std::__1::__hash_value_type<u32, Unk_678520>,
                std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                                 std::__1::hash<u32>, true>,
                std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                                std::__1::equal_to<u32>, true>,
                Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(
                a0)
                ->field_278),
        0, 0x10);
    Unk_17e9010_Result* r4 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v10;
    if (r4 != nullptr) {
        u64 v8 = r4->field_80;
        if (v8 != 0) {
            u64 v9 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r4) - 0x8)[v8];
            v10 = v9;
        } else {
            v10 = 0;
        }
    } else {
        v10 = 0;
    }
    u64 v11;
    if (v10 == 0) {
        u64 r5 = Unk_65d700();
        v11 = r5;
    } else {
        v11 = v10;
    }
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_288 = v11;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_290 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_298 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_2a0 = 0;
    Unk_17e9010_Result* r6 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v14;
    if (r6 != nullptr) {
        u64 v12 = r6->field_80;
        if (v12 != 0) {
            u64 v13 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r6) - 0x8)[v12];
            v14 = v13;
        } else {
            v14 = 0;
        }
    } else {
        v14 = 0;
    }
    u64 v15;
    if (v14 == 0) {
        u64 r7 = Unk_65d700();
        v15 = r7;
    } else {
        v15 = v14;
    }
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_2a8 = v15;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_2b0 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_2b8 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_2c0 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_2c8 = 1.0f;
    nn::os::InitializeMutex(
        reinterpret_cast<nn::os::MutexType*>(
            static_cast<std::__1::__hash_table<
                std::__1::__hash_value_type<u32, Unk_678520>,
                std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                                 std::__1::hash<u32>, true>,
                std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                                std::__1::equal_to<u32>, true>,
                Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(
                a0)
                ->field_2d0),
        false, 0);
    reinterpret_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u64, Unk_675be0>,
        std::__1::__unordered_map_hasher<u64, std::__1::__hash_value_type<u64, Unk_675be0>,
                                         std::__1::hash<u64>, true>,
        std::__1::__unordered_map_equal<u64, std::__1::__hash_value_type<u64, Unk_675be0>,
                                        std::__1::equal_to<u64>, true>,
        Unk_2771620_Allocator<std::__1::__hash_value_type<u64, Unk_675be0>>>*>(
        static_cast<std::__1::__hash_table<
            std::__1::__hash_value_type<u32, Unk_678520>,
            std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                             std::__1::hash<u32>, true>,
            std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                            std::__1::equal_to<u32>, true>,
            Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
            ->field_278)
        ->rehash(static_cast<u64>(__builtin_ceilf(
            1024.0f /
            static_cast<std::__1::__hash_table<
                std::__1::__hash_value_type<u32, Unk_678520>,
                std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                                 std::__1::hash<u32>, true>,
                std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                                std::__1::equal_to<u32>, true>,
                Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(
                a0)
                ->field_2c8)));
    Unk_676470(
        static_cast<std::__1::__hash_table<
            std::__1::__hash_value_type<u32, Unk_678520>,
            std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                             std::__1::hash<u32>, true>,
            std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                            std::__1::equal_to<u32>, true>,
            Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
            ->field_220,
        reinterpret_cast<void*>(static_cast<u64>(__builtin_ceilf(
            64.0f /
            static_cast<std::__1::__hash_table<
                std::__1::__hash_value_type<u32, Unk_678520>,
                std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                                 std::__1::hash<u32>, true>,
                std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                                std::__1::equal_to<u32>, true>,
                Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(
                a0)
                ->field_270))));
}
