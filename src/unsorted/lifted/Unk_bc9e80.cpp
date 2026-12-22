// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_1134fa0;
struct Unk_11361a0;
struct Unk_239a418_Handle;
struct Unk_23d4470;
struct Unk_59a4f0;
struct Unk_b46a10;
struct Unk_bc6eb0;
struct Unk_bc7280;
struct Unk_bf05e0_Arg;
struct Unk_ed30b0;
struct Unk_ed32f0;
template <typename>
struct Unk_239a418_Ref;
template <typename>
struct Unk_2771620_Allocator;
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
namespace std {
inline namespace __1 {
template <typename, typename>
struct pair;
}
}  // namespace std
namespace std {
inline namespace __1 {
template <typename, typename, typename, typename, typename>
struct unordered_map;
}
}  // namespace std
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
template <typename T>
struct Unk_239a418_Ref {
    Unk_239a418_Ref() : m_ptr(nullptr) {}
    explicit Unk_239a418_Ref(T* ptr) : m_ptr(ptr) {
        if (ptr != nullptr)
            Unk_CountOf(ptr)->vf2();
    }
    Unk_239a418_Ref(const Unk_239a418_Ref& other) : m_ptr(other.m_ptr) {
        if (m_ptr != nullptr)
            Unk_CountOf(m_ptr)->vf2();
    }
    Unk_239a418_Ref(Unk_239a418_Ref&& other) : m_ptr(other.m_ptr) { other.m_ptr = nullptr; }
    template <typename U>
    Unk_239a418_Ref(Unk_239a418_Ref<U>&& other) : m_ptr(reinterpret_cast<T*>(other.Release())) {}
    T* Release() {
        T* ptr = m_ptr;
        m_ptr = nullptr;
        return ptr;
    }
    ~Unk_239a418_Ref() {
        if (m_ptr != nullptr) {
            Unk_CountOf(m_ptr)->vf3();
            m_ptr = nullptr;
        }
    }
    T* m_ptr;
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <typename T>
inline Unk_239a418_Ref<T> Unk_LockAs(void* handle) {
    u8* at = static_cast<u8*>(handle);
    s32* references = reinterpret_cast<s32*>(at + 0x54);
    s32 count = __atomic_load_n(references, __ATOMIC_RELAXED);
    if (count == 0)
        return Unk_239a418_Ref<T>();
    do {
        if (!Unk_IsKind(*reinterpret_cast<Unk_239a418_Type**>(at + 0x58), T::Unk_GetType()))
            return Unk_239a418_Ref<T>();
        if (__atomic_compare_exchange_n(references, &count, count + 1, true, __ATOMIC_RELAXED,
                                        __ATOMIC_RELAXED)) {
            Unk_239a418_Ref<T> result;
            u8* object = *reinterpret_cast<u8**>(at + 0x60);
            result.m_ptr = object != nullptr ? reinterpret_cast<T*>(object - 0x50) : nullptr;
            return result;
        }
    } while (count != 0);
    return Unk_239a418_Ref<T>();
}
struct Unk_bc9e80_Local30_0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_bc9e80_Local30_0, field_54, 0x54);
struct Unk_2399bf0 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23982a8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23982a8, field_48, 0x48);
struct Unk_23982a8_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bc9e80_Self_0 {
    u64 _0[0x69];
    f32 field_348;
};
PKMN_OFFSET_ASSERT(Unk_bc9e80_Self_0, field_348, 0x348);
struct Unk_bd74d0_Result_50 {
    virtual void* vf0();
};
struct Unk_bd7400_Self_0 {
    u64 _0[0x69];
    bool field_348;
};
PKMN_OFFSET_ASSERT(Unk_bd7400_Self_0, field_348, 0x348);
struct Unk_bd74d0_Result {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_bd74d0_Result, field_50, 0x50);
struct Unk_239bd80 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f78b8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239bd80::Unk_GetType());
        return &type;
    }
};
struct Unk_bd8860_Self_0 {
    u8 _0[0x349];
    bool field_349;
};
PKMN_OFFSET_ASSERT(Unk_bd8860_Self_0, field_349, 0x349);
struct Unk_be1a00_Self_b0_0 {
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
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual u64 vf17();
    u8 _8[0x48];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_be1a00_Self_b0_0, field_50, 0x50);
struct Unk_be1a00_Self_b0_0_50 {
    virtual void* vf0();
};
struct Unk_be1a00_Arg1_0 {
    u8 _0[0x349];
    u8 field_349;
};
PKMN_OFFSET_ASSERT(Unk_be1a00_Arg1_0, field_349, 0x349);
struct Unk_be1a00_Self {
    u64 _0[0x16];
    Unk_be1a00_Self_b0_0** field_b0;
    Unk_be1a00_Self_b0_0** field_b8;
};
PKMN_OFFSET_ASSERT(Unk_be1a00_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_be1a00_Self, field_b8, 0xb8);
struct Unk_be1a00_S0 {
    u64 _0[0x47];
    u8 field_238;
};
PKMN_OFFSET_ASSERT(Unk_be1a00_S0, field_238, 0x238);
struct Unk_23ddd68 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23eb8e0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23ddd68::Unk_GetType());
        return &type;
    }
};
struct Unk_be1e10_Self_b0_0 {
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
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual u64 vf17();
    u8 _8[0x48];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_be1e10_Self_b0_0, field_50, 0x50);
