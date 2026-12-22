// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418;
struct Unk_23c1b18;
struct Unk_960610;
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
struct Unk_Vector {
    float32x4_t value;
};
struct Unk_989260_Self_5c0_350;
struct Unk_989260_Self_5c0 {
    u64 _0[0x6a];
    Unk_989260_Self_5c0_350* field_350;
};
PKMN_OFFSET_ASSERT(Unk_989260_Self_5c0, field_350, 0x350);
struct Unk_989260_Self {
    u64 _0[0xb8];
    Unk_989260_Self_5c0* field_5c0;
};
PKMN_OFFSET_ASSERT(Unk_989260_Self, field_5c0, 0x5c0);
struct Unk_989260_Self_5c0_350 {
    u64 _0[0x37];
    void* field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_989260_Self_5c0_350, field_1b8, 0x1b8);
struct Unk_989260_S0 {
    u64 _0[0xa];
    float32x4_t field_50;
    u8 _60[0xd0];
};
PKMN_OFFSET_ASSERT(Unk_989260_S0, field_50, 0x50);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_239ca40;
struct Unk_989700_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239ca40* vf2(u64, u64);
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
struct Unk_239ca40 {
    Unk_239ca40(void*, u32);
    u64 _0[0x1];
    Unk_989700_Arg1* field_8;
    Unk_239ca40* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_239ca40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_239ca40, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_239ca40, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_239ca40, field_20, 0x20);
