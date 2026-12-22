// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_1787d90_CommandBuffer;
struct Unk_1788500_Shader;
struct Unk_1789330_Pool;
struct Unk_1789940_Pool;
struct Unk_2399590;
struct Unk_2399708_Arg;
struct Unk_239b2b0_Self;
struct Unk_23c1b18_Context;
struct Unk_5d1b50;
struct Unk_5f7190;
struct Unk_5faec0_Block;
struct Unk_604110_Bound;
struct Unk_604140;
struct Unk_604160;
struct Unk_61d660;
struct Unk_61d660_arg1;
struct Unk_61d690;
struct Unk_61d690_arg1;
struct Unk_61d6a0;
struct Unk_61d6a0_arg1;
struct Unk_61e890;
struct Unk_cfa610_Model;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
enum EventClearMode : s32;
}
}  // namespace nn
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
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
struct Unk_59b970_Matrix4 {
    float32x4_t field_0;
    float32x4_t field_10;
    float32x4_t field_20;
    float32x4_t field_30;
};
struct Unk_618c70_Matrix4 {
    float32x4_t field_0;
    float32x4_t field_10;
    float32x4_t field_20;
    float32x4_t field_30;
};
struct Unk_618cb0_Matrix4 {
    float32x4_t field_0;
    float32x4_t field_10;
    float32x4_t field_20;
    float32x4_t field_30;
};
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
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
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_236d378 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d378();
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u32 field_30;
    u8 _34[0x4];
    u64 field_38;
    u32 field_40;
    u8 _44[0x4];
};
PKMN_OFFSET_ASSERT(Unk_236d378, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_236d378, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_236d378, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_236d378, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_236d378, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_236d378, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_236d378, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_236d378, field_40, 0x40);
struct Unk_239b1f8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_5fd380_Self_98;
struct Unk_5fd380_Self_b0_0;
struct Unk_5fd380_Self_c8;
struct Unk_5fd380_Self_f8;
struct Unk_5fd380_Self_110;
struct Unk_239b598_0 {
    virtual ~Unk_239b598_0() {}
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x40];
};
struct Unk_239b598_48 {
    virtual void vf48_0();
    virtual void vf3();
};
struct Unk_239b598 : Unk_239b598_0, Unk_239b598_48 {
    ~Unk_239b598();
    static void operator delete(void*) {}
    u8 field_50[0x40];
    u8 field_90[0x8];
    Unk_5fd380_Self_98* field_98;
    u8 _a0[0x10];
    Unk_5fd380_Self_b0_0** field_b0;
    Unk_5fd380_Self_b0_0** field_b8;
    u64 field_c0;
    Unk_5fd380_Self_c8* field_c8;
    u8 _d0[0x14];
    u8 field_e4[0x14];
    Unk_5fd380_Self_f8* field_f8;
    Unk_5fd380_Self_f8* field_100;
    u64 field_108;
    Unk_5fd380_Self_110* field_110;
};
PKMN_OFFSET_ASSERT(Unk_239b598, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_239b598, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_239b598, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_239b598, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_239b598, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_239b598, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_239b598, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_239b598, field_e4, 0xe4);
PKMN_OFFSET_ASSERT(Unk_239b598, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_239b598, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_239b598, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_239b598, field_110, 0x110);
struct Unk_5fd380_Self_b0_0_8;
struct Unk_5fd380_Self_b0_0 {
    virtual void vf0();
    Unk_5fd380_Self_b0_0_8* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_5fd380_Self_b0_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5fd380_Self_b0_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5fd380_Self_b0_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_5fd380_Self_b0_0, field_20, 0x20);
struct Unk_5fd380_Self_b0_0_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_5fd380_Self_f8_8_8;
struct Unk_5fd380_Self_f8_8 {
    virtual void vf0();
    Unk_5fd380_Self_f8_8_8* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_5fd380_Self_f8_8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5fd380_Self_f8_8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5fd380_Self_f8_8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_5fd380_Self_f8_8, field_20, 0x20);
struct Unk_5fd380_Self_f8_8_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_5fd380_Self_110 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_5fd380_Self_c8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_5fd380_Self_98_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5fd380_Self_f8 {
    u64 _0[0x1];
    Unk_5fd380_Self_f8_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_5fd380_Self_f8, field_8, 0x8);
struct Unk_5fd380_Self_98 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5fd380_Self_98, field_48, 0x48);
struct Unk_6039f0_Self_8;
struct Unk_239ba98 {
    Unk_239ba98(Unk_2399708_Arg*, bool);
    u64 _0[0x1];
    Unk_6039f0_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_239ba98, field_8, 0x8);
struct Unk_2399928;
struct Unk_6039f0_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_2399928* vf2(u64, u64);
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
};
struct Unk_2399928 {
    Unk_2399928(Unk_2399708_Arg*, bool);
    u64 _0[0x1];
    Unk_6039f0_Self_8* field_8;
    Unk_2399928* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
    u8 _50[0x248];
    u32 field_298;
    u8 _29c[0x4];
    struct {
        u64 field_2a0;
        u64 field_2a8;
        u64 field_2b0;
        u64 field_2b8;
    };
    u8 field_2c0[0x8];
    u64 field_2c8;
    u64 field_2d0;
};
PKMN_OFFSET_ASSERT(Unk_2399928, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2399928, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2399928, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2399928, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2399928, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_2399928, field_298, 0x298);
PKMN_OFFSET_ASSERT(Unk_2399928, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_2399928, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_2399928, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_2399928, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_2399928, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_2399928, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_2399928, field_2d0, 0x2d0);
struct Unk_6039f0_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_6039f0_Arg1 {
    u64 _0[0x9];
    u8 field_48[0x8];
};
PKMN_OFFSET_ASSERT(Unk_6039f0_Arg1, field_48, 0x48);
struct Unk_239be78_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    u8 _8[0x40];
};
struct Unk_239be78_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239be78_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239be78 : Unk_239be78_0, Unk_239be78_48, Unk_239be78_50 {
    void vf0();
    Unk_239be78() {}
};
struct Unk_609f30_Self_210;
struct Unk_609f30_Self_228;
struct Unk_609f30_Self_260;
struct Unk_239b8d8 {
    ~Unk_239b8d8();
    u64 _0[0x42];
    Unk_609f30_Self_210* field_210;
    Unk_609f30_Self_210* field_218;
    u64 field_220;
    Unk_609f30_Self_228* field_228;
    u8 _230[0x14];
    u8 field_244[0x1c];
    Unk_609f30_Self_260* field_260;
};
PKMN_OFFSET_ASSERT(Unk_239b8d8, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_239b8d8, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_239b8d8, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_239b8d8, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_239b8d8, field_244, 0x244);
PKMN_OFFSET_ASSERT(Unk_239b8d8, field_260, 0x260);
struct Unk_609f30_Self_260_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_609f30_Self_210_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_609f30_Self_210_0;
struct Unk_609f30_Self_210 {
    Unk_609f30_Self_210_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_609f30_Self_210, field_0, 0x0);
