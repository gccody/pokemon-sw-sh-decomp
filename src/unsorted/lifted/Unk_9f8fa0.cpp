// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418;
struct Unk_23c4ef0_Owner;
struct Unk_965ae0;
struct Unk_9a7220;
struct Unk_9a7230;
struct Unk_9a7240;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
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
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
inline u64 Unk_Grow(u64 capacity) {
    constexpr u64 limit = ~0ull / 8;
    if (capacity <= limit) {
        return capacity * 8 / 5;
    }
    return capacity / 5 > limit ? ~0ull : capacity * 8;
}
inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_9f8fa0_Self_10;
struct Unk_9f8fa0_Self_18;
struct Unk_9f8fa0_Self_88;
struct Unk_9f8fa0_Self {
    u64 _0[0x2];
    Unk_9f8fa0_Self_10* field_10;
    Unk_9f8fa0_Self_18* field_18;
    u8 _20[0x50];
    u8 field_70;
    u8 _71[0xf];
    u8 field_80[0x8];
    Unk_9f8fa0_Self_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_9f8fa0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_9f8fa0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_9f8fa0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_9f8fa0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_9f8fa0_Self, field_88, 0x88);
struct Unk_9f8fa0_Self_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9f8fa0_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9f8fa0_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9f8fa0_Self_10 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x130];
    s32 field_180;
    u8 _184[0x4];
    u8 field_188;
};
PKMN_OFFSET_ASSERT(Unk_9f8fa0_Self_10, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_9f8fa0_Self_10, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_9f8fa0_Self_10, field_188, 0x188);
struct Unk_9f8fa0_Self_18 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x130];
    s32 field_180;
};
PKMN_OFFSET_ASSERT(Unk_9f8fa0_Self_18, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_9f8fa0_Self_18, field_180, 0x180);
struct Unk_9f8fa0_Self_88 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9f8fa0_Self_88, field_48, 0x48);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_2438308;
struct Unk_9f9160_Self_8_d8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_2438308* vf2(u64, u64);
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
struct Unk_2438308 {
    Unk_2438308(void*, u64, u64);
    u64 _0[0x1];
    Unk_9f9160_Self_8_d8* field_8;
    Unk_2438308* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2438308, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2438308, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2438308, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2438308, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2438308, field_48, 0x48);
struct Unk_9f9160_Self_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9f9160_Self_8;
struct Unk_9f9160_Self_88;
struct Unk_9f9160_Self {
    u64 _0[0x1];
    Unk_9f9160_Self_8* field_8;
    Unk_2438308* field_10;
    Unk_2438308* field_18;
    u8 field_20[0x68];
    Unk_9f9160_Self_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_9f9160_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_9f9160_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_9f9160_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_9f9160_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_9f9160_Self, field_88, 0x88);
struct Unk_9f9160_Self_8 {
    u64 _0[0x1b];
    Unk_9f9160_Self_8_d8* field_d8;
};
PKMN_OFFSET_ASSERT(Unk_9f9160_Self_8, field_d8, 0xd8);
struct Unk_9f9160_Self_88 {
    u64 _0[0x32];
    u64 field_190;
};
PKMN_OFFSET_ASSERT(Unk_9f9160_Self_88, field_190, 0x190);
struct Unk_a38780_Self_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u32);
};
struct Unk_a38780_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual u64 vf2();
};
struct Unk_a38780_Self {
    Unk_a38780_Self_0* field_0;
    u64 field_8;
    u8 _10[0x30];
    void* field_40;
    u64 field_48;
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_a38780_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_a38780_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a38780_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_a38780_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_a38780_Self, field_50, 0x50);
struct Unk_a38780_Arg1_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a38780_Arg1_0, field_48, 0x48);
struct Unk_a3cc70_S0 {
    u32 _0[0x15];
    f32 field_54;
    f32 field_58;
    f32 field_5c;
};
PKMN_OFFSET_ASSERT(Unk_a3cc70_S0, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_a3cc70_S0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_a3cc70_S0, field_5c, 0x5c);
struct Unk_a53760_S0;
struct Unk_a53760_Locala0_18;
struct Unk_a53760_Locala0 {
    u64 field_0;
    Unk_a53760_S0* field_8;
    u64 field_10;
    Unk_a53760_Locala0_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_a53760_Locala0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_a53760_Locala0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a53760_Locala0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_a53760_Locala0, field_18, 0x18);
