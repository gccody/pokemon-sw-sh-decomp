// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>
#include <new>

struct Unk_112e3d0;
struct Unk_11364d0_Vector;
struct Unk_2399590;
struct Unk_239a418;
struct Unk_239a418_Allocator;
struct Unk_23c1b18;
struct Unk_241b710_Self;
struct Unk_241c218_Pair;
struct Unk_241c218_Vec;
struct Unk_241c3c0;
struct Unk_59b100;
struct Unk_59b130;
struct Unk_ea9e40;
template <typename>
struct Unk_239a418_Ref;
template <typename>
struct Unk_59bee0_Tag;
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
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
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
struct Unk_Vector {
    float32x4_t value;
};
struct Unk_11cbb50_Self_68_60 {
    virtual void* vf0();
};
struct Unk_23982a8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23982a8, field_48, 0x48);
struct Unk_b44bb0_Result_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_11cbb50_Local50;
struct Unk_5cfad0_Literal {
    Unk_11cbb50_Local50 Unk_5cfad0() const;
};
struct Unk_11cbb50_Local50_18;
struct Unk_11cbb50_Local50 {
    u64 _0[0x3];
    Unk_11cbb50_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_11cbb50_Local50, field_18, 0x18);
struct Unk_11cbb50_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11cbb50_Self_68;
struct Unk_11cbb50_Self {
    u64 _0[0xd];
    Unk_11cbb50_Self_68* field_68;
    u8 _70[0x18];
    f32 field_88;
    u8 _8c[0x8];
    f32 field_94;
};
PKMN_OFFSET_ASSERT(Unk_11cbb50_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_11cbb50_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_11cbb50_Self, field_94, 0x94);
struct Unk_11cbb50_Self_68 {
    u64 _0[0xc];
    Unk_11cbb50_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_11cbb50_Self_68, field_60, 0x60);
struct Unk_11cbb50_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11cbb50_Local50_18, field_48, 0x48);
struct Unk_27771d8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_11dd510_Local68_0_170;
struct Unk_11dd510_Local68_0_178;
struct Unk_27771c8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x120];
    Unk_11dd510_Local68_0_170* field_170;
    Unk_11dd510_Local68_0_178* field_178;
};
PKMN_OFFSET_ASSERT(Unk_27771c8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_27771c8, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_27771c8, field_178, 0x178);
struct Unk_11d0560_Self {
    u32 _0[0x1f];
    s32 field_7c;
    u8 _80[0x10];
    float32x4_t field_90;
    u64 field_a0;
    u64 field_a8;
    u32 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_11d0560_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_11d0560_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_11d0560_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_11d0560_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_11d0560_Self, field_b0, 0xb0);
struct Unk_11d0560_S0 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_11d0560_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11d0560_S0, field_8, 0x8);
struct Unk_11d26c0_Self {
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
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    u8 _8[0x79];
    u8 field_81;
};
PKMN_OFFSET_ASSERT(Unk_11d26c0_Self, field_81, 0x81);
struct Unk_11d2700_Self {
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
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    u8 _8[0x7a];
    u8 field_82;
};
PKMN_OFFSET_ASSERT(Unk_11d2700_Self, field_82, 0x82);
struct Unk_11d6780_Self {
    u32 _0[0x1f];
    s32 field_7c;
    u8 _80[0x10];
    float32x4_t field_90;
};
PKMN_OFFSET_ASSERT(Unk_11d6780_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_11d6780_Self, field_90, 0x90);
struct Unk_11d67d0_Result;
struct Unk_11d67d0_Arg1_0 {
    virtual Unk_11d67d0_Result* vf0(u32);
};
struct Unk_11d67d0_Self {
    u64 _0[0x1a];
    u64 field_d0;
    u8 _d8[0x18];
    u8 field_f0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_11d67d0_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_11d67d0_Self, field_f0, 0xf0);
struct Unk_11d67d0_Result {
    u64 _0[0x1];
    s64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_11d67d0_Result, field_8, 0x8);
struct Unk_11d7c20_Self_f0_58_60 {
    virtual u64 vf0();
};
struct Unk_11d7c20_Self_f0_58 {
    u32 _0[0x15];
    u32 field_54;
    u64 field_58;
    Unk_11d7c20_Self_f0_58_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_11d7c20_Self_f0_58, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_11d7c20_Self_f0_58, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_11d7c20_Self_f0_58, field_60, 0x60);
struct Unk_11d7c20_Self_f0;
struct Unk_11d7c20_Self {
    u64 _0[0x1e];
    Unk_11d7c20_Self_f0* field_f0;
};
PKMN_OFFSET_ASSERT(Unk_11d7c20_Self, field_f0, 0xf0);
struct Unk_11d7c20_Self_f0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
    u8 _8[0x50];
    Unk_11d7c20_Self_f0_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_11d7c20_Self_f0, field_58, 0x58);
