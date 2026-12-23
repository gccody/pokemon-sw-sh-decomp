// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_239a418_Allocator;
struct Unk_7c20_Interface;
struct Unk_f17920;
template <typename>
struct Unk_239a418_Ref;
template <typename>
struct Unk_2771620_Allocator;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
namespace std {
inline namespace __1 {
template <typename, typename>
struct vector;
}
}  // namespace std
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
struct Unk_10f63a0_Self_8;
struct Unk_236d378 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d378();
    Unk_10f63a0_Self_8* field_8;
    u8 field_10[0x28];
    u64 field_38;
    u32 field_40;
    u8 _44[0x4];
};
PKMN_OFFSET_ASSERT(Unk_236d378, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_236d378, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_236d378, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_236d378, field_40, 0x40);
struct Unk_2417d60;
struct Unk_10f63a0_Self_348;
struct Unk_2418218;
struct Unk_2417bd8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
};
struct Unk_2417bd8 : Unk_236d378, Unk_2417bd8_48 {
    virtual void vf2();
    virtual void vf3();
    void vf0();
    Unk_2417bd8();
    bool field_50;
    u8 _51[0xf];
    bool field_60;
    u8 _61[0x23];
    bool field_84;
    u8 _85[0x2f];
    bool field_b4;
    u8 _b5[0x4f];
    bool field_104;
    u8 _105[0x4f];
    bool field_154;
    u8 _155[0xb];
    bool field_160;
    u8 _161[0x2f];
    bool field_190;
    u8 _191[0x3];
    u8 field_194[0x4];
    u8 field_198[0xc];
    u8 field_1a4[0xc];
    Unk_10f63a0_Self_8* field_1b0;
    u64 field_1b8;
    u32 field_1c0;
    u8 _1c4[0x4];
    bool field_1c8;
    u8 _1c9[0x7];
    bool field_1d0;
    u8 _1d1[0xaf];
    bool field_280;
    u8 _281[0x4f];
    bool field_2d0;
    u8 _2d1[0xf];
    bool field_2e0;
    u8 _2e1[0x2f];
    Unk_2417d60* field_310;
    u8 field_318[0x18];
    Unk_10f63a0_Self_8* field_330;
    u64 field_338;
    u32 field_340;
    u8 _344[0x4];
    Unk_10f63a0_Self_348* field_348;
    Unk_2418218* field_350;
};
PKMN_OFFSET_ASSERT(Unk_2417bd8, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_2417bd8, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2417bd8, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_2417bd8, field_b4, 0xb4);
PKMN_OFFSET_ASSERT(Unk_2417bd8, field_104, 0x104);
PKMN_OFFSET_ASSERT(Unk_2417bd8, field_154, 0x154);
PKMN_OFFSET_ASSERT(Unk_2417bd8, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_2417bd8, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_2417bd8, field_194, 0x194);
PKMN_OFFSET_ASSERT(Unk_2417bd8, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_2417bd8, field_1a4, 0x1a4);
PKMN_OFFSET_ASSERT(Unk_2417bd8, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_2417bd8, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_2417bd8, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_2417bd8, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_2417bd8, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_2417bd8, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_2417bd8, field_2d0, 0x2d0);
PKMN_OFFSET_ASSERT(Unk_2417bd8, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_2417bd8, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_2417bd8, field_318, 0x318);
PKMN_OFFSET_ASSERT(Unk_2417bd8, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_2417bd8, field_338, 0x338);
PKMN_OFFSET_ASSERT(Unk_2417bd8, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_2417bd8, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_2417bd8, field_350, 0x350);
struct Unk_10f63a0_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_2417d60* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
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
struct Unk_2417d60 {
    Unk_2417d60(u64);
    u64 _0[0x1];
    Unk_10f63a0_Self_8* field_8;
    Unk_2417d60* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2417d60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2417d60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2417d60, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2417d60, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2417d60, field_48, 0x48);
struct Unk_10f63a0_Self_310_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_10f63a0_Self_348 {
    u64 _0[0x1];
    Unk_10f63a0_Self_8* field_8;
    Unk_10f63a0_Self_348* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_10f63a0_Self_348, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_10f63a0_Self_348, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_10f63a0_Self_348, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_10f63a0_Self_348, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_10f63a0_Self_348, field_48, 0x48);
