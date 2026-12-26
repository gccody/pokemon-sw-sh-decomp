// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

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
struct Unk_12b5560_Self_6e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12b5560_Self_6e0;
struct Unk_12b5560_Self_830;
struct Unk_12b5560_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0xf0];
    u8 field_100[0x5e0];
    Unk_12b5560_Self_6e0* field_6e0;
    u8 _6e8[0x148];
    Unk_12b5560_Self_830* field_830;
};
PKMN_OFFSET_ASSERT(Unk_12b5560_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12b5560_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_12b5560_Self, field_6e0, 0x6e0);
PKMN_OFFSET_ASSERT(Unk_12b5560_Self, field_830, 0x830);
struct Unk_12b5560_Local60 {
    s32 field_0;
    bool field_4;
    u8 _5[0x3];
};
PKMN_OFFSET_ASSERT(Unk_12b5560_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_12b5560_Local60, field_4, 0x4);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_12b5560_Self_6e0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x50];
    u64 field_a0;
    u8 _a8[0x38];
    void* field_e0;
    u64 field_e8;
    u64 field_f0;
};
PKMN_OFFSET_ASSERT(Unk_12b5560_Self_6e0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_12b5560_Self_6e0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_12b5560_Self_6e0, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_12b5560_Self_6e0, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_12b5560_Self_6e0, field_f0, 0xf0);
struct Unk_12b5560_Self_830 {
    u32 _0[0xf7];
    s32 field_3dc;
};
PKMN_OFFSET_ASSERT(Unk_12b5560_Self_830, field_3dc, 0x3dc);
struct Unk_12b5560_S0 {
    Unk_12b5560_S0() {}
    Unk_12b5560_S0(const Unk_12b5560_S0&);
    u64 _0[0x1];
};
struct Unk_12b5740_Self {
    u64 _0[0x20];
    u8 field_100[0x740];
    bool field_840;
};
PKMN_OFFSET_ASSERT(Unk_12b5740_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_12b5740_Self, field_840, 0x840);
struct Unk_23f4660_0 {
    virtual ~Unk_23f4660_0() {}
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
    u8 _8[0x40];
};
struct Unk_23f4660_48 {
    virtual ~Unk_23f4660_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f4660_50 {
    virtual void vf50_0();
    virtual ~Unk_23f4660_50() {}
};
struct Unk_23f4660 : Unk_23f4660_0, Unk_23f4660_48, Unk_23f4660_50 {
    ~Unk_23f4660();
    u8 _58[0x588];
};
struct Unk_12b7510_Self_6e0;
struct Unk_12b7510_Self_6e8;
struct Unk_12b7510_Self_6f0;
struct Unk_12b7510_Self_708;
struct Unk_12b7510_Self_710;
struct Unk_242be70 : Unk_23f4660 {
    inline ~Unk_242be70();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    static void operator delete(void*) {}
    u64 field_5e0;
    u64 field_5e8;
    u64 field_5f0;
    u64 field_5f8;
    u8 field_600[0x60];
    u64 field_660;
    u64 field_668;
    u64 field_670;
    u64 field_678;
    u8 field_680[0x60];
    Unk_12b7510_Self_6e0* field_6e0;
    Unk_12b7510_Self_6e8* field_6e8;
    Unk_12b7510_Self_6f0* field_6f0;
    u64 field_6f8;
    u64 field_700;
    Unk_12b7510_Self_708* field_708;
    Unk_12b7510_Self_710* field_710;
    u64 field_718;
    u64 field_720;
    u8 _728[0x8];
    u64 field_730;
    u64 field_738;
    u64 field_740;
    u64 field_748;
    u8 field_750[0x60];
    u64 field_7b0;
    u64 field_7b8;
    u64 field_7c0;
    u64 field_7c8;
    u8 field_7d0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_242be70, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_242be70, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_242be70, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_242be70, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_242be70, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_242be70, field_660, 0x660);
PKMN_OFFSET_ASSERT(Unk_242be70, field_668, 0x668);
PKMN_OFFSET_ASSERT(Unk_242be70, field_670, 0x670);
PKMN_OFFSET_ASSERT(Unk_242be70, field_678, 0x678);
PKMN_OFFSET_ASSERT(Unk_242be70, field_680, 0x680);
PKMN_OFFSET_ASSERT(Unk_242be70, field_6e0, 0x6e0);
PKMN_OFFSET_ASSERT(Unk_242be70, field_6e8, 0x6e8);
PKMN_OFFSET_ASSERT(Unk_242be70, field_6f0, 0x6f0);
PKMN_OFFSET_ASSERT(Unk_242be70, field_6f8, 0x6f8);
PKMN_OFFSET_ASSERT(Unk_242be70, field_700, 0x700);
PKMN_OFFSET_ASSERT(Unk_242be70, field_708, 0x708);
PKMN_OFFSET_ASSERT(Unk_242be70, field_710, 0x710);
PKMN_OFFSET_ASSERT(Unk_242be70, field_718, 0x718);
PKMN_OFFSET_ASSERT(Unk_242be70, field_720, 0x720);
PKMN_OFFSET_ASSERT(Unk_242be70, field_730, 0x730);
PKMN_OFFSET_ASSERT(Unk_242be70, field_738, 0x738);
PKMN_OFFSET_ASSERT(Unk_242be70, field_740, 0x740);
PKMN_OFFSET_ASSERT(Unk_242be70, field_748, 0x748);
PKMN_OFFSET_ASSERT(Unk_242be70, field_750, 0x750);
PKMN_OFFSET_ASSERT(Unk_242be70, field_7b0, 0x7b0);
PKMN_OFFSET_ASSERT(Unk_242be70, field_7b8, 0x7b8);
PKMN_OFFSET_ASSERT(Unk_242be70, field_7c0, 0x7c0);
PKMN_OFFSET_ASSERT(Unk_242be70, field_7c8, 0x7c8);
PKMN_OFFSET_ASSERT(Unk_242be70, field_7d0, 0x7d0);
struct Unk_242c500 : Unk_242be70 {
    ~Unk_242c500();
    static void operator delete(void*) {}
};
struct Unk_12b7510_Self_708 {
    virtual void vf0();
};
struct Unk_12b7510_Self_710 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_12b7510_Self_6e8 {
    virtual void vf0();
    u8 _8[0x3c8];
};
struct Unk_12b7510_Self_6f0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_12b7510_Self_6e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12b7510_Self_6e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12b7510_Self_6e0, field_48, 0x48);
struct Unk_239a418_Allocator;
Unk_12b5560_Self_6e0* Unk_12b7860(void*, Unk_239a418_Allocator*, u32&, Unk_239a418_Allocator*&);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
Unk_12b5560_S0 Unk_7a4ba0(void*, void*, u64, void*);
void* Unk_e84250(void*, void*);
void Unk_14f1870(void*, void*);
void Unk_14e1a00(void*, bool);
struct Unk_24454f0_List;
void Unk_14edac0(Unk_24454f0_List*);
extern u32 Unk_2771620;
void Unk_14eea30(void*);
inline Unk_242be70::~Unk_242be70() {
    u64 v0 = static_cast<Unk_242c500*>(this)->field_668;
    if (v0 != 0) {
        void* p0 = static_cast<Unk_242c500*>(this)->field_680;
        static_cast<Unk_242c500*>(this)->field_678 = 0;
        static_cast<Unk_242c500*>(this)->field_670 = 0;
        static_cast<Unk_242c500*>(this)->field_668 = 0;
        static_cast<Unk_242c500*>(this)->field_660 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p0);
    }
    u64 v1 = static_cast<Unk_242c500*>(this)->field_5e8;
    if (v1 != 0) {
        void* p1 = static_cast<Unk_242c500*>(this)->field_600;
        static_cast<Unk_242c500*>(this)->field_5f8 = 0;
        static_cast<Unk_242c500*>(this)->field_5f0 = 0;
        static_cast<Unk_242c500*>(this)->field_5e8 = 0;
        static_cast<Unk_242c500*>(this)->field_5e0 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p1);
    }
}