struct Unk_2399bf0_0 {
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
    u8 _8[0x40];
};
struct Unk_2399bf0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
    virtual void vf48_9();
    virtual void vf48_10();
    virtual void vf48_11();
};
struct Unk_2399bf0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2399bf0 : Unk_2399bf0_0, Unk_2399bf0_48, Unk_2399bf0_50 {
    void vf0();
    Unk_2399bf0(u8);
    u8 _58[0x1d];
};
struct Unk_2421260_Base : Unk_2399bf0 {
    void vf0();
    Unk_2421260_Base();
    u8 field_75;
    u8 _76[0x2];
    u32 field_78;
};
PKMN_OFFSET_ASSERT(Unk_2421260_Base, field_75, 0x75);
PKMN_OFFSET_ASSERT(Unk_2421260_Base, field_78, 0x78);
struct Unk_11d8900_Self_80;
struct Unk_11d8900_Self_88;
struct Unk_11d8900_Self_90;
struct Unk_11d8900_Self_98;
struct Unk_2421260 : Unk_2421260_Base {
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    ~Unk_2421260();
    Unk_2421260();
    u8 _7c[0x4];
    Unk_11d8900_Self_80* field_80;
    Unk_11d8900_Self_88* field_88;
    Unk_11d8900_Self_90* field_90;
    Unk_11d8900_Self_98* field_98;
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u8 _b8[0x8];
    u64 field_c0;
    u64 field_c8;
    u64 field_d0;
    u64 field_d8;
    u32 field_e0;
};
PKMN_OFFSET_ASSERT(Unk_2421260, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2421260, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_2421260, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_2421260, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_2421260, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_2421260, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_2421260, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_2421260, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_2421260, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_2421260, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_2421260, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_2421260, field_e0, 0xe0);
struct Unk_11d8900_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11d8900_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11d8900_Self_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11d8900_Self_98_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11d8900_Self_80 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11d8900_Self_80, field_48, 0x48);
struct Unk_11d8900_Self_88 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11d8900_Self_88, field_48, 0x48);
struct Unk_11d8900_Self_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11d8900_Self_90, field_48, 0x48);
struct Unk_11d8900_Self_98 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11d8900_Self_98, field_48, 0x48);
struct Unk_11dabf0_Self {
    u64 _0[0x1c];
    u64 field_e0;
    u8 _e8[0x18];
    u8 field_100[0x60];
    u8 field_160;
    u8 field_161;
};
PKMN_OFFSET_ASSERT(Unk_11dabf0_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_11dabf0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_11dabf0_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_11dabf0_Self, field_161, 0x161);
struct Unk_11db130_Self_68_60 {
    virtual void* vf0();
};
struct Unk_2421620 {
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
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual bool vf26();
};
struct Unk_11db130_Self_68;
struct Unk_11db130_Self {
    u64 _0[0xd];
    Unk_11db130_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_11db130_Self, field_68, 0x68);
struct Unk_11db130_Self_68 {
    u64 _0[0xc];
    Unk_11db130_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_11db130_Self_68, field_60, 0x60);