struct Unk_609f30_Self_228 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_609f30_Self_260 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_609f30_Self_260, field_48, 0x48);
struct Unk_609f30_Self_210_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_609f30_Self_210_0, field_48, 0x48);
struct Unk_239c100_0 {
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
    u8 _8[0x40];
};
struct Unk_239c100_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239c100_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239c100 : Unk_239c100_0, Unk_239c100_48, Unk_239c100_50 {
    void vf0();
    Unk_239c100() {}
};
struct Unk_239c658;
struct Unk_60e130_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239c658* vf2(u64, u64);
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
};
struct Unk_239c658 {
    Unk_239c658(u64);
    u64 _0[0x1];
    Unk_60e130_Self_8* field_8;
    Unk_239c658* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_239c658, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_239c658, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_239c658, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_239c658, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_239c658, field_48, 0x48);
struct Unk_60e130_Self_e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_60e130_Self {
    u64 _0[0x1];
    Unk_60e130_Self_8* field_8;
    u8 _10[0xa0];
    void** field_b0;
    void** field_b8;
    u8 _c0[0x20];
    Unk_239c658* field_e0;
};
PKMN_OFFSET_ASSERT(Unk_60e130_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_60e130_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_60e130_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_60e130_Self, field_e0, 0xe0);
struct Unk_60f4d0_Self {
    u64 _0[0xb];
    u8 field_58[0x90];
    void* field_e8;
    void* field_f0;
};
PKMN_OFFSET_ASSERT(Unk_60f4d0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_60f4d0_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_60f4d0_Self, field_f0, 0xf0);
struct Unk_60f4d0_Arg1 {
    u64 _0[0xb];
    void* field_58;
};
PKMN_OFFSET_ASSERT(Unk_60f4d0_Arg1, field_58, 0x58);
struct Unk_60f700_Self_0;
struct Unk_60f700_Self_0_m40_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_60f700_Self_0_m20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_60f700_Self {
    Unk_60f700_Self_0* field_0;
    Unk_60f700_Self_0* field_8;
    Unk_60f700_Self_0* field_10;
    Unk_60f700_Self_0* field_18;
};
PKMN_OFFSET_ASSERT(Unk_60f700_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_60f700_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_60f700_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_60f700_Self, field_18, 0x18);
struct Unk_60f700_S0;
struct Unk_60f700_Self_0_m40 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_60f700_Self_0_m40, field_48, 0x48);
struct Unk_60f700_Self_0_m20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_60f700_Self_0_m20, field_48, 0x48);
struct Unk_239b130 {
    ~Unk_239b130();
    u64 _0[0xb];
    u8 field_58[0x70];
    u8 field_c8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_239b130, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239b130, field_c8, 0xc8);
struct Unk_239aa40_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239aa40_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_239aa40 : Unk_239aa40_0, Unk_239aa40_48 {
    void vf0();
    Unk_239aa40() {}
};
struct Unk_60fdb0_Self_8;
struct Unk_236d1b8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d1b8(void*);
    Unk_60fdb0_Self_8* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u8 field_30[0x60];
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_236d1b8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_236d1b8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_236d1b8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_236d1b8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_236d1b8, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_236d1b8, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_236d1b8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_236d1b8, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_236d1b8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_236d1b8, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_236d1b8, field_b0, 0xb0);
struct Unk_236d2e8 : Unk_236d1b8 {
    void vf0();
    Unk_236d2e8(void*, u32, u32);
    u8 _b8[0x58];
    u64 field_110;
    u32 field_118;
    u32 field_11c;
};
PKMN_OFFSET_ASSERT(Unk_236d2e8, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_236d2e8, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_236d2e8, field_11c, 0x11c);
struct Unk_60fdb0_Self_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_60fdb0_Arg1 {
    u64 _0[0x1];
    Unk_60fdb0_Self_8* field_8;
    struct {
        u8 field_10[0x10];
        u64 field_20;
        u8 _28[0x8];
    };
    u8 field_30[0x60];
    struct {
        u8 field_90[0x10];
        u64 field_a0;
        u8 _a8[0x8];
    };
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_60fdb0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_60fdb0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_60fdb0_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_60fdb0_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_60fdb0_Arg1, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_60fdb0_Arg1, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_60fdb0_Arg1, field_b0, 0xb0);
struct Unk_60fdb0_Self_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_60fdb0_Self_8, field_48, 0x48);
struct Unk_60fee0_Self_110;
struct Unk_60fee0_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x100];
    Unk_60fee0_Self_110* field_110;
    u32 field_118;
    u32 field_11c;
};
PKMN_OFFSET_ASSERT(Unk_60fee0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_60fee0_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_60fee0_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_60fee0_Self, field_11c, 0x11c);
struct Unk_5fb3b0_Result {
    u64 _0[0x2];
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_5fb3b0_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5fb3b0_Result, field_18, 0x18);
struct Unk_60fee0_S0 {
    u64 _0[0x17];
    u64 field_b8;
    u8 _c0[0xb0];
};
PKMN_OFFSET_ASSERT(Unk_60fee0_S0, field_b8, 0xb8);
struct Unk_60fee0_Self_110 {
    u64 _0[0xd];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_60fee0_Self_110, field_68, 0x68);
