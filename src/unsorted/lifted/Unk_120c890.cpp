// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_17e9010_Result;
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
        if (other.m_ptr != nullptr)
            Unk_CountOf(other.m_ptr)->vf2();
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
struct Unk_120c890_Result;
struct Unk_120c890_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_120c890_Result* vf2(u64, u64);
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
struct Unk_120c890_Result {
    u64 _0[0x1];
    Unk_120c890_Arg1* field_8;
    Unk_120c890_Result* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x38];
    u16 field_60;
    u16 field_62;
    u8 _64[0x4];
    u64 field_68;
    u8 field_70;
    u8 _71[0x7];
    u64 field_78;
    u64 field_80;
    u8 _88[0x8];
    bool field_90;
    u8 _91[0xf];
    u8 field_a0[0x8];
    u32 field_a8;
    u8 _ac[0x4];
    u64 field_b0;
    u32 field_b8;
    u8 _bc[0x4];
    u64 field_c0;
    u32 field_c8;
    u8 _cc[0x4];
    u64 field_d0;
    u32 field_d8;
    u8 _dc[0x4];
    u64 field_e0;
    u32 field_e8;
    u8 _ec[0x4];
    u64 field_f0;
    u32 field_f8;
    u8 _fc[0x4];
    u64 field_100;
    u32 field_108;
    u8 _10c[0x4];
    u64 field_110;
    u32 field_118;
    u8 _11c[0x4];
    u8 field_120[0xdc];
    bool field_1fc;
    u8 _1fd[0x3];
    u32 field_200;
    bool field_204;
    u8 _205[0x3];
    u32 field_208;
    bool field_20c;
    u8 _20d[0x3];
    u32 field_210;
    bool field_214;
    u8 _215[0xb];
    u32 field_220;
    u8 _224[0xc];
    u8 field_230[0x20];
    u8 field_250[0x20];
    u8 field_270[0x20];
    u8 field_290[0x20];
    u8 field_2b0[0x20];
    u8 field_2d0[0x20];
    u8 field_2f0[0x20];
    u8 field_310[0x20];
    u8 field_330[0x20];
    u32 field_350;
};
PKMN_OFFSET_ASSERT(Unk_120c890_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_120c890_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_120c890_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_120c890_Result, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_120c890_Result, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_120c890_Result, field_62, 0x62);
PKMN_OFFSET_ASSERT(Unk_120c890_Result, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_120c890_Result, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_120c890_Result, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_120c890_Result, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_120c890_Result, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_120c890_Result, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_120c890_Result, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_120c890_Result, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_120c890_Result, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_120c890_Result, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_120c890_Result, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_120c890_Result, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_120c890_Result, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_120c890_Result, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_120c890_Result, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_120c890_Result, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_120c890_Result, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_120c890_Result, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_120c890_Result, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_120c890_Result, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_120c890_Result, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_120c890_Result, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_120c890_Result, field_1fc, 0x1fc);
PKMN_OFFSET_ASSERT(Unk_120c890_Result, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_120c890_Result, field_204, 0x204);
PKMN_OFFSET_ASSERT(Unk_120c890_Result, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_120c890_Result, field_20c, 0x20c);
PKMN_OFFSET_ASSERT(Unk_120c890_Result, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_120c890_Result, field_214, 0x214);
PKMN_OFFSET_ASSERT(Unk_120c890_Result, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_120c890_Result, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_120c890_Result, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_120c890_Result, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_120c890_Result, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_120c890_Result, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_120c890_Result, field_2d0, 0x2d0);
PKMN_OFFSET_ASSERT(Unk_120c890_Result, field_2f0, 0x2f0);
PKMN_OFFSET_ASSERT(Unk_120c890_Result, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_120c890_Result, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_120c890_Result, field_350, 0x350);
struct Unk_239a418_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    void vf0();
    Unk_239a418();
    u8 _58[0x8];
};
struct Unk_New {
    Unk_120c890_Result* Unk_120c890(void*, void*, void*, void*, void*);
};
struct Unk_2423578_Parent : Unk_239a418 {
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    void vf0();
    Unk_2423578_Parent(u16);
    u16 field_60;
    u16 field_62;
    u8 _64[0x4];
};
PKMN_OFFSET_ASSERT(Unk_2423578_Parent, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2423578_Parent, field_62, 0x62);
struct Unk_2423578 : Unk_2423578_Parent {
    void vf0();
    Unk_2423578(u16, u64, u8, u64);
    u64 field_68;
    u8 field_70;
    u8 _71[0x7];
    u64 field_78;
    u64 field_80;
    u8 _88[0x8];
    bool field_90;
    u8 _91[0xf];
    u8 field_a0[0x8];
    u32 field_a8;
    u8 _ac[0x4];
    u64 field_b0;
    u32 field_b8;
    u8 _bc[0x4];
    u64 field_c0;
    u32 field_c8;
    u8 _cc[0x4];
    u64 field_d0;
    u32 field_d8;
    u8 _dc[0x4];
    u64 field_e0;
    u32 field_e8;
    u8 _ec[0x4];
    u64 field_f0;
    u32 field_f8;
    u8 _fc[0x4];
    u64 field_100;
    u32 field_108;
    u8 _10c[0x4];
    u64 field_110;
    u32 field_118;
    u8 _11c[0x4];
    u8 field_120[0xdc];
    bool field_1fc;
    u8 _1fd[0x3];
    u32 field_200;
    bool field_204;
    u8 _205[0x3];
    u32 field_208;
    bool field_20c;
    u8 _20d[0x3];
    u32 field_210;
    bool field_214;
    u8 _215[0xb];
    u32 field_220;
    u8 _224[0xc];
    u8 field_230[0x20];
    u8 field_250[0x20];
    u8 field_270[0x20];
    u8 field_290[0x20];
    u8 field_2b0[0x20];
    u8 field_2d0[0x20];
    u8 field_2f0[0x20];
    u8 field_310[0x20];
    u8 field_330[0x20];
    u32 field_350;
};
PKMN_OFFSET_ASSERT(Unk_2423578, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2423578, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_2423578, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_2423578, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2423578, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_2423578, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_2423578, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_2423578, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_2423578, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_2423578, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_2423578, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_2423578, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_2423578, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_2423578, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_2423578, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_2423578, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_2423578, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_2423578, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_2423578, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_2423578, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_2423578, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_2423578, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_2423578, field_1fc, 0x1fc);
PKMN_OFFSET_ASSERT(Unk_2423578, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_2423578, field_204, 0x204);
PKMN_OFFSET_ASSERT(Unk_2423578, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_2423578, field_20c, 0x20c);
PKMN_OFFSET_ASSERT(Unk_2423578, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_2423578, field_214, 0x214);
PKMN_OFFSET_ASSERT(Unk_2423578, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_2423578, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_2423578, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_2423578, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_2423578, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_2423578, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_2423578, field_2d0, 0x2d0);
PKMN_OFFSET_ASSERT(Unk_2423578, field_2f0, 0x2f0);
PKMN_OFFSET_ASSERT(Unk_2423578, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_2423578, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_2423578, field_350, 0x350);
extern u32 Unk_2771620;
extern "C" void* memset(void*, int, unsigned long);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
struct Unk_2771620_Scope {
    struct Stack {
        void* items[16];
        u64 count;
    };
    explicit Unk_2771620_Scope(void* allocator)
        : m_stack(reinterpret_cast<Stack*>(nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620}))) {
        if (m_stack->count >= 16)
            abort();
        m_stack->items[m_stack->count] = allocator;
        m_stack->count++;
    }
    ~Unk_2771620_Scope() { m_stack->count--; }
    Stack* m_stack;
};
inline Unk_2423578_Parent::Unk_2423578_Parent(u16 v0) : Unk_239a418() {
    field_60 = 0;
    field_62 = v0;
}

