// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_23982a8;
struct Unk_239a418_Allocator;
struct Unk_59b060;
struct Unk_ee72b0_Owner;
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
struct Unk_ed3920_Self_148 {
    u64 _0[0x21];
    void* field_108;
};
PKMN_OFFSET_ASSERT(Unk_ed3920_Self_148, field_108, 0x108);
struct Unk_ed3920_Self {
    u64 _0[0x29];
    Unk_ed3920_Self_148* field_148;
};
PKMN_OFFSET_ASSERT(Unk_ed3920_Self, field_148, 0x148);
struct Unk_ed5100_Self_210_b0;
struct Unk_ed5100_Self_210 {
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
    virtual void vf14(u32, u32);
    u8 _8[0xa8];
    Unk_ed5100_Self_210_b0* field_b0;
};
PKMN_OFFSET_ASSERT(Unk_ed5100_Self_210, field_b0, 0xb0);
struct Unk_ed5100_Self_230_b0;
struct Unk_ed5100_Self_230 {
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
    virtual void vf14(u32, u32);
    u8 _8[0xa8];
    Unk_ed5100_Self_230_b0* field_b0;
};
PKMN_OFFSET_ASSERT(Unk_ed5100_Self_230, field_b0, 0xb0);
struct Unk_ed5100_Self_210_b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed5100_Self_230_b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed5100_Self_218_b0;
struct Unk_ed5100_Self_218 {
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
    virtual void vf14(u32, u32);
    u8 _8[0xa8];
    Unk_ed5100_Self_218_b0* field_b0;
};
PKMN_OFFSET_ASSERT(Unk_ed5100_Self_218, field_b0, 0xb0);
struct Unk_ed5100_Self_238_b0;
struct Unk_ed5100_Self_238 {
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
    virtual void vf14(u32, u32);
    u8 _8[0xa8];
    Unk_ed5100_Self_238_b0* field_b0;
};
PKMN_OFFSET_ASSERT(Unk_ed5100_Self_238, field_b0, 0xb0);
struct Unk_ed5100_Self_218_b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed5100_Self_238_b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed5100_Self_220_b0;
struct Unk_ed5100_Self_220 {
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
    virtual void vf14(u32, u32);
    u8 _8[0xa8];
    Unk_ed5100_Self_220_b0* field_b0;
};
PKMN_OFFSET_ASSERT(Unk_ed5100_Self_220, field_b0, 0xb0);
struct Unk_ed5100_Self_240_b0;
struct Unk_ed5100_Self_240 {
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
    virtual void vf14(u32, u32);
    u8 _8[0xa8];
    Unk_ed5100_Self_240_b0* field_b0;
};
PKMN_OFFSET_ASSERT(Unk_ed5100_Self_240, field_b0, 0xb0);
struct Unk_ed5100_Self_220_b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed5100_Self_240_b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed5100_Self_228_b0;
struct Unk_ed5100_Self_228 {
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
    virtual void vf14(u32, u32);
    u8 _8[0xa8];
    Unk_ed5100_Self_228_b0* field_b0;
};
PKMN_OFFSET_ASSERT(Unk_ed5100_Self_228, field_b0, 0xb0);
struct Unk_ed5100_Self_248_b0;
struct Unk_ed5100_Self_248 {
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
    virtual void vf14(u32, u32);
    u8 _8[0xa8];
    Unk_ed5100_Self_248_b0* field_b0;
};
PKMN_OFFSET_ASSERT(Unk_ed5100_Self_248, field_b0, 0xb0);
struct Unk_ed5100_Self_228_b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed5100_Self_248_b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed5100_Self {
    u64 _0[0x42];
    Unk_ed5100_Self_210* field_210;
    Unk_ed5100_Self_218* field_218;
    Unk_ed5100_Self_220* field_220;
    Unk_ed5100_Self_228* field_228;
    Unk_ed5100_Self_230* field_230;
    Unk_ed5100_Self_238* field_238;
    Unk_ed5100_Self_240* field_240;
    Unk_ed5100_Self_248* field_248;
    u8 _250[0x6f0];
    u8 field_940[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ed5100_Self, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_ed5100_Self, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_ed5100_Self, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_ed5100_Self, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_ed5100_Self, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_ed5100_Self, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_ed5100_Self, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_ed5100_Self, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_ed5100_Self, field_940, 0x940);
struct Unk_ed5100_Self_210_b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed5100_Self_210_b0, field_48, 0x48);
struct Unk_ed5100_Self_230_b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed5100_Self_230_b0, field_48, 0x48);
struct Unk_ed5100_Self_218_b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed5100_Self_218_b0, field_48, 0x48);
struct Unk_ed5100_Self_238_b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed5100_Self_238_b0, field_48, 0x48);
struct Unk_ed5100_Self_220_b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed5100_Self_220_b0, field_48, 0x48);
struct Unk_ed5100_Self_240_b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed5100_Self_240_b0, field_48, 0x48);
struct Unk_ed5100_Self_228_b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed5100_Self_228_b0, field_48, 0x48);
struct Unk_ed5100_Self_248_b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed5100_Self_248_b0, field_48, 0x48);
struct Unk_ed6e00_Self_1d0;
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
    Unk_ed6e00_Self_1d0* Unk_ed9050(void*, void*);
};
struct Unk_ed63d0_Self_f0_b0;
struct Unk_ed63d0_Self_108_130;
struct Unk_23a1fc0 {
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
    virtual void vf14(u32, u32);
    u8 _8[0x40];
    u64 field_48;
    u8 _50[0x60];
    Unk_ed63d0_Self_f0_b0* field_b0;
    u8 _b8[0x78];
    Unk_ed63d0_Self_108_130* field_130;
    u8 _138[0xd0];
    u8 field_208;
};
PKMN_OFFSET_ASSERT(Unk_23a1fc0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23a1fc0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23a1fc0, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_23a1fc0, field_208, 0x208);
struct Unk_ed63d0_Self_130_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed63d0_Self_f0;
struct Unk_ed63d0_Self_108;
struct Unk_ed63d0_Self_138;
struct Unk_ed63d0_Self {
    u64 _0[0xc];
    void* field_60;
    u8 _68[0x88];
    Unk_ed63d0_Self_f0* field_f0;
    u8 _f8[0x10];
    Unk_ed63d0_Self_108* field_108;
    u8 _110[0x20];
    Unk_23a1fc0* field_130;
    Unk_ed63d0_Self_138* field_138;
};
PKMN_OFFSET_ASSERT(Unk_ed63d0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_ed63d0_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_ed63d0_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_ed63d0_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_ed63d0_Self, field_138, 0x138);
struct Unk_ed63d0_Local230 {
    u64 _0[0x3e];
};
struct Unk_ed63d0_Self_f0_b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed63d0_Self_108_130_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed63d0_Self_138_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed63d0_Self_f0_130;
struct Unk_ed63d0_Self_138 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x60];
    Unk_ed63d0_Self_f0_b0* field_b0;
    u8 _b8[0x78];
    Unk_ed63d0_Self_f0_130* field_130;
    u8 _138[0xd0];
    u8 field_208;
};
PKMN_OFFSET_ASSERT(Unk_ed63d0_Self_138, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_ed63d0_Self_138, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_ed63d0_Self_138, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_ed63d0_Self_138, field_208, 0x208);
struct Unk_ed63d0_Self_f0_130_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed63d0_Self_108 {
    u64 _0[0x26];
    Unk_ed63d0_Self_108_130* field_130;
};
PKMN_OFFSET_ASSERT(Unk_ed63d0_Self_108, field_130, 0x130);
struct Unk_ed63d0_Self_f0 {
    u64 _0[0x16];
    Unk_ed63d0_Self_f0_b0* field_b0;
    u8 _b8[0x78];
    Unk_ed63d0_Self_f0_130* field_130;
};
PKMN_OFFSET_ASSERT(Unk_ed63d0_Self_f0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_ed63d0_Self_f0, field_130, 0x130);
struct Unk_ed63d0_Self_f0_b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed63d0_Self_f0_b0, field_48, 0x48);
struct Unk_ed63d0_Self_108_130 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed63d0_Self_108_130, field_48, 0x48);
struct Unk_ed63d0_Self_f0_130 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed63d0_Self_f0_130, field_48, 0x48);
struct Unk_24ba5a8_Data_0_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed6e00_Local230 {
    u64 _0[0x3e];
};
struct Unk_ed6e00_Self_1d0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed6e00_Self_f0;
struct Unk_239e3c0;
struct Unk_ed6e00_Self {
    u64 _0[0xc];
    void* field_60;
    u64 field_68;
    u8 _70[0x60];
    u8 field_d0;
    u8 _d1[0x1f];
    Unk_ed6e00_Self_f0* field_f0;
    u8 _f8[0xd8];
    Unk_ed6e00_Self_1d0* field_1d0;
    Unk_239e3c0* field_1d8;
    u32 field_1e0;
    u8 _1e4[0x4];
    u32 field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_ed6e00_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_ed6e00_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_ed6e00_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_ed6e00_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_ed6e00_Self, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_ed6e00_Self, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_ed6e00_Self, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_ed6e00_Self, field_1e8, 0x1e8);