struct Unk_be1e10_Self_b0_0_50 {
    virtual void* vf0();
};
struct Unk_be1e10_Self {
    u64 _0[0x16];
    Unk_be1e10_Self_b0_0** field_b0;
    Unk_be1e10_Self_b0_0** field_b8;
};
PKMN_OFFSET_ASSERT(Unk_be1e10_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_be1e10_Self, field_b8, 0xb8);
struct Unk_beacd0_Self_0 {
    u64 _0[0x6b];
    u32 field_358;
    u32 field_35c;
    u32 field_360;
    u32 field_364;
    u32 field_368;
};
PKMN_OFFSET_ASSERT(Unk_beacd0_Self_0, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_beacd0_Self_0, field_35c, 0x35c);
PKMN_OFFSET_ASSERT(Unk_beacd0_Self_0, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_beacd0_Self_0, field_364, 0x364);
PKMN_OFFSET_ASSERT(Unk_beacd0_Self_0, field_368, 0x368);
struct Unk_beacd0_Local2f0 {
    u8 _0[0xa1];
    u8 field_a1;
    u8 _a2[0x2];
    u32 field_a4;
    u32 field_a8;
    u32 field_ac;
    u32 field_b0;
    u32 field_b4;
    u8 _b8[0x208];
};
PKMN_OFFSET_ASSERT(Unk_beacd0_Local2f0, field_a1, 0xa1);
PKMN_OFFSET_ASSERT(Unk_beacd0_Local2f0, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_beacd0_Local2f0, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_beacd0_Local2f0, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_beacd0_Local2f0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_beacd0_Local2f0, field_b4, 0xb4);
struct Unk_27771d8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_27771c8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_27771c8, field_48, 0x48);
struct Unk_27771c8_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bec720_Self_0_490;
struct Unk_bec720_Self_0 {
    u64 _0[0x92];
    Unk_bec720_Self_0_490* field_490;
    u8 field_498;
};
PKMN_OFFSET_ASSERT(Unk_bec720_Self_0, field_490, 0x490);
PKMN_OFFSET_ASSERT(Unk_bec720_Self_0, field_498, 0x498);
struct Unk_bec720_Self_0_490 {
    u64 _0[0xd];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_bec720_Self_0_490, field_68, 0x68);
struct Unk_bef190_Self_0 {
    u64 _0[0x69];
    u8 field_348;
    u8 _349[0xb];
    u32 field_354;
    u32 field_358;
};
PKMN_OFFSET_ASSERT(Unk_bef190_Self_0, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_bef190_Self_0, field_354, 0x354);
PKMN_OFFSET_ASSERT(Unk_bef190_Self_0, field_358, 0x358);
struct Unk_bef190_Local2f0 {
    u32 _0[0x25];
    u8 field_94;
    u8 field_95;
    u8 _96[0x2];
    u32 field_98;
    u32 field_9c;
    u8 _a0[0x220];
};
PKMN_OFFSET_ASSERT(Unk_bef190_Local2f0, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_bef190_Local2f0, field_95, 0x95);
PKMN_OFFSET_ASSERT(Unk_bef190_Local2f0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_bef190_Local2f0, field_9c, 0x9c);
struct Unk_bef5a0_Local2f0 {
    u32 _0[0x25];
    bool field_94;
    u8 _95[0x22b];
};
PKMN_OFFSET_ASSERT(Unk_bef5a0_Local2f0, field_94, 0x94);
struct Unk_bef5a0_Self_0 {
    u32 _0[0xd7];
    u8 field_35c;
};
PKMN_OFFSET_ASSERT(Unk_bef5a0_Self_0, field_35c, 0x35c);
template <>
struct std::__1::unordered_map<
    s32,
    Unk_239a418_Ref<Unk_bc7280>,
    std::__1::hash<s32>,
    std::__1::equal_to<s32>,
    Unk_2771620_Allocator<std::__1::pair<const s32, Unk_239a418_Ref<Unk_bc7280>>>> {
    void** operator[](const s32&);
};
struct Unk_bf0380_Self_0 {
    u64 _0[0xc];
    u8 field_60[0x30];
    void* field_90;
    u8 _98[0x2b0];
    u32 field_348;
    u32 field_34c;
    u8 _350[0x30];
    float32x4_t field_380;
    float32x4_t field_390;
    u8 field_3a0;
    u8 _3a1[0x3];
    f32 field_3a4;
    u8 field_3a8;
    u8 _3a9[0x7];
    float32x4_t field_3b0;
    u8 field_3c0;
    u8 _3c1[0x3];
    f32 field_3c4;
    u8 _3c8[0x8];
    float32x4_t field_3d0;
    float32x4_t field_3e0;
    float32x4_t field_3f0;
    float32x4_t field_400;
    f32 field_410;
};
PKMN_OFFSET_ASSERT(Unk_bf0380_Self_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_bf0380_Self_0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_bf0380_Self_0, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_bf0380_Self_0, field_34c, 0x34c);
PKMN_OFFSET_ASSERT(Unk_bf0380_Self_0, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_bf0380_Self_0, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_bf0380_Self_0, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_bf0380_Self_0, field_3a4, 0x3a4);
PKMN_OFFSET_ASSERT(Unk_bf0380_Self_0, field_3a8, 0x3a8);
PKMN_OFFSET_ASSERT(Unk_bf0380_Self_0, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_bf0380_Self_0, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_bf0380_Self_0, field_3c4, 0x3c4);
PKMN_OFFSET_ASSERT(Unk_bf0380_Self_0, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_bf0380_Self_0, field_3e0, 0x3e0);
PKMN_OFFSET_ASSERT(Unk_bf0380_Self_0, field_3f0, 0x3f0);
PKMN_OFFSET_ASSERT(Unk_bf0380_Self_0, field_400, 0x400);
PKMN_OFFSET_ASSERT(Unk_bf0380_Self_0, field_410, 0x410);
struct Unk_bf0380_Local50_0 {
    u64 _0[0x96];
    float32x4_t field_4b0;
    float32x4_t field_4c0;
    f32 field_4d0;
    u8 _4d4[0xc];
    float32x4_t field_4e0;
    f32 field_4f0;
};
PKMN_OFFSET_ASSERT(Unk_bf0380_Local50_0, field_4b0, 0x4b0);
PKMN_OFFSET_ASSERT(Unk_bf0380_Local50_0, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_bf0380_Local50_0, field_4d0, 0x4d0);
PKMN_OFFSET_ASSERT(Unk_bf0380_Local50_0, field_4e0, 0x4e0);
PKMN_OFFSET_ASSERT(Unk_bf0380_Local50_0, field_4f0, 0x4f0);
struct Unk_bf05e0_Result {
    u64 _0[0x110];
    float32x4_t field_880;
    f32 field_890;
};
PKMN_OFFSET_ASSERT(Unk_bf05e0_Result, field_880, 0x880);
PKMN_OFFSET_ASSERT(Unk_bf05e0_Result, field_890, 0x890);
struct Unk_bf0380_Locala0 {
    float32x4_t field_0;
    f32 field_10;
    u8 _14[0x4];
    f32 field_18;
    u8 _1c[0x34];
};
PKMN_OFFSET_ASSERT(Unk_bf0380_Locala0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_bf0380_Locala0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_bf0380_Locala0, field_18, 0x18);
struct Unk_23d9690 {
    Unk_23d9690() {}
    Unk_23d9690(const Unk_23d9690&);
};
struct Unk_bf0380_S0 {
    u64 _0[0x1f];
    u8 field_f8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_bf0380_S0, field_f8, 0xf8);