struct Unk_60fee0_Arg1 {
    u64 _0[0xb];
    void* field_58;
};
PKMN_OFFSET_ASSERT(Unk_60fee0_Arg1, field_58, 0x58);
struct Unk_27771c8_Object_178 {
    u32 _0[0x53];
    u8 field_14c[0xc];
    u64 field_158;
};
PKMN_OFFSET_ASSERT(Unk_27771c8_Object_178, field_14c, 0x14c);
PKMN_OFFSET_ASSERT(Unk_27771c8_Object_178, field_158, 0x158);
struct Unk_27771c8_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_617400_Self {
    u64 _0[0xd];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_617400_Self, field_68, 0x68);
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
    u8 _50[0x128];
    Unk_27771c8_Object_178* field_178;
};
PKMN_OFFSET_ASSERT(Unk_27771c8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_27771c8, field_178, 0x178);
struct Unk_2773fc8_Data_0 {
    u64 _0[0xa];
    void* field_50;
};
PKMN_OFFSET_ASSERT(Unk_2773fc8_Data_0, field_50, 0x50);
struct Unk_617a20_Self {
    s32 field_0;
    s32 field_4;
    u8 _8[0x4];
    u32 field_c;
    u8 _10[0x4000];
    u64 field_4010;
    u8 _4018[0x204];
    u8 field_421c[0xc];
    u64 field_4228;
};
PKMN_OFFSET_ASSERT(Unk_617a20_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_617a20_Self, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_617a20_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_617a20_Self, field_4010, 0x4010);
PKMN_OFFSET_ASSERT(Unk_617a20_Self, field_421c, 0x421c);
PKMN_OFFSET_ASSERT(Unk_617a20_Self, field_4228, 0x4228);
struct Unk_617a20_S1 {
    u64 _0[0x803];
    u64 field_4018;
};
PKMN_OFFSET_ASSERT(Unk_617a20_S1, field_4018, 0x4018);
struct Unk_617a20_S0 {
    u64 _0[0x803];
    u64 field_4018;
};
PKMN_OFFSET_ASSERT(Unk_617a20_S0, field_4018, 0x4018);
struct Unk_618410_Self_368_0_0 {
    u64 _0[0x3b];
    bool field_1d8;
    u8 _1d9[0x3];
    u32 field_1dc;
};
PKMN_OFFSET_ASSERT(Unk_618410_Self_368_0_0, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_618410_Self_368_0_0, field_1dc, 0x1dc);
struct Unk_618410_Self_368;
struct Unk_618410_Self {
    u64 _0[0x6d];
    Unk_618410_Self_368* field_368;
    Unk_618410_Self_368* field_370;
    u8 _378[0x168];
    u64 field_4e0;
};
PKMN_OFFSET_ASSERT(Unk_618410_Self, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_618410_Self, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_618410_Self, field_4e0, 0x4e0);
struct Unk_618410_Self_368 {
    Unk_618410_Self_368_0_0** field_0;
    Unk_618410_Self_368_0_0** field_8;
    u8 _10[0x38];
};
PKMN_OFFSET_ASSERT(Unk_618410_Self_368, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_618410_Self_368, field_8, 0x8);
struct Unk_618aa0_Self_350;
struct Unk_2399bf0 {
    void vf12(const Unk_23c1b18_Context&);
    u64 _0[0x6a];
    Unk_618aa0_Self_350* field_350;
};
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_350, 0x350);
struct Unk_618aa0_Self_350 {
    u64 _0[0xc];
    float32x4_t field_60;
    float32x4_t field_70;
    float32x4_t field_80;
    float32x4_t field_90;
};
PKMN_OFFSET_ASSERT(Unk_618aa0_Self_350, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_618aa0_Self_350, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_618aa0_Self_350, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_618aa0_Self_350, field_90, 0x90);
struct Unk_618ae0_Self_308 {
    u64 _0[0xc];
    float32x4_t field_60;
    float32x4_t field_70;
    float32x4_t field_80;
    float32x4_t field_90;
};
PKMN_OFFSET_ASSERT(Unk_618ae0_Self_308, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_618ae0_Self_308, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_618ae0_Self_308, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_618ae0_Self_308, field_90, 0x90);
struct Unk_618ae0_Self {
    u64 _0[0x61];
    Unk_618ae0_Self_308* field_308;
};
PKMN_OFFSET_ASSERT(Unk_618ae0_Self, field_308, 0x308);
struct Unk_618c70_Self_350;
struct Unk_618c70_Self {
    u64 _0[0x6a];
    Unk_618c70_Self_350* field_350;
};
PKMN_OFFSET_ASSERT(Unk_618c70_Self, field_350, 0x350);
struct Unk_618c70_S0 {
    u64 _0[0x14];
    float32x4_t field_a0;
    float32x4_t field_b0;
    float32x4_t field_c0;
    float32x4_t field_d0;
};
PKMN_OFFSET_ASSERT(Unk_618c70_S0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_618c70_S0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_618c70_S0, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_618c70_S0, field_d0, 0xd0);
struct Unk_618c70_Self_350 {
    u64 _0[0x37];
    u64 field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_618c70_Self_350, field_1b8, 0x1b8);
struct Unk_618cb0_Self_350;
struct Unk_618cb0_Self {
    u64 _0[0x6a];
    Unk_618cb0_Self_350* field_350;
};
PKMN_OFFSET_ASSERT(Unk_618cb0_Self, field_350, 0x350);
struct Unk_618cb0_S0 {
    u64 _0[0x14];
    float32x4_t field_a0;
    float32x4_t field_b0;
    float32x4_t field_c0;
    float32x4_t field_d0;
};
PKMN_OFFSET_ASSERT(Unk_618cb0_S0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_618cb0_S0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_618cb0_S0, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_618cb0_S0, field_d0, 0xd0);
struct Unk_618cb0_Self_350 {
    u64 _0[0x37];
    u64 field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_618cb0_Self_350, field_1b8, 0x1b8);
struct Unk_61b6f0_Self_0_0 {
    u64 _0[0x14];
    u64 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_61b6f0_Self_0_0, field_a0, 0xa0);
struct Unk_61b6f0_Self {
    Unk_61b6f0_Self_0_0** field_0;
    Unk_61b6f0_Self_0_0** field_8;
    u8 _10[0x28];
    u8 field_38;
};
PKMN_OFFSET_ASSERT(Unk_61b6f0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_61b6f0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_61b6f0_Self, field_38, 0x38);
struct Unk_61cb40_Self_170;
struct Unk_61cb40_Self {
    u64 _0[0x2e];
    Unk_61cb40_Self_170* field_170;
    Unk_61cb40_Self_170* field_178;
};
PKMN_OFFSET_ASSERT(Unk_61cb40_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_61cb40_Self, field_178, 0x178);
struct Unk_61cb40_Self_170_0 {
    u64 _0[0xe];
    u64 field_70;
};
PKMN_OFFSET_ASSERT(Unk_61cb40_Self_170_0, field_70, 0x70);
struct Unk_61cb40_Self_170 {
    Unk_61cb40_Self_170_0* field_0;
    u8 _8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_61cb40_Self_170, field_0, 0x0);