struct Unk_11db130_S0 {
    u64 _0[0x1];
};
struct Unk_11dd510_Self_3c8_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11dd510_Local68_0_170 {
    u32 _0[0x53];
    u8 field_14c[0xc];
    u64 field_158;
};
PKMN_OFFSET_ASSERT(Unk_11dd510_Local68_0_170, field_14c, 0x14c);
PKMN_OFFSET_ASSERT(Unk_11dd510_Local68_0_170, field_158, 0x158);
struct Unk_11dd510_Local68_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11dd510_Local68_0_178 {
    u32 _0[0x53];
    u8 field_14c[0xc];
    u64 field_158;
};
PKMN_OFFSET_ASSERT(Unk_11dd510_Local68_0_178, field_14c, 0x14c);
PKMN_OFFSET_ASSERT(Unk_11dd510_Local68_0_178, field_158, 0x158);
struct Unk_11dd510_Self_3c8_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11dd510_Self_3c8_0, field_48, 0x48);
struct Unk_11dd510_Self {
    u64 _0[0x79];
    Unk_11dd510_Self_3c8_0** field_3c8;
    Unk_11dd510_Self_3c8_0** field_3d0;
};
PKMN_OFFSET_ASSERT(Unk_11dd510_Self, field_3c8, 0x3c8);
PKMN_OFFSET_ASSERT(Unk_11dd510_Self, field_3d0, 0x3d0);
struct Unk_11ddb10_Self {
    u64 _0[0x22];
    u8 field_110[0x2b0];
    u32 field_3c0;
};
PKMN_OFFSET_ASSERT(Unk_11ddb10_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_11ddb10_Self, field_3c0, 0x3c0);
struct Unk_2420fb0 {
    u64 _0[0x42];
    u8 field_210;
};
PKMN_OFFSET_ASSERT(Unk_2420fb0, field_210, 0x210);
struct Unk_11ddf80_Self {
    u64 _0[0x88];
    void* field_440;
    void* field_448;
    void* field_450;
    void* field_458;
};
PKMN_OFFSET_ASSERT(Unk_11ddf80_Self, field_440, 0x440);
PKMN_OFFSET_ASSERT(Unk_11ddf80_Self, field_448, 0x448);
PKMN_OFFSET_ASSERT(Unk_11ddf80_Self, field_450, 0x450);
PKMN_OFFSET_ASSERT(Unk_11ddf80_Self, field_458, 0x458);
struct Unk_11ddf80_S0 {
    u64 _0[0x1];
};
struct Unk_11cef40_Result;
struct Unk_New {
    Unk_11cef40_Result* Unk_11cef40(void*);
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_11cef40_Result {
    u8 _0[0x75];
    u8 field_75;
};
PKMN_OFFSET_ASSERT(Unk_11cef40_Result, field_75, 0x75);
struct Unk_11de0f0_Self_3f8;
struct Unk_2421b90 {
    u64 _0[0xf];
    Unk_11de0f0_Self_3f8* field_78;
    u8 _80[0x10];
    float32x4_t field_90;
};
PKMN_OFFSET_ASSERT(Unk_2421b90, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_2421b90, field_90, 0x90);
struct Unk_11de0f0_Self_3f8_58_60 {
    virtual u64 vf0();
};
struct Unk_11de0f0_Self_3f8_58 {
    u32 _0[0x15];
    u32 field_54;
    u64 field_58;
    Unk_11de0f0_Self_3f8_58_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_11de0f0_Self_3f8_58, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_11de0f0_Self_3f8_58, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_11de0f0_Self_3f8_58, field_60, 0x60);
struct Unk_11de0f0_Self_3f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11de0f0_Self {
    u64 _0[0x78];
    s32 field_3c0;
    u8 _3c4[0x34];
    Unk_11de0f0_Self_3f8* field_3f8;
};
PKMN_OFFSET_ASSERT(Unk_11de0f0_Self, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_11de0f0_Self, field_3f8, 0x3f8);
struct Unk_11de0f0_Self_3f8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    void* field_8;
    u8 _10[0x38];
    u64 field_48;
    u8 _50[0x8];
    Unk_11de0f0_Self_3f8_58* field_58;
    u8 _60[0x50];
    float32x4_t field_b0;
    u8 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_11de0f0_Self_3f8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_11de0f0_Self_3f8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_11de0f0_Self_3f8, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_11de0f0_Self_3f8, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_11de0f0_Self_3f8, field_c0, 0xc0);
struct Unk_27ec3b0_Data {
    u64 _0[0xa];
    float32x4_t field_50;
};
PKMN_OFFSET_ASSERT(Unk_27ec3b0_Data, field_50, 0x50);
template <class T0>
T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);
u64 Unk_59b100_call(const Unk_59b100*, u64);
void Unk_59b130_call(const Unk_59b130*, u64, f32);
extern Unk_5cfad0_Literal Unk_2420420 __attribute__((visibility("hidden")));
void Unk_112e920(Unk_239a418*, const Unk_241c218_Pair&);
float32x4_t Unk_972c70(f32, f32, f32);
void Unk_112e750(Unk_241b710_Self*, const Unk_11364d0_Vector&);
void Unk_112e580(Unk_241c3c0*, const Unk_241c218_Vec&);
extern const float32x4_t Unk_1f2f170[] __attribute__((visibility("hidden")));
extern u8 Unk_1f2f1b0 __attribute__((visibility("hidden")));
extern u8 Unk_1f07ae0;
extern const float32x4_t Unk_1f2f2a0[] __attribute__((visibility("hidden")));
extern u8 Unk_1f2f2f0 __attribute__((visibility("hidden")));
void Unk_112e3e0(void*, bool);
bool Unk_112e3d0_getField75(const Unk_112e3d0*);
struct Unk_11daad0_Self;
void Unk_11dada0(Unk_11daad0_Self*);
void Unk_11dac90(void*);
bool Unk_11daad0(void*);
void Unk_ea9e40_call(const Unk_ea9e40*, void*);
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_5d2070(Unk_2399590*, Unk_2399590*, Unk_2399590*);
void Unk_5cf8e0(nn::os::LightEventType*);
extern "C" void* memcpy(void*, const void*, unsigned long);
s32 Unk_117a6c0(void*);
u32 Unk_117a970(void*, u64);
u64 Unk_1061810(u64);
extern u64 Unk_27d1048;
bool Unk_11de050(void*);
void Unk_5d99d0(Unk_239a418*, const Unk_239a418_Ref<Unk_23c1b18>&);
float32x4_t* Unk_112ea00(Unk_241b710_Self*);
extern Unk_27ec3b0_Data Unk_27ec3b0 __attribute__((visibility("hidden")));
inline Unk_2421260_Base::Unk_2421260_Base() : Unk_2399bf0(5) {
    field_78 = 0;
}