struct Unk_bf0380_S1 {
    u64 _0[0x1];
};
struct Unk_bfafb0_Self_0 {
    u32 _0[0xd9];
    u32 field_364;
    u32 field_368;
    u32 field_36c;
    u32 field_370;
    u32 field_374;
    u32 field_378;
    u32 field_37c;
};
PKMN_OFFSET_ASSERT(Unk_bfafb0_Self_0, field_364, 0x364);
PKMN_OFFSET_ASSERT(Unk_bfafb0_Self_0, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_bfafb0_Self_0, field_36c, 0x36c);
PKMN_OFFSET_ASSERT(Unk_bfafb0_Self_0, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_bfafb0_Self_0, field_374, 0x374);
PKMN_OFFSET_ASSERT(Unk_bfafb0_Self_0, field_378, 0x378);
PKMN_OFFSET_ASSERT(Unk_bfafb0_Self_0, field_37c, 0x37c);
struct Unk_bfafb0_Local2f0 {
    u64 _0[0x17];
    u8 field_b8;
    u8 _b9[0x3];
    u32 field_bc;
    u32 field_c0;
    u32 field_c4;
    u32 field_c8;
    u32 field_cc;
    u32 field_d0;
    u32 field_d4;
    u8 _d8[0x1e8];
};
PKMN_OFFSET_ASSERT(Unk_bfafb0_Local2f0, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_bfafb0_Local2f0, field_bc, 0xbc);
PKMN_OFFSET_ASSERT(Unk_bfafb0_Local2f0, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_bfafb0_Local2f0, field_c4, 0xc4);
PKMN_OFFSET_ASSERT(Unk_bfafb0_Local2f0, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_bfafb0_Local2f0, field_cc, 0xcc);
PKMN_OFFSET_ASSERT(Unk_bfafb0_Local2f0, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_bfafb0_Local2f0, field_d4, 0xd4);
struct Unk_bfb8b0_Local2f0 {
    u8 _0[0xf6];
    u8 field_f6;
    u8 _f7[0x1];
    u32 field_f8;
    u32 field_fc;
    u32 field_100;
    u32 field_104;
    u8 _108[0x1b8];
};
PKMN_OFFSET_ASSERT(Unk_bfb8b0_Local2f0, field_f6, 0xf6);
PKMN_OFFSET_ASSERT(Unk_bfb8b0_Local2f0, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_bfb8b0_Local2f0, field_fc, 0xfc);
PKMN_OFFSET_ASSERT(Unk_bfb8b0_Local2f0, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_bfb8b0_Local2f0, field_104, 0x104);
struct Unk_bfb8b0_Self_0 {
    u64 _0[0x69];
    u32 field_348;
    u32 field_34c;
    u32 field_350;
    u32 field_354;
};
PKMN_OFFSET_ASSERT(Unk_bfb8b0_Self_0, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_bfb8b0_Self_0, field_34c, 0x34c);
PKMN_OFFSET_ASSERT(Unk_bfb8b0_Self_0, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_bfb8b0_Self_0, field_354, 0x354);
struct Unk_c03720_Self_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual Unk_239a418_Ref<void> vf9();
};
struct Unk_23cf990 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23cf990, field_48, 0x48);
struct Unk_23cf990_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c038c0_Self_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual Unk_239a418_Ref<void> vf9();
};
struct Unk_c11d60_Local2f0 {
    u8 field_0;
    u8 _1[0x3];
    u32 field_4;
    u32 field_8;
    u32 field_c;
    u32 field_10;
    u32 field_14;
    u32 field_18;
    u32 field_1c;
    u32 field_20;
    u32 field_24;
    u32 field_28;
    u32 field_2c;
    u32 field_30;
    u32 field_34;
    u32 field_38;
    u32 field_3c;
    u32 field_40;
    u32 field_44;
    u8 _48[0x278];
};
PKMN_OFFSET_ASSERT(Unk_c11d60_Local2f0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c11d60_Local2f0, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_c11d60_Local2f0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c11d60_Local2f0, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_c11d60_Local2f0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c11d60_Local2f0, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_c11d60_Local2f0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_c11d60_Local2f0, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_c11d60_Local2f0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_c11d60_Local2f0, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_c11d60_Local2f0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_c11d60_Local2f0, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_c11d60_Local2f0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_c11d60_Local2f0, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_c11d60_Local2f0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_c11d60_Local2f0, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_c11d60_Local2f0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_c11d60_Local2f0, field_44, 0x44);
struct Unk_c11d60_Self_0 {
    u64 _0[0x69];
    u32 field_348;
    u32 field_34c;
    u32 field_350;
    u32 field_354;
    u32 field_358;
    u32 field_35c;
    u32 field_360;
    u32 field_364;
    u32 field_368;
    u32 field_36c;
    u32 field_370;
    u32 field_374;
    u32 field_378;
    u32 field_37c;
    u32 field_380;
    u32 field_384;
    u32 field_388;
};
PKMN_OFFSET_ASSERT(Unk_c11d60_Self_0, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_c11d60_Self_0, field_34c, 0x34c);
PKMN_OFFSET_ASSERT(Unk_c11d60_Self_0, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_c11d60_Self_0, field_354, 0x354);
PKMN_OFFSET_ASSERT(Unk_c11d60_Self_0, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_c11d60_Self_0, field_35c, 0x35c);
PKMN_OFFSET_ASSERT(Unk_c11d60_Self_0, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_c11d60_Self_0, field_364, 0x364);
PKMN_OFFSET_ASSERT(Unk_c11d60_Self_0, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_c11d60_Self_0, field_36c, 0x36c);
PKMN_OFFSET_ASSERT(Unk_c11d60_Self_0, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_c11d60_Self_0, field_374, 0x374);
PKMN_OFFSET_ASSERT(Unk_c11d60_Self_0, field_378, 0x378);
PKMN_OFFSET_ASSERT(Unk_c11d60_Self_0, field_37c, 0x37c);
PKMN_OFFSET_ASSERT(Unk_c11d60_Self_0, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_c11d60_Self_0, field_384, 0x384);
PKMN_OFFSET_ASSERT(Unk_c11d60_Self_0, field_388, 0x388);
Unk_239a418_Ref<void> Unk_be7240(void*);
Unk_239a418_Ref<Unk_bc9e80_Local30_0> Unk_b471c0(void*);
void Unk_59a4f0_setField40c(Unk_59a4f0*, f32);
Unk_bd74d0_Result* Unk_bd74d0(Unk_23d4470*);
void Unk_ed32f0_call(const Unk_ed32f0*, bool);
void Unk_ed30b0_set(const Unk_ed30b0*, bool);
u64 Unk_be1b10(void*, void*);
u64 Unk_be1f10(void*, void*);
extern "C" void* memcpy(void*, const void*, unsigned long);
void* Unk_ed32d0(void*);
void Unk_ed3290(void*, void*);
void Unk_c51740(void*);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
Unk_239a418_Ref<Unk_bf0380_Local50_0> Unk_be2f70(void*);
Unk_239a418_Ref<void> Unk_bca7e0(void*, u32);
Unk_bf05e0_Result* Unk_bf05e0(Unk_bc6eb0*, const Unk_bf05e0_Arg&);
void* Unk_110c890(void*);
void** Unk_1134fa0_getField710Ptr(Unk_1134fa0*);
void Unk_116a750(void*, u64);
s32 Unk_116cf40(void*);
void* Unk_11361a0_getField370Ptr(Unk_11361a0*);
void Unk_b46a10_call(const Unk_b46a10*, bool);