struct Unk_239cc70 {
    Unk_239cc70(u64, u32);
    u64 _0[0xa];
    u64 field_50;
    u64 field_58;
    u64 field_60;
    u64 field_68;
    bool field_70;
    u8 _71[0x5f];
    bool field_d0;
};
PKMN_OFFSET_ASSERT(Unk_239cc70, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_239cc70, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239cc70, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_239cc70, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_239cc70, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_239cc70, field_d0, 0xd0);
struct Unk_239cd48 {
    virtual ~Unk_239cd48();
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
    Unk_239cd48() {}
};
struct Unk_2777300_Data {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20[0x1f0];
    u8 field_210[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2777300_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_2777300_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2777300_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2777300_Data, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2777300_Data, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2777300_Data, field_210, 0x210);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
void Unk_1789a60(Unk_1789940_Pool*, void*);
void Unk_5cf8d0(nn::os::LightEventType*);
void Unk_5f7130(Unk_5faec0_Block*);
void Unk_1789930_update(u64);
extern u8 Unk_2773708;
void Unk_5d1b50_set(Unk_5d1b50*);
void Unk_603ba0(void*);
void Unk_604110_call(Unk_604110_Bound*, u64);
void Unk_604130_update();
void Unk_604140_set(const Unk_604140*, Unk_604140*);
void Unk_604160_set(const Unk_604160*, Unk_604160*);
void Unk_5d1d30(void*, void*);
void Unk_60eda0(void*, u32, u64);
void Unk_60f110(void*, void*);
void Unk_1789330(Unk_1787d90_CommandBuffer*, const Unk_1789330_Pool*);
extern s32 Unk_2777120;
void Unk_5f6f80(void*);
u64 Unk_5fb340(Unk_239b2b0_Self*, s32);
Unk_5fb3b0_Result* Unk_5fb3b0(Unk_239b2b0_Self*, s32);
u64* Unk_5f7190_call(const Unk_5f7190*);
void Unk_1788500(Unk_1787d90_CommandBuffer*, const Unk_1788500_Shader*, s32);
extern u64 Unk_27fd510;
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_5d2070(Unk_2399590*, Unk_2399590*, Unk_2399590*);
void Unk_5cf8e0(nn::os::LightEventType*);
extern Unk_2773fc8_Data_0* Unk_2773fc8;
Unk_59b970_Matrix4 Unk_59b970(void*);
void Unk_612f70(Unk_cfa610_Model*, s32);
void Unk_6105d0(void*, void*);
void Unk_61d660_call(const Unk_61d660*, const Unk_61d660_arg1*)
    __attribute__((visibility("hidden")));
void Unk_61d680_update() __attribute__((visibility("hidden")));
void Unk_61d690_set(const Unk_61d690*, Unk_61d690_arg1*) __attribute__((visibility("hidden")));
void Unk_61d6a0_set(const Unk_61d6a0*, Unk_61d6a0_arg1*) __attribute__((visibility("hidden")));
void Unk_5fc550(void*);
extern "C" int __cxa_atexit(void (*)(void*), void*, void*);
void Unk_61e890_call(Unk_61e890*);
extern Unk_2777300_Data Unk_2777300;
extern "C" void* __dso_handle __attribute__((visibility("hidden")));

inline Unk_236d1b8::Unk_236d1b8(void* a0) {
    Unk_60fdb0_Arg1* p1_ = static_cast<Unk_60fdb0_Arg1*>(a0);
    Unk_60fdb0_Self_8* p0 = p1_->field_8;
    field_8 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_60fdb0_Self_8_48*>(&p0->field_48)->vf2();
    }
    field_10 = 0;
    field_20 = 0;
    field_28 = 0;
    field_18 = 0;
    u64 v0 = p1_->field_20;
    if (v0 != 0) {
        reinterpret_cast<void (*)(void*, void*)>(v0)(p1_->field_30, field_30);
        *reinterpret_cast<Unk_Block<0x20>*>(&field_10) =
            *reinterpret_cast<Unk_Block<0x20>*>(p1_->field_10);
    }
    field_90 = 0;
    field_a0 = 0;
    field_a8 = 0;
    field_98 = 0;
    u64 v1 = p1_->field_a0;
    if (v1 != 0) {
        reinterpret_cast<void (*)(void*, void*)>(v1)(p1_->field_b0, field_b0);
        *reinterpret_cast<Unk_Block<0x20>*>(&field_90) =
            *reinterpret_cast<Unk_Block<0x20>*>(p1_->field_90);
    }
}

// 0x71005fd380
Unk_239b598::~Unk_239b598() {
    Unk_5fd380_Self_b0_0** p0 = field_b0;
    Unk_5fd380_Self_b0_0** p1 = field_b8;
    if (p0 != p1) {
        Unk_5fd380_Self_b0_0** p2 = p0;
        do {
            Unk_5fd380_Self_b0_0** p3 = p2 + 1;
            Unk_5fd380_Self_b0_0* p4 = *p2;
            Unk_5fd380_Self_b0_0_8* p5 = p4->field_8;
            u64 v0 = p4->field_10;
            u64 v1 = p4->field_18;
            u64 v2 = p4->field_20;
            p4->vf0();
            p5->vf3(v0, v1, v2);
            p2 = p3;
        } while (p1 != p2);
    }
    field_b8 = field_b0;
    Unk_5fd380_Self_f8* p6 = field_f8;
    Unk_5fd380_Self_f8* p7 = field_100;
    if (p6 != p7) {
        Unk_5fd380_Self_f8* p8 = p6;
        do {
            Unk_5fd380_Self_f8_8* p9 = p8->field_8;
            Unk_5fd380_Self_f8_8_8* p10 = p9->field_8;
            u64 v3 = p9->field_10;
            u64 v4 = p9->field_18;
            u64 v5 = p9->field_20;
            p9->vf0();
            p10->vf3(v3, v4, v5);
            p8 = p8 + 1;
        } while (p7 != p8);
    }
    field_100 = field_f8;
    Unk_1789a60(reinterpret_cast<Unk_1789940_Pool*>(field_50), &Unk_2773708);
    Unk_5fd380_Self_f8* p11 = field_f8;
    if (p11 != nullptr) {
        field_100 = p11;
        field_110->vf3(p11, field_108 - reinterpret_cast<u64>(p11), 8);
    }
    Unk_5cf8d0(reinterpret_cast<nn::os::LightEventType*>(field_e4));
    Unk_5fd380_Self_b0_0** p12 = field_b0;
    if (p12 != nullptr) {
        field_b8 = p12;
        field_c8->vf3(p12, field_c0 - reinterpret_cast<u64>(p12), 8);
    }
    Unk_5f7130(reinterpret_cast<Unk_5faec0_Block*>(field_90));
    Unk_5fd380_Self_98* p13 = field_98;
    if (p13 != nullptr) {
        reinterpret_cast<Unk_5fd380_Self_98_48*>(&p13->field_48)->vf3();
        field_98 = nullptr;
    }
    Unk_1789930_update(reinterpret_cast<u64>(field_50));
}