struct Unk_ed6e00_Self_f0_b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed6e00_Self_f0_b0;
struct Unk_ed6e00_Self_f0_130;
struct Unk_ed6e00_Self_1d0 {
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
    virtual void vf15(void*);
    u8 _8[0x40];
    u64 field_48;
    u8 _50[0x60];
    Unk_ed6e00_Self_f0_b0* field_b0;
    u8 field_b8;
    u8 _b9[0x77];
    Unk_ed6e00_Self_f0_130* field_130;
    u8 _138[0x74];
    u8 field_1ac;
};
PKMN_OFFSET_ASSERT(Unk_ed6e00_Self_1d0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_ed6e00_Self_1d0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_ed6e00_Self_1d0, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_ed6e00_Self_1d0, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_ed6e00_Self_1d0, field_1ac, 0x1ac);
struct Unk_ed6e00_Self_f0_130_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_ed6e00_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239e3c0* vf2(u64, u64);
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
struct Unk_239e3c0 {
    Unk_239e3c0(void*);
    u64 _0[0x1];
    Unk_ed6e00_Arg1* field_8;
    Unk_239e3c0* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
    u8 _50[0x60];
    void* field_b0;
};
PKMN_OFFSET_ASSERT(Unk_239e3c0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_239e3c0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_239e3c0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_239e3c0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_239e3c0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_239e3c0, field_b0, 0xb0);
struct Unk_ed6e00_Self_1d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed6e00_Local420_ {
    u32 field_0;
    u8 _4[0x1ec];
};
PKMN_OFFSET_ASSERT(Unk_ed6e00_Local420_, field_0, 0x0);
struct Unk_24ba5a8_Data_0_88;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x11];
    Unk_24ba5a8_Data_0_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_88, 0x88);