// 0x71011cbb50
u64 Unk_11cbb50(void* a0) {
    Unk_11cbb50_Self* self = static_cast<Unk_11cbb50_Self*>(a0);
    Unk_11cbb50_Self_68* p0 = self->field_68;
    void* p2;
    if (p0 != nullptr) {
        Unk_11cbb50_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_27771c8::Unk_GetType())) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<u8*>(p1) - 0x50;
            }
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = nullptr;
    }
    u64 l1;
    Unk_11cbb50_Local50 l0;
    Unk_23982a8* r1 = Unk_59bee0<Unk_23982a8>(static_cast<Unk_27771c8*>(p2),
                                              *reinterpret_cast<Unk_59bee0_Tag<Unk_23982a8>*>(&l0));
    if (r1 == nullptr) {
        return 0;
    }
    reinterpret_cast<Unk_b44bb0_Result_48*>(&r1->field_48)->vf2();
    new (&l0) Unk_11cbb50_Local50((&Unk_2420420)->Unk_5cfad0());
    l1 = Unk_59b100_call(reinterpret_cast<const Unk_59b100*>(r1), reinterpret_cast<u64>(&l0));
    Unk_59b130_call(reinterpret_cast<const Unk_59b130*>(r1), reinterpret_cast<u64>(&l1),
                    self->field_94 / self->field_88);
    Unk_11cbb50_Local50_18* p3 = l0.field_18;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_11cbb50_Local50_18_48*>(&p3->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    return reinterpret_cast<Unk_b44bb0_Result_48*>(&r1->field_48)->vf3();
}

// 0x71011d0560
void Unk_11d0560(void* a0, void* a1) {
    Unk_11d0560_Self* self = static_cast<Unk_11d0560_Self*>(a0);
    float32x4_t* p1_ = static_cast<float32x4_t*>(a1);
    reinterpret_cast<Unk_Vector&>(self->field_90) = reinterpret_cast<Unk_Vector&>(*p1_);
    float32x4_t l0;
    l0 = self->field_90 + Unk_1f2f170[self->field_7c];
    Unk_112e920(reinterpret_cast<Unk_239a418*>(self), *reinterpret_cast<Unk_241c218_Pair*>(&l0));
    Unk_11d0560_S0* p0 = &reinterpret_cast<Unk_11d0560_S0*>(&Unk_1f2f1b0)[self->field_7c];
    u64 v0 = p0->field_0;
    u64 v1 = p0->field_8;
    self->field_a0 = v0;
    self->field_a8 = v1;
    float32x4_t v2 = *reinterpret_cast<float32x4_t*>(reinterpret_cast<u8*>(self) + 0xa0);
    self->field_b0 = 0xbf30ef3c;
    l0 = Unk_972c70(vgetq_lane_f32(v2, 0), vgetq_lane_f32(v2, 1) + -0.6911504f,
                    vgetq_lane_f32(v2, 2));
    Unk_112e750(reinterpret_cast<Unk_241b710_Self*>(self),
                *reinterpret_cast<Unk_11364d0_Vector*>(&l0));
    Unk_112e580(reinterpret_cast<Unk_241c3c0*>(self),
                *reinterpret_cast<Unk_241c218_Vec*>(&Unk_1f07ae0));
}

// 0x71011d26c0
void Unk_11d26c0(void* a0, bool a1) {
    Unk_11d26c0_Self* self = static_cast<Unk_11d26c0_Self*>(a0);
    if (!((self->field_81 != 0 ^ a1) & 1)) {
        return;
    }
    self->field_81 = a1 & 1;
    if (a1 & 1) {
        self->vf20();
        return;
    }
    self->vf21();
}

// 0x71011d2700
void Unk_11d2700(void* a0, bool a1) {
    Unk_11d2700_Self* self = static_cast<Unk_11d2700_Self*>(a0);
    if (!((self->field_82 != 0 ^ a1) & 1)) {
        return;
    }
    self->field_82 = a1 & 1;
    if (a1 & 1) {
        self->vf23();
        return;
    }
    self->vf24();
}