struct Unk_a53760_Locala0_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_a53760_Locala0_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a53760_Locala0_18, field_48, 0x48);
struct Unk_a53760_S0 {
    u64 _0[0x8];
};
struct Unk_a65020_Self_0 {
    u64 _0[0xc];
    float32x4_t field_60;
};
PKMN_OFFSET_ASSERT(Unk_a65020_Self_0, field_60, 0x60);
struct Unk_a652c0_Self_0 {
    u64 _0[0xe];
    float32x4_t field_70;
};
PKMN_OFFSET_ASSERT(Unk_a652c0_Self_0, field_70, 0x70);
struct Unk_23c30b8;
struct Unk_a65340_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23c30b8* vf2(u64, u64);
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
struct Unk_a65340_Locald0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20[0x60];
};
PKMN_OFFSET_ASSERT(Unk_a65340_Locald0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_a65340_Locald0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a65340_Locald0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_a65340_Locald0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_a65340_Locald0, field_20, 0x20);
struct Unk_23c30b8 {
    Unk_23c30b8(void*, u32, u32, f32, f32);
    u64 _0[0x1];
    Unk_a65340_Arg1* field_8;
    Unk_23c30b8* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_23c30b8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23c30b8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23c30b8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23c30b8, field_20, 0x20);
struct Unk_a65340_Arg2 {
    u64 _0[0x2];
    u64 field_10;
    u8 _18[0x8];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_a65340_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_a65340_Arg2, field_20, 0x20);
struct Unk_23c3508;
struct Unk_23c35c0;
struct Unk_23c3958;
struct Unk_23c3e60;
struct Unk_New {
    Unk_23c30b8* Unk_a65340(void*, void*, void*, void*, void*, void*);
    Unk_23c3508* Unk_a69760(void*, void*, void*, void*, void*, void*);
    Unk_23c35c0* Unk_a699a0(void*, void*, void*, void*, void*, void*, void*, u64, u64);
    Unk_23c3958* Unk_a6a880(void*, void*, void*, void*, void*, void*, void*, u64);
    Unk_23c3e60* Unk_a6af30(void*, void*, void*, void*, void*, void*);
};
struct Unk_a65f80_Self_0 {
    u64 _0[0x7a];
    float32x4_t field_3d0;
};
PKMN_OFFSET_ASSERT(Unk_a65f80_Self_0, field_3d0, 0x3d0);
struct Unk_a65fc0_Self_0 {
    u64 _0[0x88];
    float32x4_t field_440;
};
PKMN_OFFSET_ASSERT(Unk_a65fc0_Self_0, field_440, 0x440);
struct Unk_a66c80_Self_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u32);
};
struct Unk_a66c80_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual u64 vf2();
};
struct Unk_a66c80_Self {
    Unk_a66c80_Self_0* field_0;
    u64 field_8;
    u8 _10[0x30];
    void* field_40;
    u64 field_48;
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_a66c80_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_a66c80_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a66c80_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_a66c80_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_a66c80_Self, field_50, 0x50);
struct Unk_a66c80_Arg1_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a66c80_Arg1_0, field_48, 0x48);
struct Unk_a675b0_Self_0 {
    u64 _0[0x7a];
    float32x4_t field_3d0;
};
PKMN_OFFSET_ASSERT(Unk_a675b0_Self_0, field_3d0, 0x3d0);
struct Unk_a675f0_Self_0 {
    u64 _0[0x88];
    float32x4_t field_440;
};
PKMN_OFFSET_ASSERT(Unk_a675f0_Self_0, field_440, 0x440);
struct Unk_a67ed0_Self_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u32);
};
struct Unk_a67ed0_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual u64 vf2();
};
struct Unk_a67ed0_Self {
    Unk_a67ed0_Self_0* field_0;
    u64 field_8;
    u8 _10[0x30];
    void* field_40;
    u64 field_48;
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_a67ed0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_a67ed0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a67ed0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_a67ed0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_a67ed0_Self, field_50, 0x50);
struct Unk_a67ed0_Arg1_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a67ed0_Arg1_0, field_48, 0x48);
struct Unk_a686e0_Self_0 {
    u64 _0[0x7a];
    float32x4_t field_3d0;
};
PKMN_OFFSET_ASSERT(Unk_a686e0_Self_0, field_3d0, 0x3d0);
struct Unk_a68720_Self_0 {
    u64 _0[0x88];
    float32x4_t field_440;
};
PKMN_OFFSET_ASSERT(Unk_a68720_Self_0, field_440, 0x440);
struct Unk_a69090_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a69090_Self_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_a69090_Arg1_0;
struct Unk_a69090_Self {
    Unk_a69090_Self_0* field_0;
    u8 _8[0x38];
    Unk_a69090_Arg1_0** field_40;
    u64 field_48;
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_a69090_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_a69090_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_a69090_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_a69090_Self, field_50, 0x50);
struct Unk_a69090_Arg1_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a69090_Arg1_0, field_48, 0x48);
struct Unk_a69760_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23c3508* vf2(u64, u64);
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
struct Unk_23c3508 {
    Unk_23c3508(void*, f32, f32, u32, u32);
    u64 _0[0x1];
    Unk_a69760_Arg1* field_8;
    Unk_23c3508* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_23c3508, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23c3508, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23c3508, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23c3508, field_20, 0x20);