struct Unk_9a5380_Self_10;
struct Unk_9a5380_Self_18;
struct Unk_9a5380_Self_130;
struct Unk_9a5380_Self_138;
struct Unk_9a5380_Self_150;
struct Unk_9a5380_Self_158;
struct Unk_9a5380_Self_188;
struct Unk_9a5380_Self_298;
struct Unk_9a5380_Self_3a8;
struct Unk_9a5380_Self_4b8;
struct Unk_9a5380_Self_4d8;
struct Unk_9a5380_Self_4f8;
struct Unk_9a5380_Self_608;
struct Unk_9a5380_Self_710;
struct Unk_9a5380_Self {
    u64 _0[0x2];
    Unk_9a5380_Self_10* field_10;
    Unk_9a5380_Self_18* field_18;
    u64 field_20;
    u32 field_28;
    u8 _2c[0x104];
    Unk_9a5380_Self_130* field_130;
    Unk_9a5380_Self_138* field_138;
    u64 field_140;
    u64 field_148;
    Unk_9a5380_Self_150* field_150;
    Unk_9a5380_Self_158* field_158;
    u64 field_160;
    u64 field_168;
    u8 _170[0x10];
    u8 field_180[0x8];
    Unk_9a5380_Self_188* field_188;
    u64 field_190;
    u64 field_198;
    u64 field_1a0;
    u64 field_1a8;
    u8 field_1b0[0x60];
    u64 field_210;
    u64 field_218;
    u64 field_220;
    u64 field_228;
    u8 field_230[0x60];
    u8 field_290[0x8];
    Unk_9a5380_Self_298* field_298;
    u64 field_2a0;
    u64 field_2a8;
    u64 field_2b0;
    u64 field_2b8;
    u8 field_2c0[0x60];
    u64 field_320;
    u64 field_328;
    u64 field_330;
    u64 field_338;
    u8 field_340[0x60];
    u8 field_3a0[0x8];
    Unk_9a5380_Self_3a8* field_3a8;
    u64 field_3b0;
    u64 field_3b8;
    u64 field_3c0;
    u64 field_3c8;
    u8 field_3d0[0x60];
    u64 field_430;
    u64 field_438;
    u64 field_440;
    u64 field_448;
    u8 field_450[0x60];
    void* field_4b0;
    Unk_9a5380_Self_4b8* field_4b8;
    u64 field_4c0;
    u64 field_4c8;
    void* field_4d0;
    Unk_9a5380_Self_4d8* field_4d8;
    u64 field_4e0;
    u64 field_4e8;
    u8 field_4f0[0x8];
    Unk_9a5380_Self_4f8* field_4f8;
    u64 field_500;
    u64 field_508;
    u64 field_510;
    u64 field_518;
    u8 field_520[0x60];
    u64 field_580;
    u64 field_588;
    u64 field_590;
    u64 field_598;
    u8 field_5a0[0x60];
    u8 field_600[0x8];
    Unk_9a5380_Self_608* field_608;
    u64 field_610;
    u64 field_618;
    u64 field_620;
    u64 field_628;
    u8 field_630[0x60];
    u64 field_690;
    u64 field_698;
    u64 field_6a0;
    u64 field_6a8;
    u8 field_6b0[0x60];
    Unk_9a5380_Self_710* field_710;
};
PKMN_OFFSET_ASSERT(Unk_9a5380_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self, field_298, 0x298);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self, field_320, 0x320);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self, field_328, 0x328);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self, field_338, 0x338);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self, field_3a8, 0x3a8);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self, field_3b8, 0x3b8);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self, field_3c8, 0x3c8);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self, field_430, 0x430);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self, field_438, 0x438);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self, field_440, 0x440);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self, field_448, 0x448);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self, field_450, 0x450);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self, field_4b0, 0x4b0);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self, field_4b8, 0x4b8);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self, field_4c8, 0x4c8);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self, field_4d0, 0x4d0);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self, field_4d8, 0x4d8);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self, field_4e0, 0x4e0);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self, field_4e8, 0x4e8);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self, field_4f0, 0x4f0);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self, field_4f8, 0x4f8);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self, field_500, 0x500);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self, field_508, 0x508);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self, field_510, 0x510);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self, field_518, 0x518);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self, field_520, 0x520);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self, field_580, 0x580);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self, field_588, 0x588);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self, field_590, 0x590);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self, field_598, 0x598);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self, field_5a0, 0x5a0);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self, field_620, 0x620);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self, field_628, 0x628);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self, field_630, 0x630);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self, field_690, 0x690);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self, field_698, 0x698);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self, field_6a0, 0x6a0);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self, field_6a8, 0x6a8);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self, field_6b0, 0x6b0);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self, field_710, 0x710);
struct Unk_9a5380_Self_18_58 {
    u32 _0[0x15];
    u32 field_54;
    u8 _58[0x8];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_9a5380_Self_18_58, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self_18_58, field_60, 0x60);
struct Unk_9a5380_Self_18 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x50];
    Unk_9a5380_Self_18_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_9a5380_Self_18, field_58, 0x58);
struct Unk_9a5380_Self_10_58 {
    u32 _0[0x15];
    u32 field_54;
    u8 _58[0x8];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_9a5380_Self_10_58, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self_10_58, field_60, 0x60);
struct Unk_9a5380_Self_10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_9a5380_Self_10* vf3();
    u8 _8[0x50];
    Unk_9a5380_Self_10_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_9a5380_Self_10, field_58, 0x58);