// 0x71012b5560
void Unk_12b5560(void* a0) {
    Unk_12b5560_Self* self = static_cast<Unk_12b5560_Self*>(a0);
    s32 v0 = self->field_830->field_3dc;
    void* l1;
    Unk_12b5560_S0 l2;
    Unk_12b5560_Local60 l3;
    s32 l0;
    l0 = v0;
    if (v0 < 1) {
        return;
    }
    void* p0 = self->field_8;
    l1 = p0;
    Unk_12b5560_Self_6e0* r0 =
        Unk_12b7860(&l2, static_cast<Unk_239a418_Allocator*>(p0), reinterpret_cast<u32&>(l0),
                    reinterpret_cast<Unk_239a418_Allocator*&>(l1));
    if (r0 != nullptr) {
        reinterpret_cast<Unk_12b5560_Self_6e0_48*>(&r0->field_48)->vf2();
    }
    Unk_12b5560_Self_6e0* p1 = self->field_6e0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_12b5560_Self_6e0_48*>(&p1->field_48)->vf3();
        self->field_6e0 = nullptr;
    }
    self->field_6e0 = r0;
    if (l0 >= 1) {
        s32 v1 = 0;
        for (;;) {
            l3.field_0 = v1;
            l3.field_4 = false;
            u64 v2 = self->field_6e0->field_e8;
            u64 v3 = self->field_6e0->field_f0;
            Unk_12b5560_Self_6e0* p2 = self->field_6e0;
            s32 v8;
            if (v2 < v3) {
                u32 v4 = Unk_2771620;
                void* p3 = p2->field_e0;
                u64 v5 = p2->field_a0;
                Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{v4});
                u64 v6 = r1->field_80;
                if (v6 >= 0x10) {
                    abort();
                }
                reinterpret_cast<u64*>(r1)[v6] = v5;
                ++r1->field_80;
                static_cast<u64*>(p3)[v2] = *reinterpret_cast<u64*>(&l3);
                --r1->field_80;
                ++p2->field_e8;
                s32 v7 = v1 + 1;
                if (v7 >= l0) {
                    break;
                }
                v8 = v7;
            } else {
                void* p4 = &p2->field_a0;
                l1 = reinterpret_cast<void*>(reinterpret_cast<u64>(p2->field_e0) + (v2 << 3));
                new (&l2) Unk_12b5560_S0(Unk_7a4ba0(p4, &l1, 1, &l3));
                s32 v9 = v1 + 1;
                if (v9 >= l0) {
                    void* p5 = self->field_100;
                    l1 = reinterpret_cast<void*>(0x970ffa262cc5f8b1);
                    void* r2 = Unk_e84250(p5, &l1);
                    {
                        Unk_239a418_Ref<Unk_12b5560_Self_6e0> l4((self->field_6e0));
                        Unk_14f1870(r2, &l4);
                    }
                    Unk_14e1a00(r2, 1);
                    Unk_14edac0(reinterpret_cast<Unk_24454f0_List*>(r2));
                    return;
                }
                v8 = v9;
            }
            v1 = v8;
        }
    }
    void* p6 = self->field_100;
    l1 = reinterpret_cast<void*>(0x970ffa262cc5f8b1);
    void* r3 = Unk_e84250(p6, &l1);
    {
        Unk_239a418_Ref<Unk_12b5560_Self_6e0> l5((self->field_6e0));
        Unk_14f1870(r3, &l5);
    }
    Unk_14e1a00(r3, 1);
    Unk_14edac0(reinterpret_cast<Unk_24454f0_List*>(r3));
}