struct Unk_10f63a0_Self_348_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_2418218 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2418218, field_48, 0x48);
struct Unk_10f63a0_Self_350_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_2417dc8 {
    virtual void vf0();
    Unk_2417dc8(u64);
    Unk_10f63a0_Self_8* field_8;
    Unk_2417dc8* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u8 field_48[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2417dc8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2417dc8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2417dc8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2417dc8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2417dc8, field_48, 0x48);
template <>
struct std::__1::vector<Unk_f17920, Unk_2771620_Allocator<Unk_f17920>> {
    void reserve(u64);
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
extern u32 Unk_2771620;
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_10f88c0(void*, void*);
void Unk_5cf9c0(Unk_7c20_Interface*);
extern u8 Unk_27e4f80;
extern Unk_2417dc8* Unk_27e4f70;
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
inline Unk_236d378::Unk_236d378() {
    field_38 = 0;
    field_40 = 0;
    memset(field_10, 0, 0x24);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    Unk_10f63a0_Self_8* p1;
    if (r0 != nullptr) {
        u64 v0 = r0->field_80;
        if (v0 != 0) {
            Unk_10f63a0_Self_8* p0 =
                reinterpret_cast<Unk_10f63a0_Self_8**>(reinterpret_cast<u8*>(r0) - 0x8)[v0];
            p1 = p0;
        } else {
            p1 = nullptr;
        }
    } else {
        p1 = nullptr;
    }
    field_8 = p1;
    Unk_27e4f80 = 1;
}

// 0x71010f63a0
Unk_2417bd8::Unk_2417bd8() : Unk_236d378() {
    Unk_10f63a0_Self_8* p1 = field_8;
    field_50 = false;
    field_60 = false;
    field_84 = false;
    field_b4 = false;
    field_104 = false;
    field_154 = false;
    field_160 = false;
    field_190 = false;
    memset(field_1a4, 0, 0xc);
    memset(field_194, 0, 0x10);
    field_1b0 = p1;
    field_1b8 = 0;
    field_1c0 = 0;
    field_1c8 = false;
    field_1d0 = false;
    field_280 = false;
    field_2d0 = false;
    field_2e0 = false;
    void* p2;
    Unk_2417d60* r1;
    {
        Unk_2771620_Scope s0(p1);
        p2 = &field_310;
        r1 = p1->vf2(0xf8, 8);
        if (r1 == nullptr) {
            p1->vf23();
        }
        new (r1) Unk_2417d60(0x32);
        r1->field_8 = p1;
        r1->field_10 = r1;
        r1->field_18 = 0xf8;
        r1->field_20 = 8;
    }
    field_310 = r1;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_10f63a0_Self_310_48*>(&r1->field_48)->vf2();
    }
    Unk_10f63a0_Self_8* p3 = field_8;
    memset(reinterpret_cast<std::__1::vector<Unk_f17920, Unk_2771620_Allocator<Unk_f17920>>*>(
               field_318),
           0, 0x18);
    field_330 = p3;
    field_338 = 0;
    field_340 = 0;
    Unk_10f63a0_Self_348* r2;
    {
        Unk_2771620_Scope s1(p3);
        r2 = reinterpret_cast<Unk_10f63a0_Self_348*>(p3->vf2(0x68, 8));
        if (r2 == nullptr) {
            p3->vf23();
        }
        Unk_10f88c0(r2, p2);
        r2->field_8 = p3;
        r2->field_10 = r2;
        r2->field_18 = 0x68;
        r2->field_20 = 8;
    }
    if (r2 != nullptr) {
        reinterpret_cast<Unk_10f63a0_Self_348_48*>(&r2->field_48)->vf2();
    }
    field_348 = r2;
    Unk_2418218* r3 =
        Unk_New().Create<Unk_2418218>(reinterpret_cast<Unk_239a418_Allocator*>(field_8));
    if (r3 != nullptr) {
        reinterpret_cast<Unk_10f63a0_Self_350_48*>(&r3->field_48)->vf2();
    }
    field_350 = r3;
    Unk_10f63a0_Self_8* p4 = field_8;
    std::__1::vector<Unk_f17920, Unk_2771620_Allocator<Unk_f17920>>* p5;
    Unk_2417dc8* r4;
    {
        Unk_2771620_Scope s2(p4);
        p5 = reinterpret_cast<std::__1::vector<Unk_f17920, Unk_2771620_Allocator<Unk_f17920>>*>(
            field_318);
        r4 = reinterpret_cast<Unk_2417dc8*>(p4->vf2(0x3e8, 8));
        if (r4 == nullptr) {
            p4->vf23();
        }
        new (r4) Unk_2417dc8(5);
        r4->field_8 = p4;
        r4->field_10 = r4;
        r4->field_18 = 0x3e8;
        r4->field_20 = 8;
    }
    Unk_2417dc8* p6 = Unk_27e4f70;
    Unk_27e4f70 = r4;
    if (p6 != nullptr) {
        Unk_10f63a0_Self_8* p7 = p6->field_8;
        void* p8 = p6->field_10;
        u64 v1 = p6->field_18;
        u64 v2 = p6->field_20;
        p6->vf0();
        p7->vf3(p8, v1, v2);
    }
    Unk_2417dc8* p9 = Unk_27e4f70;
    Unk_5cf9c0(static_cast<Unk_7c20_Interface*>(p9 == nullptr ? nullptr
                                                              : static_cast<void*>(p9->field_48)));
    reinterpret_cast<std::__1::vector<Unk_f17920, Unk_2771620_Allocator<Unk_f17920>>*>(field_198)
        ->reserve(0x64);
    p5->reserve(5);
}