// 0x7100bc9e80
void Unk_bc9e80(void* a0) {
    Unk_bc9e80_Self_0** self = static_cast<Unk_bc9e80_Self_0**>(a0);
    Unk_bc9e80_Self_0* p0 = *self;
    Unk_239a418_Ref<void> l0 = Unk_be7240(p0);
    void* p1 = l0.m_ptr;
    if (p1 == nullptr) {
        return;
    }
    Unk_239a418_Ref<Unk_bc9e80_Local30_0> l1 = Unk_b471c0(p1);
    Unk_bc9e80_Local30_0* p2 = l1.m_ptr;
    if (p2 != nullptr) {
        if (__atomic_load_n(&p2->field_54, __ATOMIC_ACQUIRE) != 0) {
            Unk_bc9e80_Local30_0* p3 = l1.m_ptr;
            Unk_23982a8* p4;
            if (p3 != nullptr) {
                Unk_23982a8* r0 = Unk_LockAs<Unk_23982a8>(p3).Release();
                if (r0 == nullptr) {
                    p4 = nullptr;
                } else {
                    p4 = r0;
                }
            } else {
                p4 = nullptr;
            }
            Unk_59a4f0_setField40c(reinterpret_cast<Unk_59a4f0*>(p4), p0->field_348);
            if (p4 != nullptr) {
                reinterpret_cast<Unk_23982a8_Object_48*>(&p4->field_48)->vf3();
            }
        }
    }
}

// 0x7100bd7400
void Unk_bd7400(void* a0) {
    Unk_bd7400_Self_0** self = static_cast<Unk_bd7400_Self_0**>(a0);
    Unk_bd7400_Self_0* p0 = *self;
    Unk_bd74d0_Result* r0 = Unk_bd74d0(reinterpret_cast<Unk_23d4470*>(p0));
    Unk_bd74d0_Result_50* p1 = reinterpret_cast<Unk_bd74d0_Result_50*>(&r0->field_50);
    void* r1 = p1->vf0();
    void* p2;
    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), Unk_23f78b8::Unk_GetType())) {
        p2 = nullptr;
    } else {
        p2 = reinterpret_cast<u8*>(p1) - 0x50;
    }
    Unk_ed32f0_call(static_cast<const Unk_ed32f0*>(p2), p0->field_348);
}

// 0x7100bd76b0
bool Unk_bd76b0(void* a0) {
    void** self = static_cast<void**>(a0);
    Unk_bd74d0_Result* r0 = Unk_bd74d0(static_cast<Unk_23d4470*>(*self));
    Unk_bd74d0_Result_50* p0 = reinterpret_cast<Unk_bd74d0_Result_50*>(&r0->field_50);
    void* r1 = p0->vf0();
    void* p1;
    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), Unk_23f78b8::Unk_GetType())) {
        p1 = nullptr;
    } else {
        p1 = reinterpret_cast<u8*>(p0) - 0x50;
    }
    Unk_ed32f0_call(static_cast<const Unk_ed32f0*>(p1), true);
    return true;
}