// 0x71011d6780
void Unk_11d6780(void* a0, void* a1) {
    Unk_11d6780_Self* self = static_cast<Unk_11d6780_Self*>(a0);
    float32x4_t* p1_ = static_cast<float32x4_t*>(a1);
    reinterpret_cast<Unk_Vector&>(self->field_90) = reinterpret_cast<Unk_Vector&>(*p1_);
    float32x4_t l0;
    l0 = self->field_90 + Unk_1f2f2a0[self->field_7c];
    Unk_112e920(reinterpret_cast<Unk_239a418*>(self), *reinterpret_cast<Unk_241c218_Pair*>(&l0));
}

// 0x71011d67d0
void Unk_11d67d0(void* a0, void* a1) {
    Unk_11d67d0_Self* self = static_cast<Unk_11d67d0_Self*>(a0);
    Unk_11d67d0_Arg1_0** p1_ = static_cast<Unk_11d67d0_Arg1_0**>(a1);
    if (self->field_d0 == 0) {
        return;
    }
    f32 v0 = static_cast<f32>(static_cast<f64>((*p1_)->vf0(1)->field_8) / 1000000000.0);
    f32 l0;
    l0 = v0;
    reinterpret_cast<void (*)(void*, void*, f32, f64)>(self->field_d0)(self->field_f0, &l0, v0,
                                                                       1000000000.0);
}

// 0x71011d7c20
Unk_11d7c20_Self_f0* Unk_11d7c20(void* a0, void* a1, void* a2) {
    Unk_11d7c20_Self* self = static_cast<Unk_11d7c20_Self*>(a0);
    float32x4_t* p1_ = static_cast<float32x4_t*>(a1);
    Unk_11d7c20_Self_f0** p2_ = static_cast<Unk_11d7c20_Self_f0**>(a2);
    float32x4_t l0;
    l0 = *p1_ + float32x4_t{0.0f, 8e+01f, 0.0f, 0.0f};
    Unk_112e920(reinterpret_cast<Unk_239a418*>(self), *reinterpret_cast<Unk_241c218_Pair*>(&l0));
    Unk_112e580(reinterpret_cast<Unk_241c3c0*>(self),
                *reinterpret_cast<Unk_241c218_Vec*>(&Unk_1f2f2f0));
    Unk_11d7c20_Self_f0* p0 = *p2_;
    if (p0 != nullptr) {
        Unk_11d7c20_Self_f0_58* p1 = p0->field_58;
        if (p1->field_58 == 0) {
            p1->field_58 = p1->field_60->vf0();
        }
        __atomic_fetch_add(&p1->field_54, 1, __ATOMIC_ACQ_REL);
    }
    Unk_11d7c20_Self_f0* p2 = self->field_f0;
    self->field_f0 = p0;
    if (p2 == nullptr) {
        return nullptr;
    }
    Unk_11d7c20_Self_f0_58* p3 = p2->field_58;
    if (__atomic_fetch_sub(&p3->field_54, 1, __ATOMIC_ACQ_REL) == 1) {
        p3->field_60 = nullptr;
        return reinterpret_cast<Unk_11d7c20_Self_f0*>(p2->vf3());
    }
    return p2;
}

// 0x71011d8900
Unk_2421260::Unk_2421260() : Unk_2421260_Base() {
    field_75 = 1;
    field_e0 = 0;
    field_a0 = 0;
    field_a8 = 0;
    field_90 = nullptr;
    field_80 = nullptr;
    field_d0 = 0;
    field_98 = nullptr;
    field_d8 = 0;
    field_88 = nullptr;
    field_b0 = 0x3d4ccccd00000000;
    field_c0 = 0;
    field_c8 = 0;
    Unk_112e3e0(this, true);
    Unk_11d8900_Self_80* p0 = field_80;
    field_80 = nullptr;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_11d8900_Self_80_48*>(&p0->field_48)->vf3();
    }
    Unk_11d8900_Self_88* p1 = field_88;
    field_88 = nullptr;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_11d8900_Self_88_48*>(&p1->field_48)->vf3();
    }
    Unk_11d8900_Self_90* p2 = field_90;
    field_90 = nullptr;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_11d8900_Self_90_48*>(&p2->field_48)->vf3();
    }
    Unk_11d8900_Self_98* p3 = field_98;
    field_98 = nullptr;
    if (p3 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_11d8900_Self_98_48*>(&p3->field_48)->vf3();
}

// 0x71011dabf0
void Unk_11dabf0(void* a0) {
    Unk_11dabf0_Self* self = static_cast<Unk_11dabf0_Self*>(a0);
    if (!Unk_112e3d0_getField75(reinterpret_cast<const Unk_112e3d0*>(self))) {
        return;
    }
    bool v0;
    if (self->field_160 != 0) {
        v0 = false;
    } else {
        u64 v1 = self->field_e0;
        if (v1 != 0) {
            bool r0 = reinterpret_cast<bool (*)(void*)>(v1)(self->field_100);
            self->field_160 = r0;
            v0 = !r0;
        } else {
            v0 = true;
        }
    }
    if (self->field_161 == 0) {
        if (v0) {
            return;
        }
        Unk_11dada0(reinterpret_cast<Unk_11daad0_Self*>(self));
        return;
    }
    if (v0) {
        return;
    }
    Unk_11dac90(self);
    Unk_112e3e0(self, false);
}

