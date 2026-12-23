// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_17e9010_Result;
struct Unk_23a3a80;
struct Unk_6bab40;
struct Unk_6be8b0_Target;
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
struct Unk_6b92c0_Self_8;
struct Unk_6b92c0_Self_18;
struct Unk_6b92c0_Self_50;
struct Unk_23a3638 {
    bool Unk_6b92c0();
    u64 _0[0x1];
    Unk_6b92c0_Self_8* field_8;
    u8 field_10;
    u8 _11[0x7];
    Unk_6b92c0_Self_18* field_18;
    u64* field_20;
    u64* field_28;
    u8 _30[0x20];
    Unk_6b92c0_Self_50* field_50;
    Unk_6b92c0_Self_50* field_58;
    Unk_6b92c0_Self_50* field_60;
    u64 field_68;
    u8 _70[0x10];
    bool field_80;
};
PKMN_OFFSET_ASSERT(Unk_23a3638, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a3638, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a3638, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a3638, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23a3638, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_23a3638, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_23a3638, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_23a3638, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23a3638, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23a3638, field_80, 0x80);
struct Unk_6b92c0_Local70 {
    u64 field_0;
    u16 field_8;
    bool field_a;
    u8 _b[0x1];
    u16 field_c;
    u8 _e[0x2];
};
PKMN_OFFSET_ASSERT(Unk_6b92c0_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6b92c0_Local70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6b92c0_Local70, field_a, 0xa);
PKMN_OFFSET_ASSERT(Unk_6b92c0_Local70, field_c, 0xc);
template <>
struct std::__1::vector<Unk_6bab40, Unk_2771620_Allocator<Unk_6bab40>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
};
struct Unk_6b92c0_Self_50 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_6b92c0_Self_50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6b92c0_Self_50, field_8, 0x8);
struct Unk_6b92c0_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_6b92c0_Self_18* vf2(u64, u64);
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
struct Unk_6b92c0_Self_18 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<void> vf2();
    Unk_6b92c0_Self_8* field_8;
    Unk_6b92c0_Self_18* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
    u8 _50[0x10];
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u8 _80[0x60];
    u8 field_e0[0x80];
    u16 field_160;
    u8 _162[0x6];
    Unk_23a3638* field_168;
};
PKMN_OFFSET_ASSERT(Unk_6b92c0_Self_18, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6b92c0_Self_18, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_6b92c0_Self_18, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_6b92c0_Self_18, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_6b92c0_Self_18, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_6b92c0_Self_18, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_6b92c0_Self_18, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_6b92c0_Self_18, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_6b92c0_Self_18, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_6b92c0_Self_18, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_6b92c0_Self_18, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_6b92c0_Self_18, field_168, 0x168);
struct Unk_6b92c0_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_27fc0a8_Data_0 {
    u64 _0[0x1e];
    u64 field_f0;
};
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_f0, 0xf0);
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
struct Unk_23a3660_Parent : Unk_239a418 {
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    void vf0();
    Unk_23a3660_Parent(u8);
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u8 _80[0x60];
    u8 field_e0[0x80];
    u16 field_160;
    u8 _162[0x6];
    Unk_23a3638* field_168;
};
PKMN_OFFSET_ASSERT(Unk_23a3660_Parent, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23a3660_Parent, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23a3660_Parent, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23a3660_Parent, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23a3660_Parent, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_23a3660_Parent, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_23a3660_Parent, field_168, 0x168);
struct Unk_23a3660 : Unk_23a3660_Parent {
    void vf0();
    Unk_23a3660(u8);
};
extern u32 Unk_2771620;
void Unk_6be8b0(Unk_23a3a80*, const Unk_6be8b0_Target&, bool);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern void* Unk_2778c08;
extern Unk_27fc0a8_Data_0* Unk_27fc0a8;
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
inline Unk_23a3660_Parent::Unk_23a3660_Parent(u8 v2) : Unk_239a418() {
    field_60 = 0;
    field_68 = 0;
    field_70 = 0;
    field_78 = 0;
    field_160 = v2;
    memset(field_e0, 0, 0x20);
    field_168 = nullptr;
}

inline Unk_23a3660::Unk_23a3660(u8 v2) : Unk_23a3660_Parent(v2) {}

// 0x71006b92c0
bool Unk_23a3638::Unk_6b92c0() {
    void* p0 = Unk_2778c08;
    Unk_27fc0a8_Data_0* p1 = Unk_27fc0a8;
    if (p0 == nullptr || p1 == nullptr || p1->field_f0 == 0) {
        return false;
    }
    Unk_6b92c0_Self_50* p2 = field_50;
    u64* p3 = field_20;
    u64* p4 = field_28;
    field_58 = p2;
    field_80 = false;
    if (p3 != p4) {
        u64* p5 = p3;
        do {
            Unk_6b92c0_Local70 l0;
            {
                l0.field_0 = *p5;
                l0.field_8 = 0;
                l0.field_a = false;
                l0.field_c = 0x1e;
                Unk_6b92c0_Self_50* p6 = field_60;
                Unk_6b92c0_Self_50* p7 = field_58;
                if (p7 < p6) {
                    {
                        Unk_2771620_Scope s0(reinterpret_cast<void*>(field_68));
                        u64 v0 = l0.field_0;
                        u64 v1 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x8);
                        p7->field_0 = v0;
                        p7->field_8 = v1;
                    }
                    ++field_58;
                } else {
                    reinterpret_cast<
                        std::__1::vector<Unk_6bab40, Unk_2771620_Allocator<Unk_6bab40>>*>(&field_50)
                        ->__push_back_slow_path<const Unk_6bab40&>(
                            *reinterpret_cast<Unk_6bab40*>(&l0));
                }
            }
            p5 = p5 + 1;
        } while (p4 != p5);
    }
    Unk_6b92c0_Self_8* p8 = field_8;
    Unk_6b92c0_Self_18* r0;
    Unk_6b92c0_Self_18_48* p9;
    {
        Unk_2771620_Scope s1(p8);
        r0 = p8->vf2(0x170, 0x10);
        if (r0 == nullptr) {
            p8->vf23();
        }
        u8 v2 = field_10;
        new (r0) Unk_23a3660(v2);
        r0->field_8 = p8;
        r0->field_10 = r0;
        r0->field_18 = 0x170;
        r0->field_20 = 0x10;
        p9 = reinterpret_cast<Unk_6b92c0_Self_18_48*>(&r0->field_48);
    }
    if (r0 != nullptr) {
        p9->vf2();
    }
    Unk_6b92c0_Self_18* p10 = field_18;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_6b92c0_Self_18_48*>(&p10->field_48)->vf3();
        field_18 = nullptr;
    }
    field_18 = r0;
    r0->field_168 = this;
    Unk_239a418_Ref<void> l1 = field_18->vf2();
    Unk_239a418_Ref<void> l2((static_cast<Unk_239a418_Ref<void>&&>(l1)));
    Unk_6be8b0(static_cast<Unk_23a3a80*>(p0), *reinterpret_cast<Unk_6be8b0_Target*>(&l2), false);
    return true;
}