// 0x7100bd8860
void Unk_bd8860(void* a0) {
    Unk_bd8860_Self_0** self = static_cast<Unk_bd8860_Self_0**>(a0);
    Unk_bd8860_Self_0* p0 = *self;
    Unk_bd74d0_Result* r0 = Unk_bd74d0(reinterpret_cast<Unk_23d4470*>(p0));
    Unk_bd74d0_Result_50* p1 = reinterpret_cast<Unk_bd74d0_Result_50*>(&r0->field_50);
    void* r1 = p1->vf0();
    void* p2;
    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), Unk_23f78b8::Unk_GetType())) {
        p2 = nullptr;
    } else {
        p2 = reinterpret_cast<u8*>(p1) - 0x50;
    }
    Unk_ed30b0_set(static_cast<const Unk_ed30b0*>(p2), p0->field_349);
}

// 0x7100bd8950
bool Unk_bd8950(void* a0) {
    void** self = static_cast<void**>(a0);
    Unk_bd74d0_Result* r0 = Unk_bd74d0(static_cast<Unk_23d4470*>(*self));
    Unk_bd74d0_Result_50* p0 = reinterpret_cast<Unk_bd74d0_Result_50*>(&r0->field_50);
    void* r1 = p0->vf0();
    void* p1;
    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), Unk_23f78b8::Unk_GetType())) {
        p1 = nullptr;
    } else {
        p1 = reinterpret_cast<u8*>(p0) - 0x50;
    }
    Unk_ed30b0_set(static_cast<const Unk_ed30b0*>(p1), false);
    return true;
}

// 0x7100be1a00
Unk_be1a00_Self* Unk_be1a00(void* a0, void* a1) {
    Unk_be1a00_Self* self = static_cast<Unk_be1a00_Self*>(a0);
    Unk_be1a00_Arg1_0** p1_ = static_cast<Unk_be1a00_Arg1_0**>(a1);
    Unk_be1a00_Self_b0_0** p0 = self->field_b0;
    Unk_be1a00_Self_b0_0** p1 = self->field_b8;
    if (p0 != p1) {
        Unk_be1a00_Self_b0_0** p2 = p0;
        u64 v0;
        do {
            u64 r0 = (*p2)->vf17();
            if (!(static_cast<u32>(r0) & 1)) {
                Unk_be1a00_Self_b0_0_50* p3 =
                    reinterpret_cast<Unk_be1a00_Self_b0_0_50*>(&(*p2)->field_50);
                void* r1 = p3->vf0();
                if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), Unk_23eb8e0::Unk_GetType())) {
                    v0 = 0;
                } else {
                    Unk_be1a00_Arg1_0* p4 = *p1_;
                    void* p5 = reinterpret_cast<u8*>(p3) - 0x50;
                    p4->field_349 =
                        reinterpret_cast<Unk_be1a00_S0*>(reinterpret_cast<u8*>(p3) - 0x50)
                            ->field_238;
                    Unk_be1a00_Arg1_0* l0;
                    l0 = p4;
                    u64 r2 = Unk_be1b10(p5, &l0);
                    v0 = r2;
                }
            } else {
                v0 = r0;
            }
            p2 = p2 + 1;
        } while (static_cast<void*>(p2) != p1);
        return reinterpret_cast<Unk_be1a00_Self*>(v0);
    }
    return self;
}

// 0x7100be1e10
Unk_be1e10_Self* Unk_be1e10(void* a0, void* a1) {
    Unk_be1e10_Self* self = static_cast<Unk_be1e10_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    Unk_be1e10_Self_b0_0** p0 = self->field_b0;
    Unk_be1e10_Self_b0_0** p1 = self->field_b8;
    if (p0 != p1) {
        Unk_be1e10_Self_b0_0** p2 = p0;
        u64 v0;
        do {
            u64 r0 = (*p2)->vf17();
            if (!(static_cast<u32>(r0) & 1)) {
                Unk_be1e10_Self_b0_0_50* p3 =
                    reinterpret_cast<Unk_be1e10_Self_b0_0_50*>(&(*p2)->field_50);
                void* r1 = p3->vf0();
                if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), Unk_23eb8e0::Unk_GetType())) {
                    v0 = 0;
                } else {
                    void* p4 = reinterpret_cast<u8*>(p3) - 0x50;
                    u64 l0;
                    l0 = *p1_;
                    u64 r2 = Unk_be1f10(p4, &l0);
                    v0 = r2;
                }
            } else {
                v0 = r0;
            }
            p2 = p2 + 1;
        } while (static_cast<void*>(p2) != p1);
        return reinterpret_cast<Unk_be1e10_Self*>(v0);
    }
    return self;
}