struct Unk_9a5380_Self_710_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9a5380_Self_608_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9a5380_Self_4f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9a5380_Self_4d8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_9a5380_Self_4b8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_9a5380_Self_3a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9a5380_Self_298_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9a5380_Self_188_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9a5380_Self_150_8;
struct Unk_9a5380_Self_150 {
    u64 _0[0x1];
    Unk_9a5380_Self_150_8* field_8;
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
PKMN_OFFSET_ASSERT(Unk_9a5380_Self_150, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self_150, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self_150, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self_150, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self_150, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self_150, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self_150, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self_150, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self_150, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self_150, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self_150, field_b0, 0xb0);
struct Unk_9a5380_Self_150_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9a5380_Self_158 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_9a5380_Self_130_8;
struct Unk_9a5380_Self_130 {
    u64 _0[0x1];
    Unk_9a5380_Self_130_8* field_8;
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
PKMN_OFFSET_ASSERT(Unk_9a5380_Self_130, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self_130, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self_130, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self_130, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self_130, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self_130, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self_130, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self_130, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self_130, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self_130, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_9a5380_Self_130, field_b0, 0xb0);
struct Unk_9a5380_Self_130_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9a5380_Self_138 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_9a5380_Self_710 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9a5380_Self_710, field_48, 0x48);
struct Unk_9a5380_Self_608 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9a5380_Self_608, field_48, 0x48);
struct Unk_9a5380_Self_4f8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9a5380_Self_4f8, field_48, 0x48);
struct Unk_9a5380_Self_3a8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9a5380_Self_3a8, field_48, 0x48);
struct Unk_9a5380_Self_298 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9a5380_Self_298, field_48, 0x48);
struct Unk_9a5380_Self_188 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9a5380_Self_188, field_48, 0x48);
struct Unk_9a5380_Self_150_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9a5380_Self_150_8, field_48, 0x48);
struct Unk_9a5380_Self_130_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9a5380_Self_130_8, field_48, 0x48);
struct Unk_23c1460 {
    virtual void vf0();
    virtual void vf1();
    Unk_23c1460() {}
};
struct Unk_23c4708 {
    virtual void vf0();
    virtual void vf1();
    Unk_23c4708() {}
};
struct Unk_23c45b0 {
    virtual ~Unk_23c45b0();
    Unk_23c45b0() {}
};
struct Unk_236d3d8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d3d8() {}
};
struct Unk_236d1d8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d1d8() {}
};
struct Unk_9aaa20_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x80];
    float32x4_t field_90;
    f32 field_a0;
    u8 _a4[0x1c];
    u8 field_c0;
    u8 _c1[0x4f];
    u32 field_110;
};
PKMN_OFFSET_ASSERT(Unk_9aaa20_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_9aaa20_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_9aaa20_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_9aaa20_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_9aaa20_Self, field_110, 0x110);
struct Unk_9aaa20_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9aaa20_Local40 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_9aaa20_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_9aaa20_Local40, field_8, 0x8);
struct Unk_9aaa20_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9aaa20_S0, field_48, 0x48);
s32 Unk_612ef0(u64);
float32x4_t Unk_970390(void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_5d99d0(Unk_239a418*, const Unk_239a418_Ref<Unk_23c1b18>&);
extern u32 Unk_2771620;
void Unk_791da0(u64, f32);
void Unk_5e2bc0(Unk_239a418*, void*);
void Unk_682dd0(void*);
extern u64 Unk_24ba4f0;
void* Unk_9abbe0(void*);
void* Unk_9abed0(void*);
u32 Unk_9ac1c0(void*, u32, u32);
void Unk_972af0(void*, u32, void*);
float32x4_t Unk_972c60(void*);
bool Unk_960610_call(Unk_960610*, u64, u32);

// 0x7100989260
bool Unk_989260(void* a0, void*, void* a2) {
    Unk_989260_Self* self = static_cast<Unk_989260_Self*>(a0);
    float32x4_t* p2_ = static_cast<float32x4_t*>(a2);
    Unk_989260_Self_5c0_350* p0 = self->field_5c0->field_350;
    s32 r0 = Unk_612ef0(reinterpret_cast<u64>(p0));
    if (r0 >= 0) {
        void* p1 = p0->field_1b8;
        if (static_cast<u8*>(p1) + static_cast<s64>(r0) * static_cast<s64>(0x130) != nullptr) {
            float32x4_t v0 = static_cast<Unk_989260_S0*>(p1)[r0].field_50;
            *p2_ = v0 + Unk_970390(self);
            return true;
        }
    }
    return false;
}

// 0x7100989700
Unk_239ca40* Unk_989700(void* a0, void* a1, void* a2) {
    Unk_989700_Arg1* p1_ = static_cast<Unk_989700_Arg1*>(a1);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_239ca40* r1 = p1_->vf2(0x570, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_239ca40(a2, 0);
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x570;
    r1->field_20 = 0x10;
    --r0->field_80;
    Unk_5d99d0(static_cast<Unk_239a418*>(a0),
               Unk_239a418_Ref<Unk_23c1b18>(Unk_239a418_Ref<Unk_239ca40>(r1)));
    return r1;
}

// 0x71009a5380
Unk_9a5380_Self_10* Unk_9a5380(void* a0) {
    Unk_9a5380_Self* self = static_cast<Unk_9a5380_Self*>(a0);
    new (self) Unk_23c45b0;
    self->field_20 = 0;
    Unk_9a5380_Self_18* p0 = self->field_18;
    self->field_18 = nullptr;
    if (p0 != nullptr) {
        Unk_9a5380_Self_18_58* p1 = p0->field_58;
        if (__atomic_fetch_sub(&p1->field_54, 1, __ATOMIC_ACQ_REL) == 1) {
            p1->field_60 = 0;
            p0->vf3();
        }
    }
    Unk_9a5380_Self_10* p2 = self->field_10;
    self->field_10 = nullptr;
    if (p2 != nullptr) {
        Unk_9a5380_Self_10_58* p3 = p2->field_58;
        if (__atomic_fetch_sub(&p3->field_54, 1, __ATOMIC_ACQ_REL) == 1) {
            p3->field_60 = 0;
            p2->vf3();
        }
    }
    if (self->field_28 == 0) {
        Unk_791da0(Unk_24ba4f0, 1.0f);
    }
    Unk_9a5380_Self_710* p4 = self->field_710;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_9a5380_Self_710_48*>(&p4->field_48)->vf3();
        self->field_710 = nullptr;
    }
    new (reinterpret_cast<u8*>(self) + 0x600) Unk_23c1460;
    Unk_9a5380_Self_608* p5 = self->field_608;
    if (p5 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p5), self->field_600);
        Unk_9a5380_Self_608* p6 = self->field_608;
        self->field_608 = nullptr;
        if (p6 != nullptr) {
            reinterpret_cast<Unk_9a5380_Self_608_48*>(&p6->field_48)->vf3();
        }
    } else {
        self->field_608 = nullptr;
    }
    u64 v0 = self->field_698;
    if (v0 != 0) {
        void* p7 = self->field_6b0;
        self->field_6a8 = 0;
        self->field_6a0 = 0;
        self->field_698 = 0;
        self->field_690 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p7);
    }
    u64 v1 = self->field_618;
    if (v1 != 0) {
        void* p8 = self->field_630;
        self->field_628 = 0;
        self->field_620 = 0;
        self->field_618 = 0;
        self->field_610 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p8);
    }
    Unk_9a5380_Self_608* p9 = self->field_608;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_9a5380_Self_608_48*>(&p9->field_48)->vf3();
        self->field_608 = nullptr;
    }
    new (reinterpret_cast<u8*>(self) + 0x4f0) Unk_236d3d8;
    Unk_9a5380_Self_4f8* p10 = self->field_4f8;
    if (p10 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p10), self->field_4f0);
        Unk_9a5380_Self_4f8* p11 = self->field_4f8;
        self->field_4f8 = nullptr;
        if (p11 != nullptr) {
            reinterpret_cast<Unk_9a5380_Self_4f8_48*>(&p11->field_48)->vf3();
        }
    } else {
        self->field_4f8 = nullptr;
    }
    u64 v2 = self->field_588;
    if (v2 != 0) {
        void* p12 = self->field_5a0;
        self->field_598 = 0;
        self->field_590 = 0;
        self->field_588 = 0;
        self->field_580 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(p12);
    }
    u64 v3 = self->field_508;
    if (v3 != 0) {
        void* p13 = self->field_520;
        self->field_518 = 0;
        self->field_510 = 0;
        self->field_508 = 0;
        self->field_500 = 0;
        reinterpret_cast<void (*)(void*)>(v3)(p13);
    }
    Unk_9a5380_Self_4f8* p14 = self->field_4f8;
    if (p14 != nullptr) {
        reinterpret_cast<Unk_9a5380_Self_4f8_48*>(&p14->field_48)->vf3();
        self->field_4f8 = nullptr;
    }
    void* p15 = self->field_4d0;
    self->field_4d0 = nullptr;
    if (p15 != nullptr) {
        Unk_682dd0(p15);
        self->field_4d8->vf3(p15, self->field_4e0, self->field_4e8);
    }
    void* p16 = self->field_4b0;
    self->field_4b0 = nullptr;
    if (p16 != nullptr) {
        Unk_682dd0(p16);
        self->field_4b8->vf3(p16, self->field_4c0, self->field_4c8);
    }
    new (reinterpret_cast<u8*>(self) + 0x3a0) Unk_236d1d8;
    Unk_9a5380_Self_3a8* p17 = self->field_3a8;
    if (p17 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p17), self->field_3a0);
        Unk_9a5380_Self_3a8* p18 = self->field_3a8;
        self->field_3a8 = nullptr;
        if (p18 != nullptr) {
            reinterpret_cast<Unk_9a5380_Self_3a8_48*>(&p18->field_48)->vf3();
        }
    } else {
        self->field_3a8 = nullptr;
    }
    u64 v4 = self->field_438;
    if (v4 != 0) {
        void* p19 = self->field_450;
        self->field_448 = 0;
        self->field_440 = 0;
        self->field_438 = 0;
        self->field_430 = 0;
        reinterpret_cast<void (*)(void*)>(v4)(p19);
    }
    u64 v5 = self->field_3b8;
    if (v5 != 0) {
        void* p20 = self->field_3d0;
        self->field_3c8 = 0;
        self->field_3c0 = 0;
        self->field_3b8 = 0;
        self->field_3b0 = 0;
        reinterpret_cast<void (*)(void*)>(v5)(p20);
    }
    Unk_9a5380_Self_3a8* p21 = self->field_3a8;
    if (p21 != nullptr) {
        reinterpret_cast<Unk_9a5380_Self_3a8_48*>(&p21->field_48)->vf3();
        self->field_3a8 = nullptr;
    }
    Unk_9a5380_Self_298* p22 = self->field_298;
    new (reinterpret_cast<u8*>(self) + 0x290) Unk_236d1d8;
    if (p22 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p22), self->field_290);
        Unk_9a5380_Self_298* p23 = self->field_298;
        self->field_298 = nullptr;
        if (p23 != nullptr) {
            reinterpret_cast<Unk_9a5380_Self_298_48*>(&p23->field_48)->vf3();
        }
    } else {
        self->field_298 = nullptr;
    }
    u64 v6 = self->field_328;
    if (v6 != 0) {
        void* p24 = self->field_340;
        self->field_338 = 0;
        self->field_330 = 0;
        self->field_328 = 0;
        self->field_320 = 0;
        reinterpret_cast<void (*)(void*)>(v6)(p24);
    }
    u64 v7 = self->field_2a8;
    if (v7 != 0) {
        void* p25 = self->field_2c0;
        self->field_2b8 = 0;
        self->field_2b0 = 0;
        self->field_2a8 = 0;
        self->field_2a0 = 0;
        reinterpret_cast<void (*)(void*)>(v7)(p25);
    }
    Unk_9a5380_Self_298* p26 = self->field_298;
    if (p26 != nullptr) {
        reinterpret_cast<Unk_9a5380_Self_298_48*>(&p26->field_48)->vf3();
        self->field_298 = nullptr;
    }
    Unk_9a5380_Self_188* p27 = self->field_188;
    new (reinterpret_cast<u8*>(self) + 0x180) Unk_236d3d8;
    if (p27 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p27), self->field_180);
        Unk_9a5380_Self_188* p28 = self->field_188;
        self->field_188 = nullptr;
        if (p28 != nullptr) {
            reinterpret_cast<Unk_9a5380_Self_188_48*>(&p28->field_48)->vf3();
        }
    } else {
        self->field_188 = nullptr;
    }
    u64 v8 = self->field_218;
    if (v8 != 0) {
        void* p29 = self->field_230;
        self->field_228 = 0;
        self->field_220 = 0;
        self->field_218 = 0;
        self->field_210 = 0;
        reinterpret_cast<void (*)(void*)>(v8)(p29);
    }
    u64 v9 = self->field_198;
    if (v9 != 0) {
        void* p30 = self->field_1b0;
        self->field_1a0 = 0;
        self->field_1a8 = 0;
        self->field_190 = 0;
        self->field_198 = 0;
        reinterpret_cast<void (*)(void*)>(v9)(p30);
    }
    Unk_9a5380_Self_188* p31 = self->field_188;
    if (p31 != nullptr) {
        reinterpret_cast<Unk_9a5380_Self_188_48*>(&p31->field_48)->vf3();
        self->field_188 = nullptr;
    }
    Unk_9a5380_Self_150* p32 = self->field_150;
    self->field_150 = nullptr;
    if (p32 != nullptr) {
        Unk_9a5380_Self_150_8* p33 = p32->field_8;
        new (p32) Unk_236d3d8;
        if (p33 != nullptr) {
            Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p33), p32);
            Unk_9a5380_Self_150_8* p34 = p32->field_8;
            p32->field_8 = nullptr;
            if (p34 != nullptr) {
                reinterpret_cast<Unk_9a5380_Self_150_8_48*>(&p34->field_48)->vf3();
            }
        } else {
            p32->field_8 = nullptr;
        }
        u64 v10 = p32->field_98;
        if (v10 != 0) {
            void* p35 = p32->field_b0;
            p32->field_a0 = 0;
            p32->field_a8 = 0;
            p32->field_90 = 0;
            p32->field_98 = 0;
            reinterpret_cast<void (*)(void*)>(v10)(p35);
        }
        u64 v11 = p32->field_18;
        if (v11 != 0) {
            void* p36 = p32->field_30;
            p32->field_20 = 0;
            p32->field_28 = 0;
            p32->field_10 = 0;
            p32->field_18 = 0;
            reinterpret_cast<void (*)(void*)>(v11)(p36);
        }
        Unk_9a5380_Self_150_8* p37 = p32->field_8;
        if (p37 != nullptr) {
            reinterpret_cast<Unk_9a5380_Self_150_8_48*>(&p37->field_48)->vf3();
            p32->field_8 = nullptr;
        }
        self->field_158->vf3(p32, self->field_160, self->field_168);
    }
    Unk_9a5380_Self_130* p38 = self->field_130;
    self->field_130 = nullptr;
    if (p38 != nullptr) {
        new (p38) Unk_23c4708;
        Unk_9a5380_Self_130_8* p39 = p38->field_8;
        if (p39 != nullptr) {
            Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p39), p38);
            Unk_9a5380_Self_130_8* p40 = p38->field_8;
            p38->field_8 = nullptr;
            if (p40 != nullptr) {
                reinterpret_cast<Unk_9a5380_Self_130_8_48*>(&p40->field_48)->vf3();
            }
        } else {
            p38->field_8 = nullptr;
        }
        u64 v12 = p38->field_98;
        if (v12 != 0) {
            void* p41 = p38->field_b0;
            p38->field_a0 = 0;
            p38->field_a8 = 0;
            p38->field_90 = 0;
            p38->field_98 = 0;
            reinterpret_cast<void (*)(void*)>(v12)(p41);
        }
        u64 v13 = p38->field_18;
        if (v13 != 0) {
            void* p42 = p38->field_30;
            p38->field_20 = 0;
            p38->field_28 = 0;
            p38->field_10 = 0;
            p38->field_18 = 0;
            reinterpret_cast<void (*)(void*)>(v13)(p42);
        }
        Unk_9a5380_Self_130_8* p43 = p38->field_8;
        if (p43 != nullptr) {
            reinterpret_cast<Unk_9a5380_Self_130_8_48*>(&p43->field_48)->vf3();
            p38->field_8 = nullptr;
        }
        self->field_138->vf3(p38, self->field_140, self->field_148);
    }
    Unk_9a5380_Self_18* p44 = self->field_18;
    if (p44 != nullptr) {
        Unk_9a5380_Self_18_58* p45 = p44->field_58;
        if (__atomic_fetch_sub(&p45->field_54, 1, __ATOMIC_ACQ_REL) == 1) {
            p45->field_60 = 0;
            p44->vf3();
        }
        self->field_18 = nullptr;
    }
    Unk_9a5380_Self_10* p46 = self->field_10;
    if (p46 == nullptr) {
        return nullptr;
    }
    Unk_9a5380_Self_10_58* p47 = p46->field_58;
    Unk_9a5380_Self_10* p48;
    if (__atomic_fetch_sub(&p47->field_54, 1, __ATOMIC_ACQ_REL) == 1) {
        p47->field_60 = 0;
        Unk_9a5380_Self_10* r0 = p46->vf3();
        p48 = r0;
    } else {
        p48 = p46;
    }
    self->field_10 = nullptr;
    return p48;
}