struct Unk_ed6e00_Self_f0 {
    u64 _0[0x16];
    Unk_ed6e00_Self_f0_b0* field_b0;
    u8 _b8[0x78];
    Unk_ed6e00_Self_f0_130* field_130;
};
PKMN_OFFSET_ASSERT(Unk_ed6e00_Self_f0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_ed6e00_Self_f0, field_130, 0x130);
struct Unk_24ba5a8_Data_0_88 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_88, field_48, 0x48);
struct Unk_ed6e00_Self_f0_b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed6e00_Self_f0_b0, field_48, 0x48);
struct Unk_ed6e00_Self_f0_130 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed6e00_Self_f0_130, field_48, 0x48);
struct Unk_2399bf0_Field60;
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
    void* field_8;
    u8 _10[0x38];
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
    Unk_2399bf0(Unk_2399bf0_Field60);
    u8 _58[0x20];
};
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_8, 0x8);
struct Unk_23f7cf8;
struct Unk_23f7d18 : Unk_2399bf0 {
    void vf0();
    Unk_23f7d18(void*, u64);
    Unk_23f7cf8* field_78;
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23f7d18, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23f7d18, field_80, 0x80);
struct Unk_23f7cf8 {
    virtual ~Unk_23f7cf8();
    Unk_23f7cf8(void*, void*, u32);
    Unk_23f7cf8() {}
};
struct Unk_2399bf0_Field60 {
    u32 field_0;
};
PKMN_OFFSET_ASSERT(Unk_2399bf0_Field60, field_0, 0x0);
struct Unk_ede8e0_Self_80;
struct Unk_ede8e0_Self_88;
struct Unk_ede8e0_Self_a0;
struct Unk_ede8e0_Self_a8;
struct Unk_ede8e0_Self_c0;
struct Unk_ede8e0_Self_c8;
struct Unk_ede8e0_Self {
    u64 _0[0x4];
    void* field_20;
    u8 field_28[0x18];
    void* field_40;
    u8 field_48[0x18];
    void* field_60;
    u8 field_68[0x18];
    Unk_ede8e0_Self_80* field_80;
    Unk_ede8e0_Self_88* field_88;
    u64 field_90;
    u64 field_98;
    Unk_ede8e0_Self_a0* field_a0;
    Unk_ede8e0_Self_a8* field_a8;
    u64 field_b0;
    u64 field_b8;
    Unk_ede8e0_Self_c0* field_c0;
    Unk_ede8e0_Self_c8* field_c8;
    u64 field_d0;
    u64 field_d8;
};
PKMN_OFFSET_ASSERT(Unk_ede8e0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_ede8e0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_ede8e0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_ede8e0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_ede8e0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_ede8e0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_ede8e0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_ede8e0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_ede8e0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_ede8e0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_ede8e0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_ede8e0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_ede8e0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_ede8e0_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_ede8e0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_ede8e0_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_ede8e0_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_ede8e0_Self, field_d8, 0xd8);
struct Unk_ede8e0_Self_c0_28_28_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ede8e0_Self_c0_28_28;
struct Unk_ede8e0_Self_c0_28 {
    Unk_ede8e0_Self_c0_28* field_0;
    u8 _8[0x20];
    Unk_ede8e0_Self_c0_28_28* field_28;
};
PKMN_OFFSET_ASSERT(Unk_ede8e0_Self_c0_28, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ede8e0_Self_c0_28, field_28, 0x28);
struct Unk_ede8e0_Self_c0_30 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_ede8e0_Self_c0_10;
struct Unk_ede8e0_Self_c0 {
    u64 field_0;
    u64 field_8;
    Unk_ede8e0_Self_c0_10* field_10;
    u8 _18[0x10];
    Unk_ede8e0_Self_c0_28* field_28;
    Unk_ede8e0_Self_c0_30* field_30;
};
PKMN_OFFSET_ASSERT(Unk_ede8e0_Self_c0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ede8e0_Self_c0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ede8e0_Self_c0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ede8e0_Self_c0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_ede8e0_Self_c0, field_30, 0x30);
struct Unk_ede8e0_Self_c0_10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_ede8e0_Self_c8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_ede8e0_Self_a0_28_28_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ede8e0_Self_a0_28_28;
struct Unk_ede8e0_Self_a0_28 {
    Unk_ede8e0_Self_a0_28* field_0;
    u8 _8[0x20];
    Unk_ede8e0_Self_a0_28_28* field_28;
};
PKMN_OFFSET_ASSERT(Unk_ede8e0_Self_a0_28, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ede8e0_Self_a0_28, field_28, 0x28);
struct Unk_ede8e0_Self_a0_30 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_ede8e0_Self_a0_10;
struct Unk_ede8e0_Self_a0 {
    u64 field_0;
    u64 field_8;
    Unk_ede8e0_Self_a0_10* field_10;
    u8 _18[0x10];
    Unk_ede8e0_Self_a0_28* field_28;
    Unk_ede8e0_Self_a0_30* field_30;
};
PKMN_OFFSET_ASSERT(Unk_ede8e0_Self_a0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ede8e0_Self_a0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ede8e0_Self_a0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ede8e0_Self_a0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_ede8e0_Self_a0, field_30, 0x30);
struct Unk_ede8e0_Self_a0_10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_ede8e0_Self_a8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_ede8e0_Self_80_28_28_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ede8e0_Self_80_28_28;
struct Unk_ede8e0_Self_80_28 {
    Unk_ede8e0_Self_80_28* field_0;
    u8 _8[0x20];
    Unk_ede8e0_Self_80_28_28* field_28;
};
PKMN_OFFSET_ASSERT(Unk_ede8e0_Self_80_28, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ede8e0_Self_80_28, field_28, 0x28);
struct Unk_ede8e0_Self_80_30 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_ede8e0_Self_80_10;
struct Unk_ede8e0_Self_80 {
    u64 field_0;
    u64 field_8;
    Unk_ede8e0_Self_80_10* field_10;
    u8 _18[0x10];
    Unk_ede8e0_Self_80_28* field_28;
    Unk_ede8e0_Self_80_30* field_30;
};
PKMN_OFFSET_ASSERT(Unk_ede8e0_Self_80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ede8e0_Self_80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ede8e0_Self_80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ede8e0_Self_80, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_ede8e0_Self_80, field_30, 0x30);
struct Unk_ede8e0_Self_80_10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_ede8e0_Self_88 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_ede8e0_Self_c0_28_28 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ede8e0_Self_c0_28_28, field_48, 0x48);
struct Unk_ede8e0_Self_a0_28_28 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ede8e0_Self_a0_28_28, field_48, 0x48);
struct Unk_ede8e0_Self_80_28_28 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ede8e0_Self_80_28_28, field_48, 0x48);
struct Unk_ee19e0_Self_78_0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_ee19e0_Self_78_0, field_54, 0x54);
struct Unk_ee19e0_S0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_ee19e0_S0, field_54, 0x54);
struct Unk_ee19e0_Self_78 {
    Unk_ee19e0_Self_78_0* field_0;
    u8 _8[0x8];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_ee19e0_Self_78, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ee19e0_Self_78, field_10, 0x10);