// 0x7100beacd0
void Unk_beacd0(void* a0) {
    Unk_beacd0_Self_0** self = static_cast<Unk_beacd0_Self_0**>(a0);
    Unk_beacd0_Self_0* p0 = *self;
    Unk_bd74d0_Result* r0 = Unk_bd74d0(reinterpret_cast<Unk_23d4470*>(p0));
    Unk_bd74d0_Result_50* p1 = reinterpret_cast<Unk_bd74d0_Result_50*>(&r0->field_50);
    void* r1 = p1->vf0();
    void* p2;
    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), Unk_23f78b8::Unk_GetType())) {
        p2 = nullptr;
    } else {
        p2 = reinterpret_cast<u8*>(p1) - 0x50;
    }
    Unk_beacd0_Local2f0 l0;
    memcpy(&l0, static_cast<const void*>(Unk_ed32d0(p2)), 0x2c0);
    p0->field_35c = l0.field_a4;
    p0->field_360 = l0.field_a8;
    p0->field_364 = l0.field_ac;
    p0->field_368 = l0.field_b0;
    l0.field_a1 = 1;
    l0.field_b4 = p0->field_358;
    Unk_bd74d0_Result* r2 = Unk_bd74d0(reinterpret_cast<Unk_23d4470*>(p0));
    Unk_bd74d0_Result_50* p3 = reinterpret_cast<Unk_bd74d0_Result_50*>(&r2->field_50);
    void* r3 = p3->vf0();
    void* p4;
    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r3), Unk_23f78b8::Unk_GetType())) {
        p4 = nullptr;
    } else {
        p4 = reinterpret_cast<u8*>(p3) - 0x50;
    }
    Unk_ed3290(p4, &l0);
}

// 0x7100bec720
bool Unk_bec720(void* a0) {
    Unk_bec720_Self_0** self = static_cast<Unk_bec720_Self_0**>(a0);
    Unk_bec720_Self_0* p0 = *self;
    if (p0->field_498 != 0) {
        return true;
    }
    void* p1 = p0->field_490->field_68;
    Unk_27771c8* p2;
    if (p1 != nullptr) {
        Unk_27771c8* r0 = Unk_LockAs<Unk_27771c8>(p1).Release();
        p2 = r0;
    } else {
        p2 = nullptr;
    }
    Unk_c51740(p2);
    if (p2 != nullptr) {
        reinterpret_cast<Unk_27771c8_Object_48*>(&p2->field_48)->vf3();
    }
    return true;
}

// 0x7100bef190
void Unk_bef190(void* a0) {
    Unk_bef190_Self_0** self = static_cast<Unk_bef190_Self_0**>(a0);
    Unk_bef190_Self_0* p0 = *self;
    Unk_bd74d0_Result* r0 = Unk_bd74d0(reinterpret_cast<Unk_23d4470*>(p0));
    Unk_bd74d0_Result_50* p1 = reinterpret_cast<Unk_bd74d0_Result_50*>(&r0->field_50);
    void* r1 = p1->vf0();
    void* p2;
    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), Unk_23f78b8::Unk_GetType())) {
        p2 = nullptr;
    } else {
        p2 = reinterpret_cast<u8*>(p1) - 0x50;
    }
    Unk_bef190_Local2f0 l0;
    memcpy(&l0, static_cast<const void*>(Unk_ed32d0(p2)), 0x2c0);
    p0->field_354 = l0.field_98;
    p0->field_358 = l0.field_9c;
    l0.field_94 = 1;
    l0.field_95 = p0->field_348;
    Unk_bd74d0_Result* r2 = Unk_bd74d0(reinterpret_cast<Unk_23d4470*>(p0));
    Unk_bd74d0_Result_50* p3 = reinterpret_cast<Unk_bd74d0_Result_50*>(&r2->field_50);
    void* r3 = p3->vf0();
    void* p4;
    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r3), Unk_23f78b8::Unk_GetType())) {
        p4 = nullptr;
    } else {
        p4 = reinterpret_cast<u8*>(p3) - 0x50;
    }
    Unk_ed3290(p4, &l0);
}

// 0x7100bef5a0
void Unk_bef5a0(void* a0) {
    Unk_bef5a0_Self_0** self = static_cast<Unk_bef5a0_Self_0**>(a0);
    Unk_bef5a0_Self_0* p0 = *self;
    if (p0->field_35c == 0) {
        return;
    }
    Unk_bd74d0_Result* r0 = Unk_bd74d0(reinterpret_cast<Unk_23d4470*>(p0));
    Unk_bd74d0_Result_50* p1 = reinterpret_cast<Unk_bd74d0_Result_50*>(&r0->field_50);
    void* r1 = p1->vf0();
    void* p2;
    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), Unk_23f78b8::Unk_GetType())) {
        p2 = nullptr;
    } else {
        p2 = reinterpret_cast<u8*>(p1) - 0x50;
    }
    Unk_bef5a0_Local2f0 l0;
    memcpy(&l0, static_cast<const void*>(Unk_ed32d0(p2)), 0x2c0);
    l0.field_94 = false;
    Unk_bd74d0_Result* r2 = Unk_bd74d0(reinterpret_cast<Unk_23d4470*>(p0));
    Unk_bd74d0_Result_50* p3 = reinterpret_cast<Unk_bd74d0_Result_50*>(&r2->field_50);
    void* r3 = p3->vf0();
    void* p4;
    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r3), Unk_23f78b8::Unk_GetType())) {
        p4 = nullptr;
    } else {
        p4 = reinterpret_cast<u8*>(p3) - 0x50;
    }
    Unk_ed3290(p4, &l0);
}