struct Unk_a699a0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23c35c0* vf2(u64, u64);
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
struct Unk_23c35c0 {
    Unk_23c35c0(void*, f32, f32, f32, f32, u32, u32, u32);
    u64 _0[0x1];
    Unk_a699a0_Arg1* field_8;
    Unk_23c35c0* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_23c35c0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23c35c0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23c35c0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23c35c0, field_20, 0x20);
struct Unk_a6a880_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23c3958* vf2(u64, u64);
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
struct Unk_23c3958 {
    Unk_23c3958(void*, f32, f32, f32, f32, u32, u32);
    u64 _0[0x1];
    Unk_a6a880_Arg1* field_8;
    Unk_23c3958* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_23c3958, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23c3958, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23c3958, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23c3958, field_20, 0x20);
struct Unk_a6af30_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23c3e60* vf2(u64, u64);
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
struct Unk_a6af30_Locald0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20[0x60];
};
PKMN_OFFSET_ASSERT(Unk_a6af30_Locald0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_a6af30_Locald0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a6af30_Locald0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_a6af30_Locald0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_a6af30_Locald0, field_20, 0x20);
struct Unk_23c3e60 {
    Unk_23c3e60(void*, f32, f32, u32, u32);
    u64 _0[0x1];
    Unk_a6af30_Arg1* field_8;
    Unk_23c3e60* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_23c3e60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23c3e60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23c3e60, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23c3e60, field_20, 0x20);
struct Unk_a6af30_Arg2 {
    u64 _0[0x2];
    u64 field_10;
    u8 _18[0x8];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_a6af30_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_a6af30_Arg2, field_20, 0x20);
void Unk_140bb00(void*);
void Unk_5e2bc0(Unk_239a418*, void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
u64 Unk_a388d0(void*, void*, u64, void*, u64, void*);
void Unk_140bc80(void*, void*, u32);
void Unk_140bd40(void*, void*, u32);
void Unk_9a7220_set(Unk_9a7220*, f32);
void Unk_9a7230_set(Unk_9a7230*, f32);
void Unk_9a7240_set(Unk_9a7240*, f32);
void Unk_140b6b0(void*, void*, u32);
void Unk_140bcf0(void*, void*, s32, u32);
void Unk_965ae0_call(const Unk_965ae0*, void*, u64);
u64 Unk_a66dd0(void*, void*, u64, void*, u64, void*);
u64 Unk_a68020(void*, void*, u64, void*, u64, void*);

// 0x71009f8fa0
void Unk_9f8fa0(void* a0) {
    Unk_9f8fa0_Self* self = static_cast<Unk_9f8fa0_Self*>(a0);
    if (self->field_70 != 0) {
        return;
    }
    if (self->field_18 == nullptr) {
        return;
    }
    Unk_9f8fa0_Self_10* p0;
    for (;;) {
        p0 = self->field_10;
        if (p0->field_180 >= self->field_18->field_180) {
            break;
        }
        Unk_140bb00(p0);
    }
    if (p0->field_188 != 0) {
        self->field_10 = nullptr;
        reinterpret_cast<Unk_9f8fa0_Self_10_48*>(&p0->field_48)->vf3();
        Unk_9f8fa0_Self_18* p1 = self->field_18;
        self->field_18 = nullptr;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_9f8fa0_Self_18_48*>(&p1->field_48)->vf3();
        }
        Unk_9f8fa0_Self_88* p2 = self->field_88;
        if (p2 != nullptr) {
            Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p2), self->field_80);
            Unk_9f8fa0_Self_88* p3 = self->field_88;
            self->field_88 = nullptr;
            if (p3 != nullptr) {
                reinterpret_cast<Unk_9f8fa0_Self_88_48*>(&p3->field_48)->vf3();
            }
        } else {
            self->field_88 = nullptr;
        }
    }
    Unk_9f8fa0_Self_18* p4 = self->field_18;
    if (p4 == nullptr) {
        return;
    }
    Unk_140bb00(p4);
    Unk_140bb00(self->field_18);
}