// 0x71009aaa20
void Unk_9aaa20(void* a0, u32 a1, u32 a2, bool a3) {
    Unk_9aaa20_Self* self = static_cast<Unk_9aaa20_Self*>(a0);
    void* r0 = Unk_9abbe0(self);
    void* p0;
    if (a3 & 1) {
        void* r1 = Unk_9abed0(self);
        p0 = r1;
    } else {
        p0 = r0;
    }
    u32 r2 = Unk_9ac1c0(p0, a1, static_cast<u32>(reinterpret_cast<u64>(p0)));
    self->field_110 = r2;
    Unk_9aaa20_S0* p1;
    if (r2 == 0xff) {
        p1 = nullptr;
    } else {
        Unk_9aaa20_S0* p2 =
            reinterpret_cast<Unk_9aaa20_S0**>(reinterpret_cast<u8*>(self->field_8) + 0x548)[r2];
        if (p2 != nullptr) {
            reinterpret_cast<Unk_9aaa20_S1*>(&p2->field_48)->vf2();
            p1 = p2;
        } else {
            p1 = nullptr;
        }
    }
    Unk_9aaa20_Local40 l0;
    l0.field_0 = 0;
    l0.field_8 = 0;
    u32 v0;
    switch (a2) {
        case 1:
        case 3: {
            v0 = 0xf;
            Unk_972af0(p1, v0, &l0);
            break;
        }
        case 0:
            *reinterpret_cast<float32x4_t*>(&l0) = Unk_970390(p1);
            break;
        case 2: {
            v0 = 6;
            Unk_972af0(p1, v0, &l0);
            break;
        }
    }
    reinterpret_cast<Unk_Vector&>(self->field_90) =
        reinterpret_cast<Unk_Vector&>(*reinterpret_cast<float32x4_t*>(&l0));
    self->field_a0 = vgetq_lane_f32(Unk_972c60(p1), 1);
    u32 v1 = self->field_110;
    if (Unk_960610_call(static_cast<Unk_960610*>(self->field_8), static_cast<u64>(v1), v1)) {
        self->field_c0 = 1;
    }
    if (p1 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_9aaa20_S1*>(&p1->field_48)->vf3();
}