// 0x71012b5740
void Unk_12b5740(void* a0) {
    Unk_12b5740_Self* self = static_cast<Unk_12b5740_Self*>(a0);
    void* p0 = self->field_100;
    u64 l0;
    l0 = 0x970ffa262cc5f8b1;
    void* r0 = Unk_e84250(p0, &l0);
    self->field_840 = true;
    Unk_14eea30(r0);
    self->field_840 = false;
}

// 0x71012b7510
Unk_242c500::~Unk_242c500() {
    u64 v2 = field_7b8;
    if (v2 != 0) {
        void* p2 = field_7d0;
        field_7c8 = 0;
        field_7c0 = 0;
        field_7b8 = 0;
        field_7b0 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(p2);
    }
    u64 v3 = field_738;
    if (v3 != 0) {
        void* p3 = field_750;
        field_748 = 0;
        field_740 = 0;
        field_738 = 0;
        field_730 = 0;
        reinterpret_cast<void (*)(void*)>(v3)(p3);
    }
    Unk_12b7510_Self_708* p4 = field_708;
    field_708 = nullptr;
    if (p4 != nullptr) {
        p4->vf0();
        field_710->vf3(p4, field_718, field_720);
    }
    Unk_12b7510_Self_6e8* p5 = field_6e8;
    field_6e8 = nullptr;
    if (p5 != nullptr) {
        u64 v4 = field_6f8;
        if (v4 >= 0x3d0) {
            Unk_12b7510_Self_6e8* p6 = p5;
            u64 v5 = 0;
            do {
                p6->vf0();
                p6 = p6 + 1;
                v5 = v5 + 1;
            } while (v5 < (v4 >> 4) / 0x3d);
        }
        field_6f0->vf3(p5, field_6f8, field_700);
    }
    Unk_12b7510_Self_6e0* p7 = field_6e0;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_12b7510_Self_6e0_48*>(&p7->field_48)->vf3();
        field_6e0 = nullptr;
    }
}