// 0x71009f9160
void Unk_9f9160(void* a0) {
    Unk_9f9160_Self* self = static_cast<Unk_9f9160_Self*>(a0);
    Unk_9f9160_Self_8_d8* p0 = self->field_8->field_d8;
    u64 v0 = self->field_88->field_190;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v1 = r0->field_80;
    if (v1 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v1] = reinterpret_cast<u64>(p0);
    ++r0->field_80;
    Unk_2438308* r1 = p0->vf2(0x2f0, 0x10);
    if (r1 == nullptr) {
        p0->vf23();
    }
    new (r1) Unk_2438308(p0, v0, reinterpret_cast<u64>(self));
    r1->field_8 = p0;
    r1->field_10 = r1;
    r1->field_18 = 0x2f0;
    r1->field_20 = 0x10;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_9f9160_Self_10_48*>(&r1->field_48)->vf2();
    }
    Unk_2438308* p1 = self->field_10;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_9f9160_Self_10_48*>(&p1->field_48)->vf3();
        self->field_10 = nullptr;
    }
    Unk_9f9160_Self_88* p2 = self->field_88;
    self->field_10 = r1;
    u32 v2 = Unk_2771620;
    u64 v3 = p2->field_190;
    Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{v2});
    u64 v4 = r2->field_80;
    if (v4 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r2)[v4] = reinterpret_cast<u64>(p0);
    ++r2->field_80;
    Unk_2438308* r3 = p0->vf2(0x2f0, 0x10);
    if (r3 == nullptr) {
        p0->vf23();
    }
    new (r3) Unk_2438308(p0, v3, reinterpret_cast<u64>(self->field_20));
    r3->field_8 = p0;
    r3->field_10 = r3;
    r3->field_18 = 0x2f0;
    r3->field_20 = 0x10;
    --r2->field_80;
    if (r3 != nullptr) {
        reinterpret_cast<Unk_9f9160_Self_10_48*>(&r3->field_48)->vf2();
    }
    Unk_2438308* p3 = self->field_18;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_9f9160_Self_10_48*>(&p3->field_48)->vf3();
        self->field_18 = nullptr;
    }
    self->field_18 = r3;
}

// 0x7100a38780
u64 Unk_a38780(void* a0, void* a1) {
    Unk_a38780_Self* self = static_cast<Unk_a38780_Self*>(a0);
    Unk_a38780_Arg1_0** p1_ = static_cast<Unk_a38780_Arg1_0**>(a1);
    void* p0 = self->field_40;
    u64 v0 = self->field_48;
    u64 v1 = self->field_50;
    if (v0 < v1) {
        Unk_a38780_Self_0* p1 = self->field_0;
        u32 v2 = Unk_2771620;
        Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v2});
        u64 v3 = r0->field_80;
        if (v3 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r0)[v3] = reinterpret_cast<u64>(p1);
        u64 v4 = r0->field_80;
        r0->field_80 = v4 + 1;
        Unk_a38780_Arg1_0* p2 = *p1_;
        static_cast<u64*>(p0)[v0] = reinterpret_cast<u64>(p2);
        u64 v5;
        if (p2 != nullptr) {
            u64 r1 = reinterpret_cast<Unk_a38780_Arg1_0_48*>(&p2->field_48)->vf2();
            v5 = r1;
        } else {
            v5 = 0;
        }
        u64 v6 = r0->field_80;
        r0->field_80 = v6 - 1;
        u64 v7 = self->field_48;
        self->field_48 = v7 + 1;
        return v5;
    }
    u64 v8 = self->field_8;
    if (v8 - v1 < v0 + 1 - v1) {
        abort();
    }
    u64 v9 = Unk_Grow(v1);
    u64 v10 = v9 > v8 ? v8 : v9;
    u64 v11 = v0 + 1 > v10 ? v0 + 1 : v10;
    if (v8 < v11) {
        abort();
    }
    Unk_a38780_Self_0* p3 = self->field_0;
    void* p4 = static_cast<Unk_Stride<0x8>*>(p0) + v0;
    void* r2 = p3->vf2(v11 << 3, 8);
    return Unk_a388d0(self, r2, v11, p4, 1, p1_);
}

// 0x7100a3cc70
void Unk_a3cc70(void* a0, void* a1, u64, u32 a3) {
    f32 l0;
    Unk_140bc80(a0, &l0, 1);
    f32 l1;
    Unk_140bc80(a0, &l1, 1);
    f32 l2;
    Unk_140bc80(a0, &l2, 1);
    u8 l3;
    Unk_140bd40(a0, &l3, 1);
    u8 l4;
    Unk_140bd40(a0, &l4, 1);
    u8 l5;
    Unk_140bd40(a0, &l5, 1);
    u8 l6;
    Unk_140bd40(a0, &l6, 1);
    Unk_a3cc70_S0* p0 = reinterpret_cast<Unk_a3cc70_S0*>(
        *reinterpret_cast<u64*>(static_cast<u8*>(a1) + (a3 == 1 ? 0x4c8 : 0x4a8)));
    if (l6 != 0) {
        f32 v0 = p0->field_58;
        f32 v1 = l0;
        l0 = v0 + v1;
        f32 v2 = p0->field_5c;
        f32 v3 = l1;
        l1 = v2 + v3;
        l2 = p0->field_54 + l2;
        f32 v4 = l2;
        f32 v5 = p0->field_54 + v4;
    }
    if (l3 == 0) {
        l0 = p0->field_58;
    }
    if (l4 == 0) {
        l1 = p0->field_5c;
    }
    if (l5 == 0) {
        l2 = p0->field_54;
    }
    Unk_9a7220_set(reinterpret_cast<Unk_9a7220*>(p0), l0);
    Unk_9a7230_set(reinterpret_cast<Unk_9a7230*>(p0), l1);
    Unk_9a7240_set(reinterpret_cast<Unk_9a7240*>(p0), l2);
}