// 0x71006039f0
u64 Unk_6039f0(void* a0, u64 a1) {
    void* p0 =
        a1 == 0 ? nullptr : static_cast<void*>(reinterpret_cast<Unk_6039f0_Arg1*>(a1)->field_48);
    new (a0) Unk_239ba98(static_cast<Unk_2399708_Arg*>(p0), true);
    new (a0) Unk_239be78;
    Unk_6039f0_Self_8* p1 = static_cast<Unk_239ba98*>(a0)->field_8;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1);
    ++r0->field_80;
    Unk_2399928* r1 = p1->vf2(0x320, 0x10);
    if (r1 == nullptr) {
        p1->vf23();
    }
    new (r1) Unk_2399928(static_cast<Unk_2399708_Arg*>(p0), true);
    r1->field_8 = p1;
    r1->field_10 = r1;
    r1->field_18 = 0x320;
    r1->field_20 = 0x10;
    --r0->field_80;
    Unk_5d1b50_set(reinterpret_cast<Unk_5d1b50*>(r1));
    if (r1 != nullptr) {
        reinterpret_cast<Unk_6039f0_Local38_0_48*>(&r1->field_48)->vf2();
    }
    u64 v1 = r1->field_2a8;
    Unk_239ba98** p2;
    if (v1 != 0) {
        r1->field_2b0 = 0;
        r1->field_2b8 = 0;
        r1->field_2a0 = 0;
        r1->field_2a8 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(reinterpret_cast<Unk_239ba98**>(r1->field_2c0));
        p2 = reinterpret_cast<Unk_239ba98**>(r1->field_2c0);
    } else {
        p2 = reinterpret_cast<Unk_239ba98**>(r1->field_2c0);
    }
    *p2 = static_cast<Unk_239ba98*>(a0);
    r1->field_2d0 = 0;
    r1->field_2c8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_603ba0));
    r1->field_2a0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_604110_call));
    r1->field_2a8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_604130_update));
    r1->field_2b0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_604140_set));
    r1->field_298 = 0;
    r1->field_2b8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_604160_set));
    Unk_2399928* l0;
    l0 = r1;
    Unk_5d1d30(a0, &l0);
    Unk_2399928* p3 = l0;
    if (p3 == nullptr) {
        return 0;
    }
    u64 r2 = reinterpret_cast<Unk_6039f0_Local38_0_48*>(&p3->field_48)->vf3();
    l0 = nullptr;
    return r2;
}

// 0x7100609f30
void Unk_609f30(void* a0) {
    new (a0) Unk_239c100;
    Unk_609f30_Self_260* p0 = static_cast<Unk_239b8d8*>(a0)->field_260;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_609f30_Self_260_48*>(&p0->field_48)->vf3();
        static_cast<Unk_239b8d8*>(a0)->field_260 = nullptr;
    }
    Unk_5cf8d0(reinterpret_cast<nn::os::LightEventType*>(static_cast<Unk_239b8d8*>(a0)->field_244));
    Unk_609f30_Self_210* p1 = static_cast<Unk_239b8d8*>(a0)->field_210;
    if (p1 != nullptr) {
        Unk_609f30_Self_210* p2 = static_cast<Unk_239b8d8*>(a0)->field_218;
        if (p2 != p1) {
            Unk_609f30_Self_210* p3 = p2;
            Unk_609f30_Self_210* p4 = p2;
            do {
                Unk_609f30_Self_210_0* p5 =
                    reinterpret_cast<Unk_609f30_Self_210*>(reinterpret_cast<u8*>(p4) - 0x8)
                        ->field_0;
                Unk_609f30_Self_210* p6 =
                    reinterpret_cast<Unk_609f30_Self_210*>(reinterpret_cast<u8*>(p4) - 0x8);
                if (p5 != nullptr) {
                    reinterpret_cast<Unk_609f30_Self_210_0_48*>(&p5->field_48)->vf3();
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x8) = 0;
                }
                p3 = p6;
                p4 = p6;
            } while (p1 != p4);
        }
        void* p7 = static_cast<Unk_239b8d8*>(a0)->field_210;
        static_cast<Unk_239b8d8*>(a0)->field_218 = p1;
        u64 v0 = static_cast<Unk_239b8d8*>(a0)->field_220;
        static_cast<Unk_239b8d8*>(a0)->field_228->vf3(p7, v0 - reinterpret_cast<u64>(p7), 8);
    }
    static_cast<Unk_239b8d8*>(a0)->~Unk_239b8d8();
}

// 0x710060e130
void Unk_60e130(void* a0, void* a1) {
    Unk_60e130_Self* self = static_cast<Unk_60e130_Self*>(a0);
    Unk_60e130_Self_8* p0 = self->field_8;
    void** p1 = self->field_b0;
    void** p2 = self->field_b8;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    s64 v1 = static_cast<s64>(reinterpret_cast<u64>(p2) - reinterpret_cast<u64>(p1)) >> 3;
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p0);
    ++r0->field_80;
    Unk_239c658* r1 = p0->vf2(0x118, 8);
    if (r1 == nullptr) {
        p0->vf23();
    }
    new (r1) Unk_239c658(v1);
    r1->field_8 = p0;
    r1->field_10 = r1;
    r1->field_18 = 0x118;
    r1->field_20 = 8;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_60e130_Self_e0_48*>(&r1->field_48)->vf2();
    }
    Unk_239c658* p3 = self->field_e0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_60e130_Self_e0_48*>(&p3->field_48)->vf3();
        self->field_e0 = nullptr;
    }
    void** p4 = self->field_b0;
    void** p5 = self->field_b8;
    self->field_e0 = r1;
    Unk_239c658* p9;
    if (p4 != p5) {
        Unk_239c658* p6 = r1;
        u32 v2 = 0;
        void** p7 = p4;
        do {
            {
                Unk_239a418_Ref<void> l0((*p7));
                Unk_60eda0(p6, v2, reinterpret_cast<u64>(&l0));
            }
            Unk_239c658* p8 = self->field_e0;
            p6 = p8;
            v2 = v2 + 1;
            p7 = p7 + 1;
        } while (p5 != p7);
        p9 = p6;
    } else {
        p9 = r1;
    }
    Unk_60f110(p9, a1);
}