struct Unk_ee19e0_S1 {
    u64 _0[0x2];
    void* field_10;
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_ee19e0_S1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ee19e0_S1, field_18, 0x18);
struct Unk_ee19e0_S2 {
    u64 _0[0x2];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_ee19e0_S2, field_10, 0x10);
struct Unk_ee19e0_Self {
    u64 _0[0xf];
    Unk_ee19e0_Self_78* field_78;
    u8 _80[0x18];
    u8 field_98[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ee19e0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_ee19e0_Self, field_98, 0x98);
struct Unk_ee1d00_Self_78_0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_ee1d00_Self_78_0, field_54, 0x54);
struct Unk_ee1d00_S0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_ee1d00_S0, field_54, 0x54);
struct Unk_ee1d00_Self_78 {
    Unk_ee1d00_Self_78_0* field_0;
    u8 _8[0x8];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_ee1d00_Self_78, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ee1d00_Self_78, field_10, 0x10);
struct Unk_ee1d00_S1 {
    u64 _0[0x2];
    void* field_10;
    void* field_18;
    u8 _20[0x2];
    u8 field_22;
};
PKMN_OFFSET_ASSERT(Unk_ee1d00_S1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ee1d00_S1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_ee1d00_S1, field_22, 0x22);
struct Unk_ee1d00_Self {
    u64 _0[0xf];
    Unk_ee1d00_Self_78* field_78;
    u8 _80[0x18];
    u8 field_98[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ee1d00_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_ee1d00_Self, field_98, 0x98);
struct Unk_ee1e80_Self_78_0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_ee1e80_Self_78_0, field_54, 0x54);
struct Unk_ee1e80_Self_98_0_0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_ee1e80_Self_98_0_0, field_54, 0x54);
struct Unk_ee1e80_Self_78 {
    Unk_ee1e80_Self_78_0* field_0;
    u8 _8[0x8];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_ee1e80_Self_78, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ee1e80_Self_78, field_10, 0x10);