// 0x7100a53760
u64 Unk_a53760(void* a0, Unk_23c4ef0_Owner* a1, const u64*) {
    u64 l0;
    Unk_140b6b0(a0, &l0, 1);
    Unk_a53760_S0 l1;
    Unk_140bcf0(a0, &l1, 0x40, 1);
    u64 l2;
    l2 = l0;
    u64 v0 = Unk_Hash(reinterpret_cast<const char*>(&l1));
    Unk_a53760_Locala0 l3;
    l3.field_0 = v0;
    l3.field_8 = &l1;
    l3.field_10 = 0x3f;
    l3.field_18 = nullptr;
    Unk_965ae0_call(reinterpret_cast<const Unk_965ae0*>(a1), &l2, reinterpret_cast<u64>(&l3));
    Unk_a53760_Locala0_18* p0 = l3.field_18;
    if (p0 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_a53760_Locala0_18_48*>(&p0->field_48)->vf3();
    l3.field_18 = nullptr;
    return r0;
}

// 0x7100a65020
float32x4_t Unk_a65020(void* a0) {
    Unk_a65020_Self_0** self = static_cast<Unk_a65020_Self_0**>(a0);
    return (*self)->field_60;
}

// 0x7100a652c0
float32x4_t Unk_a652c0(void* a0) {
    Unk_a652c0_Self_0** self = static_cast<Unk_a652c0_Self_0**>(a0);
    return (*self)->field_70;
}

// 0x7100a65340
Unk_23c30b8* Unk_New::Unk_a65340(void* a0, void* a1, void* a2, void* a3, void* a4, void* a5) {
    Unk_a65340_Arg1* p1_ = static_cast<Unk_a65340_Arg1*>(a0);
    Unk_a65340_Arg2* p2_ = static_cast<Unk_a65340_Arg2*>(a1);
    f32* p3_ = static_cast<f32*>(a2);
    f32* p4_ = static_cast<f32*>(a3);
    u32* p5_ = static_cast<u32*>(a4);
    u32* p6_ = static_cast<u32*>(a5);
    u32 v0 = Unk_2771620;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v0});
    u64 v1 = r0->field_80;
    if (v1 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v1] = reinterpret_cast<u64>(p1_);
    u64 v2 = r0->field_80;
    r0->field_80 = v2 + 1;
    Unk_23c30b8* r1 = p1_->vf2(0x120, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    Unk_a65340_Locald0 l0;
    l0.field_10 = 0;
    l0.field_18 = 0;
    l0.field_0 = 0;
    l0.field_8 = 0;
    u64 v3 = p2_->field_10;
    if (v3 != 0) {
        reinterpret_cast<void (*)(void*, void*)>(v3)(p2_->field_20, l0.field_20);
        *reinterpret_cast<Unk_Block<0x20>*>(&l0) = *reinterpret_cast<Unk_Block<0x20>*>(p2_);
    }
    f32 v4 = *p3_;
    f32 v5 = *p4_;
    u32 v6 = *p5_;
    u32 v7 = *p6_;
    new (r1) Unk_23c30b8(&l0, v6, v7, v4, v5);
    u64 v8 = l0.field_8;
    if (v8 != 0) {
        void* p0 = l0.field_20;
        l0.field_10 = 0;
        l0.field_18 = 0;
        l0.field_0 = 0;
        l0.field_8 = 0;
        reinterpret_cast<void (*)(void*)>(v8)(p0);
    }
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x120;
    r1->field_20 = 0x10;
    u64 v9 = r0->field_80;
    r0->field_80 = v9 - 1;
    return r1;
}

// 0x7100a65f80
float32x4_t Unk_a65f80(void* a0) {
    Unk_a65f80_Self_0** self = static_cast<Unk_a65f80_Self_0**>(a0);
    return (*self)->field_3d0;
}

// 0x7100a65fc0
float32x4_t Unk_a65fc0(void* a0) {
    Unk_a65fc0_Self_0** self = static_cast<Unk_a65fc0_Self_0**>(a0);
    return (*self)->field_440;
}