// 0x710060f4d0
void Unk_60f4d0(void* a0, void* a1) {
    Unk_60f4d0_Self* self = static_cast<Unk_60f4d0_Self*>(a0);
    Unk_60f4d0_Arg1* p1_ = static_cast<Unk_60f4d0_Arg1*>(a1);
    void* p0 = self->field_e8;
    void* p1 = self->field_f0;
    if (p0 == p1) {
        return;
    }
    s32 v0 = Unk_2777120;
    void* p2 = p1_->field_58;
    Unk_1789330(
        reinterpret_cast<Unk_1787d90_CommandBuffer*>(static_cast<Unk_Stride<0x170>*>(p2) + v0),
        reinterpret_cast<const Unk_1789330_Pool*>(self->field_58));
}

// 0x710060f700
void Unk_60f700(void* a0, void* a1) {
    Unk_60f700_Self* self = static_cast<Unk_60f700_Self*>(a0);
    Unk_60f700_Self* p1_ = static_cast<Unk_60f700_Self*>(a1);
    Unk_60f700_Self_0* p0 = self->field_0;
    Unk_60f700_Self_0* p1 = self->field_8;
    if (p1 != p0) {
        u64 v0 = reinterpret_cast<u64>(p0) - reinterpret_cast<u64>(p1);
        u64 v1 = 0;
        do {
            Unk_60f700_Self_0* p2 = p1_->field_8;
            u32 v2 = Unk_2771620;
            Unk_60f700_Self_0* p3 = self->field_18;
            Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v2});
            u64 v3 = r0->field_80;
            if (v3 >= 0x10) {
                abort();
            }
            reinterpret_cast<u64*>(r0)[v3] = reinterpret_cast<u64>(p3);
            u64 v4 = r0->field_80;
            r0->field_80 = v4 + 1;
            Unk_60f700_S0* p4 = reinterpret_cast<Unk_60f700_S0*>(reinterpret_cast<u8*>(p1) + v1);
            Unk_60f700_Self_0_m40* p5 =
                *reinterpret_cast<Unk_60f700_Self_0_m40**>(reinterpret_cast<u8*>(p4) - 0x40);
            *reinterpret_cast<Unk_60f700_Self_0_m40**>(reinterpret_cast<u8*>(p2) - 0x40) = p5;
            if (p5 != nullptr) {
                reinterpret_cast<Unk_60f700_Self_0_m40_48*>(&p5->field_48)->vf2();
            }
            u64 v5 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p4) - 0x38);
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2) - 0x38) = v5;
            u64 v6 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p4) - 0x30);
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2) - 0x30) = v6;
            u64 v7 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p4) - 0x28);
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2) - 0x28) = v7;
            Unk_60f700_Self_0_m20* p6 =
                *reinterpret_cast<Unk_60f700_Self_0_m20**>(reinterpret_cast<u8*>(p4) - 0x20);
            *reinterpret_cast<Unk_60f700_Self_0_m20**>(reinterpret_cast<u8*>(p2) - 0x20) = p6;
            if (p6 != nullptr) {
                reinterpret_cast<Unk_60f700_Self_0_m20_48*>(&p6->field_48)->vf2();
            }
            *reinterpret_cast<Unk_Block<0x18>*>(reinterpret_cast<u8*>(p2) - 0x18) =
                *reinterpret_cast<Unk_Block<0x18>*>(reinterpret_cast<u8*>(p4) - 0x18);
            u64 v8 = r0->field_80;
            r0->field_80 = v8 - 1;
            Unk_60f700_Self_0* p7 = p1_->field_8;
            u64 v9 = v1 - 0x40;
            p1_->field_8 = reinterpret_cast<Unk_60f700_Self_0*>(reinterpret_cast<u8*>(p7) - 0x40);
            v1 = v9;
        } while (v0 != v1);
    }
    Unk_60f700_Self_0* p8 = self->field_0;
    Unk_60f700_Self_0* p9 = p1_->field_8;
    self->field_0 = p9;
    p1_->field_8 = p8;
    Unk_60f700_Self_0* p10 = self->field_8;
    self->field_8 = p1_->field_10;
    Unk_60f700_Self_0* p11 = p1_->field_10;
    p1_->field_10 = p10;
    Unk_60f700_Self_0* p12 = self->field_10;
    Unk_60f700_Self_0* p13 = p1_->field_18;
    self->field_10 = p13;
    p1_->field_18 = p12;
    Unk_60f700_Self_0* p14 = p1_->field_8;
    p1_->field_0 = p14;
}

// 0x710060fcc0
void Unk_60fcc0(void* a0) {
    new (a0) Unk_239aa40;
    void* p0 = static_cast<Unk_239b130*>(a0)->field_58;
    Unk_5f6f80(static_cast<Unk_239b130*>(a0)->field_c8);
    Unk_5f6f80(p0);
    static_cast<Unk_239b130*>(a0)->~Unk_239b130();
}

// 0x710060fdb0
Unk_236d2e8::Unk_236d2e8(void* a0, u32 a1, u32 a2) : Unk_236d1b8(a0) {
    Unk_60fdb0_Arg1* p1_ = static_cast<Unk_60fdb0_Arg1*>(a0);
    field_110 = 0;
    field_118 = a1;
    field_11c = a2;
    field_110 = Unk_5fb340(reinterpret_cast<Unk_239b2b0_Self*>(field_8), a1);
}

// 0x710060fee0
void Unk_60fee0(void* a0, void* a1) {
    Unk_60fee0_Self* self = static_cast<Unk_60fee0_Self*>(a0);
    Unk_60fee0_Arg1* p1_ = static_cast<Unk_60fee0_Arg1*>(a1);
    void* p0 = self->field_8;
    if (p0 != nullptr) {
        u32 v0 = self->field_118;
        Unk_5fb3b0_Result* r0 = Unk_5fb3b0(static_cast<Unk_239b2b0_Self*>(p0), v0);
        u64 v1 = r0->field_10;
        if (static_cast<s64>(v1) >= 0) {
            s32 v2 = Unk_2777120;
            void* p1 = p1_->field_58;
            u64 v3 = static_cast<Unk_60fee0_S0*>(p1)[v2].field_b8;
            u64 v4 = *Unk_5f7190_call(reinterpret_cast<const Unk_5f7190*>(r0));
            u64 v5 = r0->field_10;
            u64 v6 = r0->field_18;
            u64 v7 = Unk_27fd510;
            reinterpret_cast<void (*)(u64, u64, u64, u64)>(v7)(v3, v4, v5, v6);
        }
    }
    Unk_60fee0_Self_110* p2 = self->field_110;
    u32 v8 = self->field_11c;
    s32 v9 = Unk_2777120;
    void* p3 = p1_->field_58;
    void* p4 = static_cast<Unk_Stride<0x170>*>(p3) + v9;
    if (p2 != nullptr) {
        void* p5 = p2->field_68;
        Unk_1788500(static_cast<Unk_1787d90_CommandBuffer*>(p4),
                    static_cast<const Unk_1788500_Shader*>(p5), v8);
        return;
    }
    Unk_1788500(static_cast<Unk_1787d90_CommandBuffer*>(p4), nullptr, v8);
}