struct Unk_ee1e80_Self_98_0 {
    Unk_ee1e80_Self_98_0_0* field_0;
    u8 _8[0x8];
    void* field_10;
    void* field_18;
    u8 _20[0x2];
    u8 field_22;
};
PKMN_OFFSET_ASSERT(Unk_ee1e80_Self_98_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ee1e80_Self_98_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ee1e80_Self_98_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_ee1e80_Self_98_0, field_22, 0x22);
struct Unk_ee1e80_Self {
    u64 _0[0xf];
    Unk_ee1e80_Self_78* field_78;
    u8 _80[0x18];
    u8 field_98[0x200];
    u8 field_298[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ee1e80_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_ee1e80_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_ee1e80_Self, field_298, 0x298);
struct Unk_ee1e80_Self_98 {
    Unk_ee1e80_Self_98_0* field_0;
    u8 _8[0x18];
};
PKMN_OFFSET_ASSERT(Unk_ee1e80_Self_98, field_0, 0x0);
void Unk_68c490(void*, void*, f32);
void Unk_645d50(void*, void*, void*);
void Unk_698920(void*, void*);
Unk_ed63d0_Local230 Unk_5f32b0(void*);
void Unk_6987b0(void*, void*);
void Unk_682dd0(void*);
Unk_ed63d0_Self_138* Unk_604740(void*, void*, void*);
void Unk_602710(void*, void*);
extern u8 Unk_23f78a0;
Unk_239a418_Ref<void> Unk_ee72b0(const Unk_ee72b0_Owner*);
Unk_ed6e00_Local230 Unk_6829a0(u64);
struct Unk_611bd0_Fields {
    Unk_611bd0_Fields& operator=(Unk_611bd0_Fields&&);
};
inline void Unk_611740(void* self, void* other) {
    *static_cast<Unk_611bd0_Fields*>(self) =
        static_cast<Unk_611bd0_Fields&&>(*static_cast<Unk_611bd0_Fields*>(other));
}
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
u32 Unk_63d6d0(void*, void*);
void* Unk_ee7490(const Unk_ee72b0_Owner*);
u32 Unk_63a9a0(void*, void*, void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern u32 Unk_2771620;
void Unk_eded30(void*, void*);
void Unk_edec40(void*, void*);
void Unk_edeb50(void*, void*);
void Unk_ed09c0(Unk_59b060*, u64, f32);
void Unk_ee19e0(void*, u64, f32);
bool Unk_59b060_check(const Unk_59b060*);
void Unk_59a5c0(Unk_23982a8*, f32);
void Unk_ee1d00(void*, f32);
u32 Unk_59a670(void*);
void Unk_59a6d0(void*, u32, f32);
void Unk_ee1e80(void*, f32);

// 0x7100ed3920
void Unk_ed3920(void* a0, void* a1, f32 a2) {
    Unk_ed3920_Self* self = static_cast<Unk_ed3920_Self*>(a0);
    Unk_68c490(self->field_148->field_108, a1, a2);
}

// 0x7100ed5100
void Unk_ed5100(void* a0) {
    Unk_ed5100_Self* self = static_cast<Unk_ed5100_Self*>(a0);
    void* p0 = self->field_940;
    self->field_210->vf14(0, 0);
    self->field_230->vf14(0, 0);
    Unk_ed5100_Self_210* p1 = self->field_210;
    Unk_ed5100_Self_210_b0* p2 = p1->field_b0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_ed5100_Self_210_b0_48*>(&p2->field_48)->vf3();
        p1->field_b0 = nullptr;
    }
    p1->field_b0 = nullptr;
    Unk_ed5100_Self_230* p3 = self->field_230;
    Unk_ed5100_Self_230_b0* p4 = p3->field_b0;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_ed5100_Self_230_b0_48*>(&p4->field_48)->vf3();
        p3->field_b0 = nullptr;
    }
    p3->field_b0 = nullptr;
    Unk_645d50(self->field_210, p0, p0);
    Unk_645d50(self->field_230, p0, p0);
    self->field_218->vf14(0, 0);
    self->field_238->vf14(0, 0);
    Unk_ed5100_Self_218* p5 = self->field_218;
    Unk_ed5100_Self_218_b0* p6 = p5->field_b0;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_ed5100_Self_218_b0_48*>(&p6->field_48)->vf3();
        p5->field_b0 = nullptr;
    }
    p5->field_b0 = nullptr;
    Unk_ed5100_Self_238* p7 = self->field_238;
    Unk_ed5100_Self_238_b0* p8 = p7->field_b0;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_ed5100_Self_238_b0_48*>(&p8->field_48)->vf3();
        p7->field_b0 = nullptr;
    }
    p7->field_b0 = nullptr;
    Unk_645d50(self->field_218, p0, p0);
    Unk_645d50(self->field_238, p0, p0);
    self->field_220->vf14(0, 0);
    self->field_240->vf14(0, 0);
    Unk_ed5100_Self_220* p9 = self->field_220;
    Unk_ed5100_Self_220_b0* p10 = p9->field_b0;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_ed5100_Self_220_b0_48*>(&p10->field_48)->vf3();
        p9->field_b0 = nullptr;
    }
    p9->field_b0 = nullptr;
    Unk_ed5100_Self_240* p11 = self->field_240;
    Unk_ed5100_Self_240_b0* p12 = p11->field_b0;
    if (p12 != nullptr) {
        reinterpret_cast<Unk_ed5100_Self_240_b0_48*>(&p12->field_48)->vf3();
        p11->field_b0 = nullptr;
    }
    p11->field_b0 = nullptr;
    Unk_645d50(self->field_220, p0, p0);
    Unk_645d50(self->field_240, p0, p0);
    self->field_228->vf14(0, 0);
    self->field_248->vf14(0, 0);
    Unk_ed5100_Self_228* p13 = self->field_228;
    Unk_ed5100_Self_228_b0* p14 = p13->field_b0;
    if (p14 != nullptr) {
        reinterpret_cast<Unk_ed5100_Self_228_b0_48*>(&p14->field_48)->vf3();
        p13->field_b0 = nullptr;
    }
    p13->field_b0 = nullptr;
    Unk_ed5100_Self_248* p15 = self->field_248;
    Unk_ed5100_Self_248_b0* p16 = p15->field_b0;
    if (p16 != nullptr) {
        reinterpret_cast<Unk_ed5100_Self_248_b0_48*>(&p16->field_48)->vf3();
        p15->field_b0 = nullptr;
    }
    p15->field_b0 = nullptr;
    Unk_645d50(self->field_228, p0, p0);
    Unk_645d50(self->field_248, p0, p0);
}