// 0x7100a66c80
u64 Unk_a66c80(void* a0, void* a1) {
    Unk_a66c80_Self* self = static_cast<Unk_a66c80_Self*>(a0);
    Unk_a66c80_Arg1_0** p1_ = static_cast<Unk_a66c80_Arg1_0**>(a1);
    void* p0 = self->field_40;
    u64 v0 = self->field_48;
    u64 v1 = self->field_50;
    if (v0 < v1) {
        Unk_a66c80_Self_0* p1 = self->field_0;
        u32 v2 = Unk_2771620;
        Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v2});
        u64 v3 = r0->field_80;
        if (v3 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r0)[v3] = reinterpret_cast<u64>(p1);
        u64 v4 = r0->field_80;
        r0->field_80 = v4 + 1;
        Unk_a66c80_Arg1_0* p2 = *p1_;
        static_cast<u64*>(p0)[v0] = reinterpret_cast<u64>(p2);
        u64 v5;
        if (p2 != nullptr) {
            u64 r1 = reinterpret_cast<Unk_a66c80_Arg1_0_48*>(&p2->field_48)->vf2();
            v5 = r1;
        } else {
            v5 = 0;
        }
        u64 v6 = r0->field_80;
        r0->field_80 = v6 - 1;
        u64 v7 = self->field_48;
        self->field_48 = v7 + 1;
        return v5;
    }
    u64 v8 = self->field_8;
    if (v8 - v1 < v0 + 1 - v1) {
        abort();
    }
    u64 v9 = Unk_Grow(v1);
    u64 v10 = v9 > v8 ? v8 : v9;
    u64 v11 = v0 + 1 > v10 ? v0 + 1 : v10;
    if (v8 < v11) {
        abort();
    }
    Unk_a66c80_Self_0* p3 = self->field_0;
    void* p4 = static_cast<Unk_Stride<0x8>*>(p0) + v0;
    void* r2 = p3->vf2(v11 << 3, 8);
    return Unk_a66dd0(self, r2, v11, p4, 1, p1_);
}

// 0x7100a675b0
float32x4_t Unk_a675b0(void* a0) {
    Unk_a675b0_Self_0** self = static_cast<Unk_a675b0_Self_0**>(a0);
    return (*self)->field_3d0;
}

// 0x7100a675f0
float32x4_t Unk_a675f0(void* a0) {
    Unk_a675f0_Self_0** self = static_cast<Unk_a675f0_Self_0**>(a0);
    return (*self)->field_440;
}

// 0x7100a67ed0
u64 Unk_a67ed0(void* a0, void* a1) {
    Unk_a67ed0_Self* self = static_cast<Unk_a67ed0_Self*>(a0);
    Unk_a67ed0_Arg1_0** p1_ = static_cast<Unk_a67ed0_Arg1_0**>(a1);
    void* p0 = self->field_40;
    u64 v0 = self->field_48;
    u64 v1 = self->field_50;
    if (v0 < v1) {
        Unk_a67ed0_Self_0* p1 = self->field_0;
        u32 v2 = Unk_2771620;
        Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v2});
        u64 v3 = r0->field_80;
        if (v3 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r0)[v3] = reinterpret_cast<u64>(p1);
        u64 v4 = r0->field_80;
        r0->field_80 = v4 + 1;
        Unk_a67ed0_Arg1_0* p2 = *p1_;
        static_cast<u64*>(p0)[v0] = reinterpret_cast<u64>(p2);
        u64 v5;
        if (p2 != nullptr) {
            u64 r1 = reinterpret_cast<Unk_a67ed0_Arg1_0_48*>(&p2->field_48)->vf2();
            v5 = r1;
        } else {
            v5 = 0;
        }
        u64 v6 = r0->field_80;
        r0->field_80 = v6 - 1;
        u64 v7 = self->field_48;
        self->field_48 = v7 + 1;
        return v5;
    }
    u64 v8 = self->field_8;
    if (v8 - v1 < v0 + 1 - v1) {
        abort();
    }
    u64 v9 = Unk_Grow(v1);
    u64 v10 = v9 > v8 ? v8 : v9;
    u64 v11 = v0 + 1 > v10 ? v0 + 1 : v10;
    if (v8 < v11) {
        abort();
    }
    Unk_a67ed0_Self_0* p3 = self->field_0;
    void* p4 = static_cast<Unk_Stride<0x8>*>(p0) + v0;
    void* r2 = p3->vf2(v11 << 3, 8);
    return Unk_a68020(self, r2, v11, p4, 1, p1_);
}

// 0x7100a686e0
float32x4_t Unk_a686e0(void* a0) {
    Unk_a686e0_Self_0** self = static_cast<Unk_a686e0_Self_0**>(a0);
    return (*self)->field_3d0;
}

// 0x7100a68720
float32x4_t Unk_a68720(void* a0) {
    Unk_a68720_Self_0** self = static_cast<Unk_a68720_Self_0**>(a0);
    return (*self)->field_440;
}