// 0x7100617400
void Unk_617400(void* a0) {
    Unk_617400_Self* self = static_cast<Unk_617400_Self*>(a0);
    void* p0 = self->field_68;
    Unk_27771c8* p1;
    if (p0 != nullptr) {
        Unk_27771c8* r0 = Unk_LockAs<Unk_27771c8>(p0).Release();
        p1 = r0;
    } else {
        p1 = nullptr;
    }
    Unk_27771c8* p2;
    if (p1 == nullptr) {
        p2 = nullptr;
    } else {
        p2 = p1;
    }
    Unk_27771c8_Object_178* p3 = p2->field_178;
    u64 r1 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&p3->field_158, &c0, r1, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    if (!b0) {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(p3->field_14c));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&p3->field_158, &c1, r1, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    if (p2 != nullptr) {
        reinterpret_cast<Unk_27771c8_Object_48*>(&p2->field_48)->vf3();
    }
    Unk_5d2070(reinterpret_cast<Unk_2399590*>(p3), nullptr,
               static_cast<Unk_2399590*>(Unk_2773fc8->field_50));
    __atomic_exchange_n(&*&p3->field_158, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(p3->field_14c));
}

// 0x7100617a20
void Unk_617a20(void* a0, void* a1) {
    Unk_617a20_Self* self = static_cast<Unk_617a20_Self*>(a0);
    s32* p1_ = static_cast<s32*>(a1);
    s32 v0 = *p1_;
    s32 v1 = self->field_0;
    if (v0 < v1) {
        return;
    }
    s32 v2 = self->field_4;
    if (v2 < v0) {
        return;
    }
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&self->field_4228, &c0, r0, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    if (!b0) {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(self->field_421c));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&self->field_4228, &c1, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    s32 v3 = *p1_;
    s32 v4 = self->field_0;
    u64 v5 = static_cast<u64>(v3) - v4;
    u64 v6 = reinterpret_cast<Unk_617a20_S0*>(reinterpret_cast<u8*>(self) +
                                              (v5 >> 3 & 0x1ffffffffffffff8))
                 ->field_4018;
    if ((static_cast<u64>(1) << v5 & v6) != 0) {
        u64 v7 = self->field_4010;
        if (v7 >= 0x1000) {
            abort();
        }
        reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0x10)[v7] = v3;
        u64 v8 = self->field_4010;
        self->field_4010 = v8 + 1;
        s32 v9 = *p1_;
        s32 v10 = self->field_0;
        u64 v11 = static_cast<u64>(v9) - v10;
        Unk_617a20_S1* p0 = reinterpret_cast<Unk_617a20_S1*>(reinterpret_cast<u8*>(self) +
                                                             (v11 >> 3 & 0x1ffffffffffffff8));
        p0->field_4018 &= ~(static_cast<u64>(1) << v11);
        u32 v12 = self->field_c;
        self->field_c = v12 - 1;
    }
    __atomic_exchange_n(&*&self->field_4228, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(self->field_421c));
}

// 0x7100618410
void Unk_618410(void* a0, u32 a1) {
    Unk_618410_Self* self = static_cast<Unk_618410_Self*>(a0);
    Unk_618410_Self_368* p0 = self->field_368;
    Unk_618410_Self_368* p1 = self->field_370;
    Unk_618410_Self_368* p2 = p0;
    while (p2 != p1) {
        Unk_618410_Self_368_0_0** p3 = p2->field_0;
        Unk_618410_Self_368_0_0** p4 = p2->field_8;
        if (p3 != p4) {
            u64 v0 =
                reinterpret_cast<u64>(reinterpret_cast<u8*>(p4) - 0x8) - reinterpret_cast<u64>(p3);
            Unk_618410_Self_368_0_0** p6;
            if (!(static_cast<u32>(v0) & 8)) {
                Unk_618410_Self_368_0_0* p5 = *p3;
                if (p5->field_1dc != a1) {
                    p5->field_1dc = a1;
                    (*p3)->field_1d8 = 1 != 0;
                    p6 = p3 + 1;
                } else {
                    p6 = p3 + 1;
                }
            } else {
                p6 = p3;
            }
            if (v0 >= 8) {
                Unk_618410_Self_368_0_0** p7 = p6;
                do {
                    Unk_618410_Self_368_0_0* p8 = *p7;
                    if (p8->field_1dc != a1) {
                        p8->field_1dc = a1;
                        (*p7)->field_1d8 = 1 != 0;
                    }
                    Unk_618410_Self_368_0_0* p9 = p7[1];
                    if (p9->field_1dc != a1) {
                        p9->field_1dc = a1;
                        p7[1]->field_1d8 = 1 != 0;
                    }
                    p7 = p7 + 2;
                } while (p4 != p7);
            }
        }
        p2 = p2 + 1;
    }
    self->field_4e0 |= 2;
}

// 0x7100618aa0
void Unk_618aa0(void* a0, void* a1) {
    static_cast<Unk_2399bf0*>(a0)->Unk_2399bf0::vf12(*static_cast<Unk_23c1b18_Context*>(a1));
    Unk_618aa0_Self_350* p0 = static_cast<Unk_2399bf0*>(a0)->field_350;
    Unk_59b970_Matrix4 r0 = Unk_59b970(a0);
    p0->field_60 = r0.field_0;
    p0->field_70 = r0.field_10;
    p0->field_80 = r0.field_20;
    p0->field_90 = r0.field_30;
}

// 0x7100618ae0
void Unk_618ae0(void* a0, void* a1) {
    Unk_618ae0_Self* self = static_cast<Unk_618ae0_Self*>(a0);
    reinterpret_cast<Unk_2399bf0*>(reinterpret_cast<u8*>(self) - 0x48)
        ->Unk_2399bf0::vf12(*static_cast<Unk_23c1b18_Context*>(a1));
    Unk_618ae0_Self_308* p0 = self->field_308;
    Unk_59b970_Matrix4 r0 = Unk_59b970(reinterpret_cast<u8*>(self) - 0x48);
    p0->field_60 = r0.field_0;
    p0->field_70 = r0.field_10;
    p0->field_80 = r0.field_20;
    p0->field_90 = r0.field_30;
}