// 0x7100ed63d0
void Unk_ed63d0(void* a0, void* a1) {
    Unk_ed63d0_Self* self = static_cast<Unk_ed63d0_Self*>(a0);
    Unk_23a1fc0* r0 = Unk_New().Create<Unk_23a1fc0>(static_cast<Unk_239a418_Allocator*>(a1));
    if (r0 != nullptr) {
        reinterpret_cast<Unk_ed63d0_Self_130_48*>(&r0->field_48)->vf2();
    }
    Unk_23a1fc0* p0 = self->field_130;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_ed63d0_Self_130_48*>(&p0->field_48)->vf3();
        self->field_130 = nullptr;
    }
    self->field_130 = r0;
    Unk_698920(r0, self->field_60);
    self->field_130->vf14(1, 0);
    Unk_ed63d0_Self_108_130* p1 = self->field_108->field_130;
    Unk_23a1fc0* p2 = self->field_130;
    Unk_ed63d0_Local230 l0 = Unk_5f32b0(p1);
    Unk_6987b0(p2, &l0);
    Unk_682dd0(&l0);
    Unk_ed63d0_Self_f0* p3 = self->field_f0;
    Unk_23a1fc0* p4 = self->field_130;
    Unk_ed63d0_Self_f0_b0* p5 = p3->field_b0;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_ed63d0_Self_f0_b0_48*>(&p5->field_48)->vf2();
    }
    Unk_ed63d0_Self_f0_b0* p6 = p4->field_b0;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_ed63d0_Self_f0_b0_48*>(&p6->field_48)->vf3();
        p4->field_b0 = nullptr;
    }
    p4->field_b0 = p5;
    Unk_ed63d0_Self_108* p7 = self->field_108;
    Unk_23a1fc0* p8 = self->field_130;
    Unk_ed63d0_Self_108_130* p9 = p7->field_130;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_ed63d0_Self_108_130_48*>(&p9->field_48)->vf2();
    }
    Unk_ed63d0_Self_108_130* p10 = p8->field_130;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_ed63d0_Self_108_130_48*>(&p10->field_48)->vf3();
        p8->field_130 = nullptr;
    }
    p8->field_130 = p9;
    self->field_130->field_208 = 1;
    Unk_ed63d0_Self_138* r1 = Unk_604740(&l0, a1, &Unk_23f78a0);
    if (r1 != nullptr) {
        reinterpret_cast<Unk_ed63d0_Self_138_48*>(&r1->field_48)->vf2();
    }
    Unk_ed63d0_Self_138* p11 = self->field_138;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_ed63d0_Self_138_48*>(&p11->field_48)->vf3();
        self->field_138 = nullptr;
    }
    self->field_138 = r1;
    Unk_ed63d0_Self_f0_b0* p12 = self->field_f0->field_b0;
    if (p12 != nullptr) {
        reinterpret_cast<Unk_ed63d0_Self_f0_b0_48*>(&p12->field_48)->vf2();
    }
    Unk_ed63d0_Self_f0_b0* p13 = r1->field_b0;
    if (p13 != nullptr) {
        reinterpret_cast<Unk_ed63d0_Self_f0_b0_48*>(&p13->field_48)->vf3();
        r1->field_b0 = nullptr;
    }
    r1->field_b0 = p12;
    Unk_ed63d0_Self_f0* p14 = self->field_f0;
    Unk_ed63d0_Self_138* p15 = self->field_138;
    Unk_ed63d0_Self_f0_130* p16 = p14->field_130;
    if (p16 != nullptr) {
        reinterpret_cast<Unk_ed63d0_Self_f0_130_48*>(&p16->field_48)->vf2();
    }
    Unk_ed63d0_Self_f0_130* p17 = p15->field_130;
    if (p17 != nullptr) {
        reinterpret_cast<Unk_ed63d0_Self_f0_130_48*>(&p17->field_48)->vf3();
        p15->field_130 = nullptr;
    }
    p15->field_130 = p16;
    self->field_138->field_208 = 1;
    Unk_602710(self->field_60, self->field_138);
}

// 0x7100ed6e00
void Unk_ed6e00(void* a0, void* a1) {
    Unk_ed6e00_Self* self = static_cast<Unk_ed6e00_Self*>(a0);
    Unk_ed6e00_Arg1* p1_ = static_cast<Unk_ed6e00_Arg1*>(a1);
    if (self->field_d0 == 0) {
        return;
    }
    Unk_24ba5a8_Data_0_88* p0 = Unk_24ba5a8->field_88;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_88_48*>(&p0->field_48)->vf2();
    }
    Unk_ed6e00_Local230 l1;
    {
        Unk_239a418_Ref<void> l0 = Unk_ee72b0(reinterpret_cast<const Unk_ee72b0_Owner*>(p0));
        new (&l1) Unk_ed6e00_Local230(Unk_6829a0(reinterpret_cast<u64>(l0.m_ptr)));
    }
    u64 v0 = self->field_68;
    if (v0 != 0) {
        Unk_ed6e00_Local230 l2 = Unk_6829a0(v0);
        Unk_611740(&l1, &l2);
        Unk_682dd0(&l2);
    }
    Unk_ed6e00_Self_1d0* r0 = Unk_New().Unk_ed9050(p1_, const_cast<char*>("FirstResolvePath"));
    if (r0 != nullptr) {
        reinterpret_cast<Unk_ed6e00_Self_1d0_48*>(&r0->field_48)->vf2();
    }
    Unk_ed6e00_Self_1d0* p1 = self->field_1d0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_ed6e00_Self_1d0_48*>(&p1->field_48)->vf3();
        self->field_1d0 = nullptr;
    }
    self->field_1d0 = r0;
    Unk_ed6e00_Self_f0_b0* p2 = self->field_f0->field_b0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_ed6e00_Self_f0_b0_48*>(&p2->field_48)->vf2();
    }
    Unk_ed6e00_Self_f0_b0* p3 = r0->field_b0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_ed6e00_Self_f0_b0_48*>(&p3->field_48)->vf3();
        r0->field_b0 = nullptr;
    }
    r0->field_b0 = p2;
    Unk_ed6e00_Self_f0* p4 = self->field_f0;
    Unk_ed6e00_Self_1d0* p5 = self->field_1d0;
    Unk_ed6e00_Self_f0_130* p6 = p4->field_130;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_ed6e00_Self_f0_130_48*>(&p6->field_48)->vf2();
    }
    Unk_ed6e00_Self_f0_130* p7 = p5->field_130;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_ed6e00_Self_f0_130_48*>(&p7->field_48)->vf3();
        p5->field_130 = nullptr;
    }
    p5->field_130 = p6;
    Unk_602710(self->field_60, self->field_1d0);
    self->field_1d0->field_b8 = 1;
    self->field_1d0->field_1ac = 1;
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v1 = r1->field_80;
    if (v1 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v1] = reinterpret_cast<u64>(p1_);
    ++r1->field_80;
    Unk_239e3c0* r2 = p1_->vf2(0x180, 0x10);
    if (r2 == nullptr) {
        p1_->vf23();
    }
    new (r2) Unk_239e3c0(p1_);
    r2->field_8 = p1_;
    r2->field_10 = r2;
    r2->field_18 = 0x180;
    r2->field_20 = 0x10;
    --r1->field_80;
    if (r2 != nullptr) {
        reinterpret_cast<Unk_ed6e00_Self_1d8_48*>(&r2->field_48)->vf2();
    }
    Unk_239e3c0* p8 = self->field_1d8;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_ed6e00_Self_1d8_48*>(&p8->field_48)->vf3();
        self->field_1d8 = nullptr;
    }
    self->field_1d8 = r2;
    u32 r3 = Unk_63d6d0(r2->field_b0, &l1);
    Unk_239e3c0* p9 = self->field_1d8;
    self->field_1e0 = r3;
    void* r4 = Unk_ee7490(reinterpret_cast<const Unk_ee72b0_Owner*>(p0));
    Unk_ed6e00_Local420_ l3;
    l3.field_0 = 1;
    self->field_1e8 = Unk_63a9a0(p9->field_b0, r4, &l3);
    self->field_1d0->vf15(self->field_1d8);
    Unk_682dd0(&l1);
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_24ba5a8_Data_0_88_48*>(&p0->field_48)->vf3();
}