// 0x7100a69090
void Unk_a69090(void* a0, void* a1, u64 a2, void* a3, u64 a4, void* a5) {
    Unk_a69090_Self* self = static_cast<Unk_a69090_Self*>(a0);
    Unk_a69090_Arg1_0** p1_ = static_cast<Unk_a69090_Arg1_0**>(a1);
    Unk_a69090_Arg1_0** p3_ = static_cast<Unk_a69090_Arg1_0**>(a3);
    Unk_a69090_Arg1_0** p5_ = static_cast<Unk_a69090_Arg1_0**>(a5);
    Unk_a69090_Arg1_0** p0 = self->field_40;
    Unk_a69090_Arg1_0** p6;
    if (p0 != p3_ && p0 != nullptr) {
        Unk_a69090_Arg1_0** p1 = p1_;
        Unk_a69090_Arg1_0** p2 = p0;
        do {
            u32 v0 = Unk_2771620;
            Unk_a69090_Self_0* p3 = self->field_0;
            Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v0});
            u64 v1 = r0->field_80;
            if (v1 >= 0x10) {
                abort();
            }
            reinterpret_cast<u64*>(r0)[v1] = reinterpret_cast<u64>(p3);
            u64 v2 = r0->field_80;
            r0->field_80 = v2 + 1;
            Unk_a69090_Arg1_0* p4 = *p2;
            Unk_a69090_Arg1_0** p5 = p2 + 1;
            *p2 = nullptr;
            *p1 = p4;
            u64 v3 = r0->field_80;
            r0->field_80 = v3 - 1;
            p6 = p1 + 1;
            p1 = p1 + 1;
            p2 = p5;
        } while (p3_ != p2);
    } else {
        p6 = p1_;
    }
    Unk_a69090_Self_0* p7 = self->field_0;
    u32 v4 = Unk_2771620;
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{v4});
    u64 v5 = r1->field_80;
    if (v5 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v5] = reinterpret_cast<u64>(p7);
    u64 v6 = r1->field_80;
    r1->field_80 = v6 + 1;
    Unk_a69090_Arg1_0* p8 = *p5_;
    *p6 = p8;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_a69090_Arg1_0_48*>(&p8->field_48)->vf2();
    }
    u64 v7 = r1->field_80;
    Unk_a69090_Arg1_0** p9 = &p6[a4];
    r1->field_80 = v7 - 1;
    Unk_a69090_Arg1_0** p21;
    if (p0 != nullptr) {
        u64 v8 = self->field_48;
        Unk_a69090_Arg1_0** p10 = &p0[v8];
        u64 v14;
        Unk_a69090_Arg1_0** p16;
        Unk_a69090_Arg1_0** p17;
        if (p10 != p3_) {
            Unk_a69090_Arg1_0** p11 = p3_;
            Unk_a69090_Arg1_0** p12 = p9;
            do {
                u32 v9 = Unk_2771620;
                Unk_a69090_Self_0* p13 = self->field_0;
                Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{v9});
                u64 v10 = r2->field_80;
                if (v10 >= 0x10) {
                    abort();
                }
                reinterpret_cast<u64*>(r2)[v10] = reinterpret_cast<u64>(p13);
                u64 v11 = r2->field_80;
                r2->field_80 = v11 + 1;
                Unk_a69090_Arg1_0* p14 = *p11;
                Unk_a69090_Arg1_0** p15 = p11 + 1;
                *p11 = nullptr;
                *p12 = p14;
                u64 v12 = r2->field_80;
                r2->field_80 = v12 - 1;
                p11 = p15;
                p12 = p12 + 1;
            } while (p10 != p11);
            u64 v13 = self->field_48;
            v14 = v13;
            p16 = p0;
            p17 = p12;
        } else {
            v14 = v8;
            p16 = p0;
            p17 = p9;
        }
        for (;;) {
            if (v14 == 0) {
                break;
            }
            Unk_a69090_Arg1_0* p18 = *p16;
            u64 v15 = v14 - 1;
            if (p18 != nullptr) {
                reinterpret_cast<Unk_a69090_Arg1_0_48*>(&p18->field_48)->vf3();
                *p16 = nullptr;
                v14 = v15;
                p16 = p16 + 1;
            } else {
                v14 = v15;
                p16 = p16 + 1;
            }
        }
        u64 v16 = self->field_50;
        Unk_a69090_Self_0* p19 = self->field_0;
        void* p20 = self->field_40;
        p19->vf3(p20, v16 << 3, 8);
        p21 = p17;
    } else {
        p21 = p9;
    }
    self->field_40 = p1_;
    self->field_48 = static_cast<s64>(reinterpret_cast<u64>(p21) - reinterpret_cast<u64>(p1_)) >> 3;
    self->field_50 = a2;
}