// 0x71011db130
bool Unk_11db130(void* a0) {
    Unk_11db130_Self* self = static_cast<Unk_11db130_Self*>(a0);
    bool v0;
    if (Unk_11daad0(self)) {
        v0 = true;
    } else {
        Unk_11db130_Self_68* p0 = self->field_68;
        void* p2;
        if (p0 != nullptr) {
            Unk_11db130_Self_68_60* p1 = p0->field_60;
            if (p1 != nullptr) {
                void* r0 = p1->vf0();
                if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_27771c8::Unk_GetType())) {
                    p2 = nullptr;
                } else {
                    p2 = reinterpret_cast<u8*>(p1) - 0x50;
                }
            } else {
                p2 = nullptr;
            }
        } else {
            p2 = nullptr;
        }
        Unk_11db130_S0 l0;
        Unk_2421620* r1 = Unk_59bee0<Unk_2421620>(
            static_cast<Unk_27771c8*>(p2), *reinterpret_cast<Unk_59bee0_Tag<Unk_2421620>*>(&l0));
        v0 = r1->vf26();
    }
    return v0;
}

// 0x71011dd510
void Unk_11dd510(void* a0, void* a1) {
    Unk_11dd510_Self* self = static_cast<Unk_11dd510_Self*>(a0);
    Unk_11dd510_Self_3c8_0** p0 = self->field_3c8;
    Unk_11dd510_Self_3c8_0** p1 = self->field_3d0;
    Unk_11dd510_Self_3c8_0** p2 = p0;
    while (p2 != p1) {
        Unk_11dd510_Self_3c8_0* p3 = *p2;
        Unk_27771c8* p4;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_11dd510_Self_3c8_0_48*>(&p3->field_48)->vf2();
            Unk_27771c8* r0 = Unk_LockAs<Unk_27771c8>(p3).Release();
            p4 = r0;
        } else {
            p4 = nullptr;
        }
        Unk_27771c8* p5;
        if (p4 == nullptr) {
            p5 = nullptr;
        } else {
            p5 = p4;
        }
        Unk_27771c8* l0;
        l0 = p5;
        Unk_ea9e40_call(reinterpret_cast<const Unk_ea9e40*>(&l0), a1);
        Unk_Release(l0);
        if (p3 != nullptr) {
            reinterpret_cast<Unk_11dd510_Self_3c8_0_48*>(&p3->field_48)->vf3();
        }
        p2 = p2 + 1;
    }
    Unk_11dd510_Self_3c8_0** p6 = self->field_3d0;
    Unk_11dd510_Self_3c8_0** p7 = self->field_3c8;
    if (reinterpret_cast<u64>(p6) - reinterpret_cast<u64>(p7) == 8) {
        return;
    }
    Unk_11dd510_Self_3c8_0** p8 = p7;
    u64 v0 = 0;
    Unk_11dd510_Self* p9 = self;
    Unk_11dd510_Self_3c8_0** p24;
    do {
        void* p10 = reinterpret_cast<void*>(reinterpret_cast<u64*>(p8)[v0 + 1]);
        Unk_27771c8* p11;
        if (p10 != nullptr) {
            Unk_27771c8* r1 = Unk_LockAs<Unk_27771c8>(p10).Release();
            p11 = r1;
        } else {
            p11 = nullptr;
        }
        Unk_27771c8* p12;
        if (p11 == nullptr) {
            p12 = nullptr;
        } else {
            p12 = p11;
        }
        Unk_11dd510_Local68_0_170* p13 = p12->field_170;
        u64 r2 = nn::os::GetCurrentThread();
        u64 c0 = 0;
        bool b0 = __atomic_compare_exchange_n(&p13->field_158, &c0, r2, false, __ATOMIC_ACQUIRE,
                                              __ATOMIC_ACQUIRE);
        if (!b0) {
            bool b1;
            do {
                Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(p13->field_14c));
                u64 c1 = 0;
                b1 = __atomic_compare_exchange_n(&*&p13->field_158, &c1, r2, false,
                                                 __ATOMIC_ACQUIRE, __ATOMIC_ACQUIRE);
            } while (!b1);
        }
        if (p12 != nullptr) {
            reinterpret_cast<Unk_11dd510_Local68_0_48*>(&p12->field_48)->vf3();
        }
        void* p14 = reinterpret_cast<void*>(reinterpret_cast<u64*>(p9->field_3c8)[v0]);
        Unk_27771c8* p15;
        if (p14 != nullptr) {
            Unk_27771c8* r3 = Unk_LockAs<Unk_27771c8>(p14).Release();
            p15 = r3;
        } else {
            p15 = nullptr;
        }
        Unk_27771c8* p16;
        if (p15 == nullptr) {
            p16 = nullptr;
        } else {
            p16 = p15;
        }
        Unk_5d2070(reinterpret_cast<Unk_2399590*>(p13),
                   reinterpret_cast<Unk_2399590*>(p16->field_170), nullptr);
        if (p16 != nullptr) {
            reinterpret_cast<Unk_11dd510_Local68_0_48*>(&p16->field_48)->vf3();
        }
        __atomic_exchange_n(&*&p13->field_158, 0, __ATOMIC_RELEASE);
        Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(p13->field_14c));
        void* p17 = reinterpret_cast<void*>(reinterpret_cast<u64*>(p9->field_3c8)[v0 + 1]);
        Unk_27771c8* p18;
        if (p17 != nullptr) {
            Unk_27771c8* r4 = Unk_LockAs<Unk_27771c8>(p17).Release();
            p18 = r4;
        } else {
            p18 = nullptr;
        }
        Unk_27771c8* p19;
        if (p18 == nullptr) {
            p19 = nullptr;
        } else {
            p19 = p18;
        }
        Unk_11dd510_Local68_0_178* p20 = p19->field_178;
        u64 r5 = nn::os::GetCurrentThread();
        u64 c2 = 0;
        bool b2 = __atomic_compare_exchange_n(&p20->field_158, &c2, r5, false, __ATOMIC_ACQUIRE,
                                              __ATOMIC_ACQUIRE);
        if (!b2) {
            bool b3;
            do {
                Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(p20->field_14c));
                u64 c3 = 0;
                b3 = __atomic_compare_exchange_n(&*&p20->field_158, &c3, r5, false,
                                                 __ATOMIC_ACQUIRE, __ATOMIC_ACQUIRE);
            } while (!b3);
        }
        if (p19 != nullptr) {
            reinterpret_cast<Unk_11dd510_Local68_0_48*>(&p19->field_48)->vf3();
        }
        void* p21 = reinterpret_cast<void*>(reinterpret_cast<u64*>(p9->field_3c8)[v0]);
        Unk_27771c8* p22;
        if (p21 != nullptr) {
            Unk_27771c8* r6 = Unk_LockAs<Unk_27771c8>(p21).Release();
            p22 = r6;
        } else {
            p22 = nullptr;
        }
        Unk_27771c8* p23;
        if (p22 == nullptr) {
            p23 = nullptr;
        } else {
            p23 = p22;
        }
        Unk_5d2070(reinterpret_cast<Unk_2399590*>(p20),
                   reinterpret_cast<Unk_2399590*>(p23->field_178), nullptr);
        if (p23 != nullptr) {
            reinterpret_cast<Unk_11dd510_Local68_0_48*>(&p23->field_48)->vf3();
        }
        __atomic_exchange_n(&*&p20->field_158, 0, __ATOMIC_RELEASE);
        Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(p20->field_14c));
        p24 = p9->field_3d0;
        Unk_11dd510_Self_3c8_0** p25 = p9->field_3c8;
        p8 = p25;
        v0 = v0 + 1;
    } while (static_cast<u64>(
                 (static_cast<s64>(reinterpret_cast<u64>(p24) - reinterpret_cast<u64>(p8)) >> 3) -
                 1) > v0);
}