// 0x7100618c70
Unk_618c70_Matrix4 Unk_618c70(void* a0, u32 a1) {
    Unk_618c70_Self* self = static_cast<Unk_618c70_Self*>(a0);
    Unk_618c70_Self_350* p0 = self->field_350;
    Unk_612f70(reinterpret_cast<Unk_cfa610_Model*>(p0), a1);
    Unk_618c70_S0* p1 = reinterpret_cast<Unk_618c70_S0*>(
        static_cast<u8*>(reinterpret_cast<void*>(p0->field_1b8)) +
        static_cast<s64>(static_cast<s32>(a1)) * static_cast<s64>(0x130));
    return {p1->field_a0, p1->field_b0, p1->field_c0, p1->field_d0};
}

// 0x7100618cb0
Unk_618cb0_Matrix4 Unk_618cb0(void* a0, u32 a1) {
    Unk_618cb0_Self* self = static_cast<Unk_618cb0_Self*>(a0);
    Unk_618cb0_Self_350* p0 = self->field_350;
    Unk_612f70(reinterpret_cast<Unk_cfa610_Model*>(p0), a1);
    u64 v0 = p0->field_1b8;
    Unk_59b970_Matrix4 r0 = Unk_59b970(self);
    float32x4_t v1 = r0.field_0;
    float32x4_t v2 = r0.field_10;
    float32x4_t v3 = r0.field_20;
    Unk_618cb0_S0* p1 = reinterpret_cast<Unk_618cb0_S0*>(
        static_cast<u8*>(reinterpret_cast<void*>(v0)) +
        static_cast<s64>(static_cast<s32>(a1)) * static_cast<s64>(0x130));
    float32x4_t v4 = p1->field_a0;
    float32x4_t v5 = p1->field_b0;
    float32x4_t v6 = p1->field_c0;
    float32x4_t v7 = p1->field_d0;
    return {vfmaq_laneq_f32(vfmaq_laneq_f32(v1 * vdupq_laneq_f32(v4, 0), v2, v4, 1), v3, v4, 2),
            vfmaq_laneq_f32(vfmaq_laneq_f32(v1 * vdupq_laneq_f32(v5, 0), v2, v5, 1), v3, v5, 2),
            vfmaq_laneq_f32(vfmaq_laneq_f32(v1 * vdupq_laneq_f32(v6, 0), v2, v6, 1), v3, v6, 2),
            r0.field_30 + vfmaq_laneq_f32(vfmaq_laneq_f32(v1 * vdupq_laneq_f32(v7, 0), v2, v7, 1),
                                          v3, v7, 2)};
}

// 0x710061b6f0
void Unk_61b6f0(void* a0, u8 a1) {
    Unk_61b6f0_Self* self = static_cast<Unk_61b6f0_Self*>(a0);
    if (self->field_38 & 4) {
        return;
    }
    Unk_61b6f0_Self_0_0** p0 = self->field_0;
    Unk_61b6f0_Self_0_0** p1 = self->field_8;
    if (p0 == p1) {
        return;
    }
    u64 v0 = static_cast<u64>(a1) << 0x25;
    u64 v1 = reinterpret_cast<u64>(reinterpret_cast<u8*>(p1) - 0x8) - reinterpret_cast<u64>(p0);
    Unk_61b6f0_Self_0_0** p3;
    if (!(static_cast<u32>(v1) & 8)) {
        Unk_61b6f0_Self_0_0* p2 = *p0;
        p2->field_a0 = p2->field_a0 & 0xffffe01fffffffff | v0;
        p3 = p0 + 1;
    } else {
        p3 = p0;
    }
    if (v1 < 8) {
        return;
    }
    Unk_61b6f0_Self_0_0** p4 = p3;
    do {
        Unk_61b6f0_Self_0_0* p5 = *p4;
        p5->field_a0 = p5->field_a0 & 0xffffe01fffffffff | v0;
        Unk_61b6f0_Self_0_0* p6 = p4[1];
        Unk_61b6f0_Self_0_0** p7 = p4 + 2;
        p6->field_a0 = p6->field_a0 & 0xffffe01fffffffff | v0;
        p4 = p7;
    } while (p4 != p1);
}

// 0x710061cb40
void Unk_61cb40(void* a0, void* a1, void* a2) {
    Unk_61cb40_Self* self = static_cast<Unk_61cb40_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    Unk_61cb40_Self_170* p0 = self->field_170;
    Unk_61cb40_Self_170* p1 = self->field_178;
    Unk_61cb40_Self_170* p4;
    if (p0 != p1) {
        Unk_61cb40_Self_170_0* p2 = p0->field_0;
        u64 v0 = *p1_;
        if (p2->field_70 != v0) {
            Unk_61cb40_Self_170* p3 = p0 + 1;
            for (;;) {
                if (p1 == p3) {
                    return;
                }
                if (p3->field_0->field_70 == v0) {
                    break;
                }
                p3 = p3 + 1;
            }
            p4 = p3;
        } else {
            p4 = p0;
        }
    } else {
        p4 = p0;
    }
    if (p4 == p1) {
        return;
    }
    Unk_6105d0(p4->field_0, a2);
}

// 0x710061d190
void Unk_61d190(void* a0, u64 a1, u32 a2) {
    u32 v0 = a2 & 1;
    new (a0) Unk_239cc70(a1, v0);
    static_cast<Unk_239cc70*>(a0)->field_50 =
        reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_61d660_call));
    static_cast<Unk_239cc70*>(a0)->field_58 =
        reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_61d680_update));
    static_cast<Unk_239cc70*>(a0)->field_70 = v0 != 0;
    static_cast<Unk_239cc70*>(a0)->field_60 =
        reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_61d690_set));
    static_cast<Unk_239cc70*>(a0)->field_68 =
        reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_61d6a0_set));
    new (a0) Unk_239cd48;
    static_cast<Unk_239cc70*>(a0)->field_d0 = v0 != 0;
}

// 0x710061f540
void Unk_61f540() {
    void* p0 = Unk_2777300.field_20;
    Unk_2777300.field_0 = 0xcbf29ce484222645;
    Unk_2777300.field_8 = "";
    Unk_2777300.field_10 = 0;
    Unk_2777300.field_18 = 0;
    Unk_5fc550(p0);
    Unk_5fc550(Unk_2777300.field_210);
    __cxa_atexit(reinterpret_cast<void (*)(void*)>(&Unk_61e890_call), &Unk_2777300, &__dso_handle);
}