// 0x7100a69760
Unk_23c3508* Unk_New::Unk_a69760(void* a0, void* a1, void* a2, void* a3, void* a4, void* a5) {
    Unk_a69760_Arg1* p1_ = static_cast<Unk_a69760_Arg1*>(a0);
    void** p2_ = static_cast<void**>(a1);
    f32* p3_ = static_cast<f32*>(a2);
    f32* p4_ = static_cast<f32*>(a3);
    u32* p5_ = static_cast<u32*>(a4);
    u32* p6_ = static_cast<u32*>(a5);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23c3508* r1 = p1_->vf2(0xa8, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    {
        Unk_239a418_Ref<void> l0((*p2_));
        new (r1) Unk_23c3508(&l0, *p3_, *p4_, *p5_, *p6_);
    }
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0xa8;
    r1->field_20 = 8;
    --r0->field_80;
    return r1;
}

// 0x7100a699a0
Unk_23c35c0* Unk_New::Unk_a699a0(void* a0,
                                 void* a1,
                                 void* a2,
                                 void* a3,
                                 void* a4,
                                 void* a5,
                                 void* a6,
                                 u64 a7,
                                 u64 a8) {
    Unk_a699a0_Arg1* p1_ = static_cast<Unk_a699a0_Arg1*>(a0);
    void** p2_ = static_cast<void**>(a1);
    f32* p3_ = static_cast<f32*>(a2);
    f32* p4_ = static_cast<f32*>(a3);
    f32* p5_ = static_cast<f32*>(a4);
    f32* p6_ = static_cast<f32*>(a5);
    u32* p7_ = static_cast<u32*>(a6);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23c35c0* r1 = p1_->vf2(0xc0, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    {
        Unk_239a418_Ref<void> l0((*p2_));
        new (r1) Unk_23c35c0(&l0, *p3_, *p4_, *p5_, *p6_, *p7_, *reinterpret_cast<u32*>(a7),
                             *reinterpret_cast<u32*>(a8));
    }
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0xc0;
    r1->field_20 = 8;
    --r0->field_80;
    return r1;
}

// 0x7100a6a880
Unk_23c3958*
Unk_New::Unk_a6a880(void* a0, void* a1, void* a2, void* a3, void* a4, void* a5, void* a6, u64 a7) {
    Unk_a6a880_Arg1* p1_ = static_cast<Unk_a6a880_Arg1*>(a0);
    void** p2_ = static_cast<void**>(a1);
    f32* p3_ = static_cast<f32*>(a2);
    f32* p4_ = static_cast<f32*>(a3);
    f32* p5_ = static_cast<f32*>(a4);
    f32* p6_ = static_cast<f32*>(a5);
    u32* p7_ = static_cast<u32*>(a6);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23c3958* r1 = p1_->vf2(0xb8, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    {
        Unk_239a418_Ref<void> l0((*p2_));
        new (r1) Unk_23c3958(&l0, *p3_, *p4_, *p5_, *p6_, *p7_, *reinterpret_cast<u32*>(a7));
    }
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0xb8;
    r1->field_20 = 8;
    --r0->field_80;
    return r1;
}

// 0x7100a6af30
Unk_23c3e60* Unk_New::Unk_a6af30(void* a0, void* a1, void* a2, void* a3, void* a4, void* a5) {
    Unk_a6af30_Arg1* p1_ = static_cast<Unk_a6af30_Arg1*>(a0);
    Unk_a6af30_Arg2* p2_ = static_cast<Unk_a6af30_Arg2*>(a1);
    f32* p3_ = static_cast<f32*>(a2);
    f32* p4_ = static_cast<f32*>(a3);
    u32* p5_ = static_cast<u32*>(a4);
    u32* p6_ = static_cast<u32*>(a5);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23c3e60* r1 = p1_->vf2(0x120, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    Unk_a6af30_Locald0 l0;
    l0.field_10 = 0;
    l0.field_18 = 0;
    l0.field_0 = 0;
    l0.field_8 = 0;
    u64 v1 = p2_->field_10;
    if (v1 != 0) {
        reinterpret_cast<void (*)(void*, void*)>(v1)(p2_->field_20, l0.field_20);
        *reinterpret_cast<Unk_Block<0x20>*>(&l0) = *reinterpret_cast<Unk_Block<0x20>*>(p2_);
    }
    new (r1) Unk_23c3e60(&l0, *p3_, *p4_, *p5_, *p6_);
    u64 v2 = l0.field_8;
    if (v2 != 0) {
        void* p0 = l0.field_20;
        l0.field_10 = 0;
        l0.field_18 = 0;
        l0.field_0 = 0;
        l0.field_8 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(p0);
    }
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x120;
    r1->field_20 = 0x10;
    --r0->field_80;
    return r1;
}