// 0x71011ddb10
void Unk_11ddb10(void* a0, void* a1) {
    Unk_11ddb10_Self* self = static_cast<Unk_11ddb10_Self*>(a0);
    memcpy(self->field_110, static_cast<const void*>(a1), 0x2a4);
    if (Unk_117a6c0(self->field_110) >= 2) {
        self->field_3c0 = Unk_117a970(self->field_110, Unk_1061810(Unk_27d1048));
        return;
    }
    self->field_3c0 = 0;
}

// 0x71011ddf80
bool Unk_11ddf80(void* a0) {
    Unk_11ddf80_Self* self = static_cast<Unk_11ddf80_Self*>(a0);
    void* p0 = self->field_440;
    Unk_11ddf80_S0 l0;
    bool v0;
    if (p0 != nullptr) {
        v0 = Unk_59bee0<Unk_2420fb0>(static_cast<Unk_27771c8*>(p0),
                                     *reinterpret_cast<Unk_59bee0_Tag<Unk_2420fb0>*>(&l0))
                 ->field_210 != 0;
    } else {
        v0 = true;
    }
    void* p1 = self->field_448;
    bool v1;
    if (p1 == nullptr) {
        v1 = v0;
    } else {
        v1 = (v0 & Unk_59bee0<Unk_2420fb0>(static_cast<Unk_27771c8*>(p1),
                                           *reinterpret_cast<Unk_59bee0_Tag<Unk_2420fb0>*>(&l0))
                           ->field_210 != 0) != 0;
    }
    void* p2 = self->field_450;
    bool v2;
    if (p2 != nullptr) {
        v2 = (v1 & Unk_59bee0<Unk_2420fb0>(static_cast<Unk_27771c8*>(p2),
                                           *reinterpret_cast<Unk_59bee0_Tag<Unk_2420fb0>*>(&l0))
                           ->field_210 != 0) != 0;
    } else {
        v2 = v1;
    }
    void* p3 = self->field_458;
    bool v3;
    if (p3 != nullptr) {
        if ((v2 & Unk_59bee0<Unk_2420fb0>(static_cast<Unk_27771c8*>(p3),
                                          *reinterpret_cast<Unk_59bee0_Tag<Unk_2420fb0>*>(&l0))
                          ->field_210 != 0) != 0) {
            v3 = true;
            return v3;
        }
    } else {
        if (v2) {
            v3 = true;
            return v3;
        }
    }
    v3 = Unk_11de050(self);
    return v3;
}