// 0x7100bf0380
void Unk_bf0380(void* a0) {
    Unk_bf0380_Self_0** self = static_cast<Unk_bf0380_Self_0**>(a0);
    Unk_bf0380_Self_0* p0 = *self;
    Unk_bf0380_S1 l3;
    void* p1;
    {
        Unk_239a418_Ref<Unk_23d9690> l0 =
            p0->field_90 != nullptr
                ? Unk_Lock<Unk_23d9690>(static_cast<Unk_239a418_Handle*>(p0->field_90))
                : Unk_239a418_Ref<Unk_23d9690>();
        p1 = *reinterpret_cast<std::__1::unordered_map<
            s32, Unk_239a418_Ref<Unk_bc7280>, std::__1::hash<s32>, std::__1::equal_to<s32>,
            Unk_2771620_Allocator<std::__1::pair<const s32, Unk_239a418_Ref<Unk_bc7280>>>>*>(
                  reinterpret_cast<Unk_bf0380_S0*>(l0.m_ptr)->field_f8)
                  ->operator[](*reinterpret_cast<s32*>(p0->field_60));
    }
    Unk_239a418_Ref<Unk_bf0380_Local50_0> l1 = Unk_be2f70(p1);
    if (l1.m_ptr == nullptr) {
        return;
    }
    Unk_bf05e0_Result* r0;
    {
        Unk_239a418_Ref<void> l2 = Unk_bca7e0(p0, p0->field_34c);
        r0 =
            Unk_bf05e0(static_cast<Unk_bc6eb0*>(l2.m_ptr), *reinterpret_cast<Unk_bf05e0_Arg*>(&l3));
    }
    Unk_bf0380_Local50_0* p2 = l1.m_ptr;
    Unk_bf0380_Local50_0* p4;
    if (r0 != nullptr) {
        float32x4_t v0 = p2->field_4b0;
        u8 v1 = p0->field_3a8;
        p0->field_3d0 = v0;
        float32x4_t v2 = p2->field_4b0;
        p0->field_3e0 = v2;
        float32x4_t v3 = p2->field_4c0;
        p0->field_3f0 = v3;
        float32x4_t v4 = p2->field_4c0;
        p0->field_400 = v4;
        float32x4_t v7;
        if (v1 != 0) {
            float32x4_t v5 = p0->field_3b0;
            p0->field_400 = v4 + v5;
            p0->field_3e0 = v2 + v5;
            float32x4_t v6 = v2 + v5;
            v7 = v6;
        } else {
            v7 = v2;
        }
        float32x4_t v8 = v0 + p0->field_380;
        float32x4_t v9 = v7 + p0->field_390;
        p0->field_3d0 = v8;
        p0->field_3e0 = v9;
        if (p0->field_3a0 != 0) {
            float32x4_t v10 = v3 - v8;
            float32x4_t v11 = v10 * v10;
            float32x2_t v12 = vget_high_f32(v11) + vget_low_f32(v11);
            float32x2_t v13 = vpadd_f32(v12, v12);
            float32x4_t v14 = vcombine_f32(v13, v13);
            float32x4_t v15 = vrsqrteq_f32(v14);
            float32x4_t v16 = v15 * vrsqrtsq_f32(v15, v15 * v14);
            p0->field_3e0 =
                v9 + vreinterpretq_f32_u32(vandq_u32(
                         vreinterpretq_u32_f32(v10 * (v16 * vrsqrtsq_f32(v16, v14 * v16))),
                         vmvnq_u32(vceqq_f32(v14, vdupq_n_f32(0.0f))))) *
                         vdupq_n_f32(p0->field_3a4);
        }
        float32x4_t v17 = r0->field_880;
        f32 v18 = r0->field_890;
        void* r1 = Unk_110c890(*Unk_1134fa0_getField710Ptr(reinterpret_cast<Unk_1134fa0*>(r0)));
        f32 v25;
        float32x4_t v26;
        if (r1 != nullptr) {
            Unk_bf0380_Locala0 l4;
            Unk_116a750(r1, reinterpret_cast<u64>(&l4));
            float32x4_t v19 = l4.field_0;
            f32 v20 = l4.field_10;
            if (p0->field_348 == 5) {
                f32 v21 = l4.field_18;
                s32 r2 =
                    Unk_116cf40(Unk_11361a0_getField370Ptr(reinterpret_cast<Unk_11361a0*>(r0)));
                f32 v22 = reinterpret_cast<f32*>(reinterpret_cast<u8*>(&l4) +
                                                 0x1c)[static_cast<u32>(r2) > 4 ? 0 : r2];
                float32x4_t v23 = p0->field_3e0;
                float32x4_t v24 = p0->field_400;
                p0->field_3e0 = v24 + (v23 - v24) * vdupq_n_f32(v21 * v22);
                v25 = v18 * v20;
                v26 = v17 + v19;
            } else {
                v25 = v18 * v20;
                v26 = v17 + v19;
            }
        } else {
            v25 = v18;
            v26 = v17;
        }
        Unk_bf0380_Local50_0* p3 = l1.m_ptr;
        p3->field_4f0 = v25;
        p3->field_4e0 = v26;
        p4 = p3;
    } else {
        p4 = p2;
    }
    f32 v27 = p4->field_4d0;
    p0->field_410 = v27;
    f32 v29;
    if (p0->field_3c0 != 0) {
        f32 v28 = p0->field_3c4;
        v29 = v28;
    } else {
        v29 = v27;
    }
    p0->field_3c4 = v29;
}

// 0x7100bfafb0
void Unk_bfafb0(void* a0) {
    Unk_bfafb0_Self_0** self = static_cast<Unk_bfafb0_Self_0**>(a0);
    Unk_bfafb0_Self_0* p0 = *self;
    Unk_bd74d0_Result* r0 = Unk_bd74d0(reinterpret_cast<Unk_23d4470*>(p0));
    Unk_bd74d0_Result_50* p1 = reinterpret_cast<Unk_bd74d0_Result_50*>(&r0->field_50);
    void* r1 = p1->vf0();
    void* p2;
    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), Unk_23f78b8::Unk_GetType())) {
        p2 = nullptr;
    } else {
        p2 = reinterpret_cast<u8*>(p1) - 0x50;
    }
    Unk_bfafb0_Local2f0 l0;
    memcpy(&l0, static_cast<const void*>(Unk_ed32d0(p2)), 0x2c0);
    p0->field_364 = l0.field_bc;
    p0->field_368 = l0.field_c0;
    p0->field_36c = l0.field_c4;
    p0->field_370 = l0.field_c8;
    p0->field_374 = l0.field_cc;
    p0->field_378 = l0.field_d0;
    p0->field_37c = l0.field_d4;
    l0.field_b8 = 1;
    Unk_bd74d0_Result* r2 = Unk_bd74d0(reinterpret_cast<Unk_23d4470*>(p0));
    Unk_bd74d0_Result_50* p3 = reinterpret_cast<Unk_bd74d0_Result_50*>(&r2->field_50);
    void* r3 = p3->vf0();
    void* p4;
    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r3), Unk_23f78b8::Unk_GetType())) {
        p4 = nullptr;
    } else {
        p4 = reinterpret_cast<u8*>(p3) - 0x50;
    }
    Unk_ed3290(p4, &l0);
}