inline Unk_2423578::Unk_2423578(u16 v0, u64 v1, u8 v2, u64 v3) : Unk_2423578_Parent(v0) {
    field_68 = v1;
    field_70 = v2;
    field_78 = 0;
    field_80 = v3;
    field_90 = false;
    memset(field_a0, 0, 0x2b0);
    field_a8 = static_cast<u32>(-1);
    field_b8 = static_cast<u32>(-1);
    field_c8 = static_cast<u32>(-1);
    field_d8 = static_cast<u32>(-1);
    field_e8 = static_cast<u32>(-1);
    field_f8 = static_cast<u32>(-1);
    field_108 = static_cast<u32>(-1);
    field_118 = static_cast<u32>(-1);
    field_b0 = 0;
    field_c0 = 0;
    field_d0 = 0;
    field_e0 = 0;
    field_f0 = 0;
    field_100 = 0;
    field_110 = 0;
    memset(field_120, 0, 0xc4);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(reinterpret_cast<Unk_120c890_Result*>(this)) +
                            0x1e4) = 0x100000002;
    field_200 = 0;
    field_204 = false;
    field_208 = 0;
    field_20c = false;
    field_210 = 0;
    field_214 = false;
    field_220 = 0;
    memset(field_230, 0, 0x14);
    memset(field_250, 0, 0x14);
    memset(field_270, 0, 0x14);
    memset(field_290, 0, 0x14);
    memset(field_2b0, 0, 0x14);
    memset(field_2d0, 0, 0x14);
    memset(field_2f0, 0, 0x14);
    memset(field_310, 0, 0x14);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(reinterpret_cast<Unk_120c890_Result*>(this)) +
                            0x1ec) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(reinterpret_cast<Unk_120c890_Result*>(this)) +
                            0x1f4) = 0;
    field_350 = 0x3c;
    field_1fc = false;
    memset(field_330, 0, 0x14);
}

// 0x710120c890
Unk_120c890_Result* Unk_New::Unk_120c890(void* a0, void* a1, void* a2, void* a3, void* a4) {
    Unk_120c890_Arg1* p1_ = static_cast<Unk_120c890_Arg1*>(a0);
    u16* p2_ = static_cast<u16*>(a1);
    u64* p3_ = static_cast<u64*>(a2);
    u8* p4_ = static_cast<u8*>(a3);
    u64* p5_ = static_cast<u64*>(a4);
    Unk_120c890_Result* r0;
    {
        Unk_2771620_Scope s0(p1_);
        r0 = p1_->vf2(0x360, 0x10);
        if (r0 == nullptr) {
            p1_->vf23();
        }
        u16 v0 = *p2_;
        u64 v1 = *p3_;
        u8 v2 = *p4_;
        u64 v3 = *p5_;
        new (r0) Unk_2423578(v0, v1, v2, v3);
        r0->field_8 = p1_;
        r0->field_10 = r0;
        r0->field_18 = 0x360;
        r0->field_20 = 0x10;
    }
    return r0;
}