// 0x71011de0f0
void Unk_11de0f0(void* a0, void* a1) {
    Unk_11de0f0_Self* self = static_cast<Unk_11de0f0_Self*>(a0);
    Unk_11de0f0_Self_3f8** p1_ = static_cast<Unk_11de0f0_Self_3f8**>(a1);
    Unk_11de0f0_Self_3f8* p0 = *p1_;
    if (p0 == nullptr) {
        return;
    }
    Unk_11cef40_Result* r0 = Unk_New().Unk_11cef40(p0->field_8);
    Unk_5d99d0(reinterpret_cast<Unk_239a418*>(p0),
               Unk_239a418_Ref<Unk_23c1b18>(Unk_239a418_Ref<Unk_11cef40_Result>(r0)));
    r0->field_75 = 1;
    Unk_11de0f0_Self_3f8* p1 = *p1_;
    Unk_2421b90* r1 =
        Unk_New().Create<Unk_2421b90>(static_cast<Unk_239a418_Allocator*>(p1->field_8));
    Unk_5d99d0(reinterpret_cast<Unk_239a418*>(p1),
               Unk_239a418_Ref<Unk_23c1b18>(Unk_239a418_Ref<Unk_2421b90>(r1)));
    Unk_11de0f0_Self_3f8* p2 = *p1_;
    if (p2 != nullptr) {
        Unk_11de0f0_Self_3f8_58* p3 = p2->field_58;
        if (p3->field_58 == 0) {
            p3->field_58 = p3->field_60->vf0();
        }
        __atomic_fetch_add(&p3->field_54, 1, __ATOMIC_ACQ_REL);
        Unk_11de0f0_Self_3f8_58* p4 = p2->field_58;
        if (p4->field_58 == 0) {
            p4->field_58 = p4->field_60->vf0();
        }
        __atomic_fetch_add(&p4->field_54, 1, __ATOMIC_ACQ_REL);
    }
    Unk_11de0f0_Self_3f8* p5 = r1->field_78;
    r1->field_78 = p2;
    if (p5 != nullptr) {
        Unk_11de0f0_Self_3f8_58* p6 = p5->field_58;
        if (__atomic_fetch_sub(&p6->field_54, 1, __ATOMIC_ACQ_REL) == 1) {
            p6->field_60 = nullptr;
            p5->vf3();
        }
    }
    if (p2 != nullptr) {
        Unk_11de0f0_Self_3f8_58* p7 = p2->field_58;
        if (__atomic_fetch_sub(&p7->field_54, 1, __ATOMIC_ACQ_REL) == 1) {
            p7->field_60 = nullptr;
            p2->vf3();
        }
    }
    Unk_11de0f0_Self_3f8* p8 = *p1_;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_11de0f0_Self_3f8_48*>(&p8->field_48)->vf2();
    }
    Unk_11de0f0_Self_3f8* p9 = self->field_3f8;
    self->field_3f8 = p8;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_11de0f0_Self_3f8_48*>(&p9->field_48)->vf3();
    }
    Unk_11de0f0_Self_3f8* p10 = self->field_3f8;
    float32x4_t* r2 = Unk_112ea00(reinterpret_cast<Unk_241b710_Self*>(self));
    s32 v0 = self->field_3c0;
    float32x4_t v1 = *r2;
    float32x4_t v2 = reinterpret_cast<float32x4_t*>(reinterpret_cast<u8*>(&Unk_27ec3b0) + 0x70)[v0];
    p10->field_c0 = 1;
    p10->field_b0 = v1 + v2;
    r1->field_90 = *Unk_112ea00(reinterpret_cast<Unk_241b710_Self*>(self)) + Unk_27ec3b0.field_50;
}