// 0x7100ede0e0
Unk_23f7d18::Unk_23f7d18(void* a0, u64 a1) : Unk_2399bf0(Unk_2399bf0_Field60{0x80048081}) {
    field_78 = reinterpret_cast<Unk_23f7cf8*>(a1);
    new (reinterpret_cast<Unk_23f7cf8*>(field_80)) Unk_23f7cf8(field_8, a0, 0);
    if (field_78 != nullptr) {
        return;
    }
    field_78 = reinterpret_cast<Unk_23f7cf8*>(field_80);
}

// 0x7100ede8e0
void Unk_ede8e0(void* a0) {
    Unk_ede8e0_Self* self = static_cast<Unk_ede8e0_Self*>(a0);
    new (self) Unk_23f7cf8;
    Unk_ede8e0_Self_c0* p0 = self->field_c0;
    self->field_c0 = nullptr;
    if (p0 != nullptr) {
        Unk_ede8e0_Self_c0_28* p1 = p0->field_28;
        Unk_ede8e0_Self_c0_28* p2 = p1;
        while (p2 != nullptr) {
            Unk_ede8e0_Self_c0_28* p3 = p2->field_0;
            Unk_ede8e0_Self_c0_28_28* p4 = p2->field_28;
            if (p4 != nullptr) {
                reinterpret_cast<Unk_ede8e0_Self_c0_28_28_48*>(&p4->field_48)->vf3();
                p2->field_28 = nullptr;
            }
            p0->field_30->vf3(p2, 0x1b0, 0x10);
            p2 = p3;
        }
        u64 v0 = p0->field_0;
        p0->field_0 = 0;
        if (v0 != 0) {
            p0->field_10->vf3(v0, p0->field_8 << 3, 0x10);
        }
        self->field_c8->vf3(p0, self->field_d0, self->field_d8);
    }
    Unk_ede8e0_Self_a0* p5 = self->field_a0;
    self->field_a0 = nullptr;
    if (p5 != nullptr) {
        Unk_ede8e0_Self_a0_28* p6 = p5->field_28;
        Unk_ede8e0_Self_a0_28* p7 = p6;
        while (p7 != nullptr) {
            Unk_ede8e0_Self_a0_28* p8 = p7->field_0;
            Unk_ede8e0_Self_a0_28_28* p9 = p7->field_28;
            if (p9 != nullptr) {
                reinterpret_cast<Unk_ede8e0_Self_a0_28_28_48*>(&p9->field_48)->vf3();
                p7->field_28 = nullptr;
            }
            p5->field_30->vf3(p7, 0xc0, 8);
            p7 = p8;
        }
        u64 v1 = p5->field_0;
        p5->field_0 = 0;
        if (v1 != 0) {
            p5->field_10->vf3(v1, p5->field_8 << 3, 8);
        }
        self->field_a8->vf3(p5, self->field_b0, self->field_b8);
    }
    Unk_ede8e0_Self_80* p10 = self->field_80;
    self->field_80 = nullptr;
    if (p10 != nullptr) {
        Unk_ede8e0_Self_80_28* p11 = p10->field_28;
        Unk_ede8e0_Self_80_28* p12 = p11;
        while (p12 != nullptr) {
            Unk_ede8e0_Self_80_28* p13 = p12->field_0;
            Unk_ede8e0_Self_80_28_28* p14 = p12->field_28;
            if (p14 != nullptr) {
                reinterpret_cast<Unk_ede8e0_Self_80_28_28_48*>(&p14->field_48)->vf3();
                p12->field_28 = nullptr;
            }
            p10->field_30->vf3(p12, 0xc0, 8);
            p12 = p13;
        }
        u64 v2 = p10->field_0;
        p10->field_0 = 0;
        if (v2 != 0) {
            p10->field_10->vf3(v2, p10->field_8 << 3, 8);
        }
        self->field_88->vf3(p10, self->field_90, self->field_98);
    }
    void* p15 = self->field_60;
    self->field_60 = nullptr;
    if (p15 != nullptr) {
        Unk_eded30(self->field_68, p15);
    }
    void* p16 = self->field_40;
    self->field_40 = nullptr;
    if (p16 != nullptr) {
        Unk_edec40(self->field_48, p16);
    }
    void* p17 = self->field_20;
    self->field_20 = nullptr;
    if (p17 == nullptr) {
        return;
    }
    Unk_edeb50(self->field_28, p17);
}