// 0x7100bfb8b0
void Unk_bfb8b0(void* a0) {
    Unk_bfb8b0_Self_0** self = static_cast<Unk_bfb8b0_Self_0**>(a0);
    Unk_bfb8b0_Self_0* p0 = *self;
    Unk_bd74d0_Result* r0 = Unk_bd74d0(reinterpret_cast<Unk_23d4470*>(p0));
    Unk_bd74d0_Result_50* p1 = reinterpret_cast<Unk_bd74d0_Result_50*>(&r0->field_50);
    void* r1 = p1->vf0();
    void* p2;
    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), Unk_23f78b8::Unk_GetType())) {
        p2 = nullptr;
    } else {
        p2 = reinterpret_cast<u8*>(p1) - 0x50;
    }
    Unk_bfb8b0_Local2f0 l0;
    memcpy(&l0, static_cast<const void*>(Unk_ed32d0(p2)), 0x2c0);
    l0.field_f6 = 1;
    l0.field_f8 = p0->field_348;
    l0.field_fc = p0->field_34c;
    l0.field_100 = p0->field_350;
    l0.field_104 = p0->field_354;
    Unk_bd74d0_Result* r2 = Unk_bd74d0(reinterpret_cast<Unk_23d4470*>(p0));
    Unk_bd74d0_Result_50* p3 = reinterpret_cast<Unk_bd74d0_Result_50*>(&r2->field_50);
    void* r3 = p3->vf0();
    void* p4;
    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r3), Unk_23f78b8::Unk_GetType())) {
        p4 = nullptr;
    } else {
        p4 = reinterpret_cast<u8*>(p3) - 0x50;
    }
    Unk_ed3290(p4, &l0);
}

// 0x7100c03720
void Unk_c03720(void* a0) {
    Unk_c03720_Self_0** self = static_cast<Unk_c03720_Self_0**>(a0);
    Unk_239a418_Ref<void> l0 = (*self)->vf9();
    void* p0 = l0.m_ptr;
    Unk_23cf990* p1;
    if (p0 != nullptr) {
        Unk_23cf990* r0 = Unk_LockAs<Unk_23cf990>(p0).Release();
        p1 = r0;
    } else {
        p1 = nullptr;
    }
    Unk_b46a10_call(reinterpret_cast<const Unk_b46a10*>(p1), true);
    if (p1 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_23cf990_Object_48*>(&p1->field_48)->vf3();
}

// 0x7100c038c0
void Unk_c038c0(void* a0) {
    Unk_c038c0_Self_0** self = static_cast<Unk_c038c0_Self_0**>(a0);
    Unk_239a418_Ref<void> l0 = (*self)->vf9();
    void* p0 = l0.m_ptr;
    Unk_23cf990* p1;
    if (p0 != nullptr) {
        Unk_23cf990* r0 = Unk_LockAs<Unk_23cf990>(p0).Release();
        p1 = r0;
    } else {
        p1 = nullptr;
    }
    Unk_b46a10_call(reinterpret_cast<const Unk_b46a10*>(p1), false);
    if (p1 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_23cf990_Object_48*>(&p1->field_48)->vf3();
}

// 0x7100c11d60
void Unk_c11d60(void* a0) {
    Unk_c11d60_Self_0** self = static_cast<Unk_c11d60_Self_0**>(a0);
    Unk_c11d60_Self_0* p0 = *self;
    Unk_bd74d0_Result* r0 = Unk_bd74d0(reinterpret_cast<Unk_23d4470*>(p0));
    Unk_bd74d0_Result_50* p1 = reinterpret_cast<Unk_bd74d0_Result_50*>(&r0->field_50);
    void* r1 = p1->vf0();
    void* p2;
    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), Unk_23f78b8::Unk_GetType())) {
        p2 = nullptr;
    } else {
        p2 = reinterpret_cast<u8*>(p1) - 0x50;
    }
    Unk_c11d60_Local2f0 l0;
    memcpy(&l0, static_cast<const void*>(Unk_ed32d0(p2)), 0x2c0);
    l0.field_0 = 1;
    l0.field_4 = p0->field_348;
    l0.field_8 = p0->field_34c;
    l0.field_c = p0->field_350;
    l0.field_10 = p0->field_354;
    l0.field_14 = p0->field_358;
    l0.field_18 = p0->field_35c;
    l0.field_1c = p0->field_360;
    l0.field_20 = p0->field_364;
    l0.field_24 = p0->field_368;
    l0.field_28 = p0->field_36c;
    l0.field_2c = p0->field_370;
    l0.field_30 = p0->field_374;
    l0.field_34 = p0->field_378;
    l0.field_38 = p0->field_37c;
    l0.field_3c = p0->field_380;
    l0.field_40 = p0->field_384;
    l0.field_44 = p0->field_388;
    Unk_bd74d0_Result* r2 = Unk_bd74d0(reinterpret_cast<Unk_23d4470*>(p0));
    Unk_bd74d0_Result_50* p3 = reinterpret_cast<Unk_bd74d0_Result_50*>(&r2->field_50);
    void* r3 = p3->vf0();
    void* p4;
    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r3), Unk_23f78b8::Unk_GetType())) {
        p4 = nullptr;
    } else {
        p4 = reinterpret_cast<u8*>(p3) - 0x50;
    }
    Unk_ed3290(p4, &l0);
}