// 0x7100ee19e0
void Unk_ee19e0(void* a0, u64 a1, f32 a2) {
    Unk_ee19e0_Self* self = static_cast<Unk_ee19e0_Self*>(a0);
    Unk_ee19e0_Self_78_0* p0 = self->field_78->field_0;
    u64 v0;
    if (p0 != nullptr) {
        if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
            Unk_ed09c0(static_cast<Unk_59b060*>(self->field_78->field_10), a1, a2);
            v0 = 0;
        } else {
            v0 = 0;
        }
    } else {
        v0 = 0;
    }
    do {
        Unk_ee19e0_S0* p1 =
            *reinterpret_cast<Unk_ee19e0_S0**>(*reinterpret_cast<u64*>(self->field_98 + v0));
        if (p1 != nullptr) {
            if (__atomic_load_n(&p1->field_54, __ATOMIC_ACQUIRE) != 0) {
                Unk_ee19e0_S1* p2 =
                    reinterpret_cast<Unk_ee19e0_S1*>(*reinterpret_cast<u64*>(self->field_98 + v0));
                void* p3 = p2->field_18;
                if (p3 != nullptr) {
                    Unk_ee19e0(p3, a1, a2);
                } else {
                    void* p4 = p2->field_10;
                    if (p4 != nullptr && Unk_59b060_check(static_cast<const Unk_59b060*>(p4))) {
                        Unk_ed09c0(static_cast<Unk_59b060*>(
                                       reinterpret_cast<Unk_ee19e0_S2*>(
                                           *reinterpret_cast<u64*>(self->field_98 + v0))
                                           ->field_10),
                                   a1, a2);
                    }
                }
            }
        }
        v0 = v0 + 0x20;
    } while (v0 != 0x200);
}

// 0x7100ee1d00
void Unk_ee1d00(void* a0, f32 a1) {
    Unk_ee1d00_Self* self = static_cast<Unk_ee1d00_Self*>(a0);
    Unk_ee1d00_Self_78_0* p0 = self->field_78->field_0;
    u64 v0;
    if (p0 != nullptr) {
        if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
            void* p1 = self->field_78->field_10;
            if (p1 != nullptr) {
                Unk_59a5c0(static_cast<Unk_23982a8*>(p1), a1);
                v0 = 0;
            } else {
                v0 = 0;
            }
        } else {
            v0 = 0;
        }
    } else {
        v0 = 0;
    }
    do {
        Unk_ee1d00_S0* p2 =
            *reinterpret_cast<Unk_ee1d00_S0**>(*reinterpret_cast<u64*>(self->field_98 + v0));
        if (p2 != nullptr) {
            if (__atomic_load_n(&p2->field_54, __ATOMIC_ACQUIRE) != 0) {
                Unk_ee1d00_S1* p3 =
                    reinterpret_cast<Unk_ee1d00_S1*>(*reinterpret_cast<u64*>(self->field_98 + v0));
                if (p3->field_22 != 0) {
                    void* p4 = p3->field_18;
                    if (p4 != nullptr) {
                        Unk_ee1d00(p4, a1);
                    } else {
                        void* p5 = p3->field_10;
                        if (p5 != nullptr) {
                            Unk_59a5c0(static_cast<Unk_23982a8*>(p5), a1);
                        }
                    }
                }
            }
        }
        v0 = v0 + 0x20;
    } while (v0 != 0x200);
}

// 0x7100ee1e80
void Unk_ee1e80(void* a0, f32 a1) {
    Unk_ee1e80_Self* self = static_cast<Unk_ee1e80_Self*>(a0);
    Unk_ee1e80_Self_78_0* p0 = self->field_78->field_0;
    Unk_ee1e80_Self_98* p2;
    if (p0 != nullptr) {
        if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
            void* p1 = self->field_78->field_10;
            if (p1 != nullptr) {
                u32 r0 = Unk_59a670(p1);
                if (r0 != 0) {
                    u32 v0 = 0;
                    do {
                        Unk_59a6d0(self->field_78->field_10, v0, a1);
                        u32 v1 = v0 + 1;
                        v0 = v1;
                    } while (r0 != v0);
                    p2 = reinterpret_cast<Unk_ee1e80_Self_98*>(self->field_98);
                } else {
                    p2 = reinterpret_cast<Unk_ee1e80_Self_98*>(self->field_98);
                }
            } else {
                p2 = reinterpret_cast<Unk_ee1e80_Self_98*>(self->field_98);
            }
        } else {
            p2 = reinterpret_cast<Unk_ee1e80_Self_98*>(self->field_98);
        }
    } else {
        p2 = reinterpret_cast<Unk_ee1e80_Self_98*>(self->field_98);
    }
    do {
        Unk_ee1e80_Self_98_0_0* p3 = p2->field_0->field_0;
        if (p3 != nullptr) {
            if (__atomic_load_n(&p3->field_54, __ATOMIC_ACQUIRE) != 0) {
                Unk_ee1e80_Self_98_0* p4 = p2->field_0;
                if (p4->field_22 != 0) {
                    void* p5 = p4->field_18;
                    if (p5 != nullptr) {
                        Unk_ee1e80(p5, a1);
                    } else {
                        void* p6 = p4->field_10;
                        if (p6 != nullptr) {
                            u32 r1 = Unk_59a670(p6);
                            if (r1 != 0) {
                                u32 v2 = 0;
                                do {
                                    Unk_59a6d0(p2->field_0->field_10, v2, a1);
                                    u32 v3 = v2 + 1;
                                    v2 = v3;
                                } while (r1 != v2);
                            }
                        }
                    }
                }
            }
        }
        p2 = p2 + 1;
    } while (p2 != reinterpret_cast<Unk_ee1e80_Self_98*>(self->field_298));
}
