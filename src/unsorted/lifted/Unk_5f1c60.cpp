// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_17875c0_Info;
struct Unk_178d740_In;
struct Unk_1790350_Info;
struct Unk_1790640_SwapChain;
struct Unk_1790640_Texture;
struct Unk_1790640_View;
struct Unk_17908a0;
struct Unk_17908d0_Sync;
struct Unk_17909a0;
struct Unk_1791080_Device;
struct Unk_17e9010_Result;
struct Unk_5f2480_Self;
struct Unk_5f7190;
struct Unk_5faec0_Block;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
namespace nn {
namespace vi {
struct Display;
}
}  // namespace nn
namespace nn {
namespace vi {
struct Layer;
}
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
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_5f1c60_Self_8;
struct Unk_239af68_0 {
    virtual ~Unk_239af68_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    Unk_5f1c60_Self_8* field_8;
    u8 _10[0x38];
};
struct Unk_239af68_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_239af68 : Unk_239af68_0, Unk_239af68_48 {
    ~Unk_239af68();
    Unk_239af68(void*);
    u8 _50[0x58];
};
PKMN_OFFSET_ASSERT(Unk_239af68, field_8, 0x8);
struct Unk_239aff8;
struct Unk_5f1c60_Self_b8;
struct Unk_239aed8 : Unk_239af68 {
    ~Unk_239aed8();
    Unk_239aed8(void*);
    Unk_239aff8* field_a8;
    u64 field_b0;
    Unk_5f1c60_Self_b8* field_b8;
    u64 field_c0;
    u64 field_c8;
    u64 field_d0;
    u64 field_d8;
    u8 field_e0[0x628];
    u8 field_708[0x8];
    u8 field_710[0x10];
    u8 field_720[0x58];
    u8 field_778[0x58];
    u8 field_7d0[0x58];
    u8 field_828[0x58];
    u8 field_880[0x10];
    void* field_890;
    void* field_898;
    u16 field_8a0;
};
PKMN_OFFSET_ASSERT(Unk_239aed8, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_239aed8, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_239aed8, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_239aed8, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_239aed8, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_239aed8, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_239aed8, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_239aed8, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_239aed8, field_708, 0x708);
PKMN_OFFSET_ASSERT(Unk_239aed8, field_710, 0x710);
PKMN_OFFSET_ASSERT(Unk_239aed8, field_720, 0x720);
PKMN_OFFSET_ASSERT(Unk_239aed8, field_778, 0x778);
PKMN_OFFSET_ASSERT(Unk_239aed8, field_7d0, 0x7d0);
PKMN_OFFSET_ASSERT(Unk_239aed8, field_828, 0x828);
PKMN_OFFSET_ASSERT(Unk_239aed8, field_880, 0x880);
PKMN_OFFSET_ASSERT(Unk_239aed8, field_890, 0x890);
PKMN_OFFSET_ASSERT(Unk_239aed8, field_898, 0x898);
PKMN_OFFSET_ASSERT(Unk_239aed8, field_8a0, 0x8a0);
struct Unk_5f1c60_Locala0 {
    u8 field_0;
    u8 _1[0x3];
    u32 field_4;
    u32 field_8;
    u32 field_c;
    u32 field_10;
    u8 _14[0x4];
    void* field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
};
PKMN_OFFSET_ASSERT(Unk_5f1c60_Locala0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5f1c60_Locala0, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_5f1c60_Locala0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5f1c60_Locala0, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_5f1c60_Locala0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5f1c60_Locala0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_5f1c60_Locala0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_5f1c60_Locala0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_5f1c60_Locala0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_5f1c60_Locala0, field_38, 0x38);
struct Unk_5f1c60_Localc0 {
    u64 field_0;
    Unk_5f1c60_Self_b8* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_5f1c60_Localc0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5f1c60_Localc0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5f1c60_Localc0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5f1c60_Localc0, field_18, 0x18);
struct Unk_5f1c60_Self_b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5f1c60_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239aff8* vf2(u64, u64);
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
struct Unk_239aff8 {
    Unk_239aff8(void*);
    u64 _0[0x1];
    Unk_5f1c60_Self_8* field_8;
    Unk_239aff8* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_239aff8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_239aff8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_239aff8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_239aff8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_239aff8, field_48, 0x48);
struct Unk_5f1c60_Self_a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5f1c60_Arg1 {
    u64 _0[0x1];
    u32 field_8;
    u32 field_c;
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_5f1c60_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5f1c60_Arg1, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_5f1c60_Arg1, field_10, 0x10);
struct Unk_2773ff0_Data_0 {
    u64 _0[0x2];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_2773ff0_Data_0, field_10, 0x10);
struct Unk_5f1c60_Self_b8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5f1c60_Self_b8, field_48, 0x48);
extern u32 Unk_2771620;
void Unk_17903f0(void*);
void Unk_17909a0_set(Unk_17909a0*);
void Unk_17908a0_set(Unk_17908a0*);
namespace nn {
namespace vi {
void Initialize();
}
}  // namespace nn
namespace nn {
namespace vi {
void OpenDefaultDisplay(nn::vi::Display**);
}
}  // namespace nn
namespace nn {
namespace vi {
void CreateLayer(nn::vi::Layer**, nn::vi::Display*);
}
}  // namespace nn
namespace nn {
namespace vi {
void GetNativeWindow(void**, nn::vi::Layer*);
}
}  // namespace nn
void Unk_17875c0(Unk_17875c0_Info*);
u64 Unk_1790350(const Unk_1791080_Device*, const Unk_1790350_Info*);
Unk_5f1c60_Localc0 Unk_5f2480(Unk_5f2480_Self*, s32, u64, s64);
u64 Unk_1790300(const Unk_1791080_Device*, const Unk_178d740_In*);
void Unk_5f7130(Unk_5faec0_Block*);
struct Unk_1790420_Info;
struct Unk_1790b60_Pool;
void Unk_1790420(Unk_1790640_SwapChain*,
                 const Unk_1791080_Device*,
                 const Unk_1790420_Info*,
                 const Unk_1790b60_Pool*,
                 s64,
                 size_t);
void* Unk_5f7190_call(const Unk_5f7190*);
void Unk_1790780(Unk_1790640_SwapChain*, Unk_1790640_Texture**, s32);
void Unk_17906e0(Unk_1790640_SwapChain*, Unk_1790640_View**, s32);
void Unk_1787600_update(void*);
void Unk_17909d0(Unk_17908d0_Sync*, Unk_1791080_Device*, void*);
void Unk_17875f0_update(void*);
void Unk_17908d0(Unk_17908d0_Sync*, Unk_1791080_Device*, void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern Unk_2773ff0_Data_0* Unk_27736f0;
extern u8 Unk_2773708;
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

// 0x71005f1c60
Unk_239aed8::Unk_239aed8(void* a0) : Unk_239af68(static_cast<Unk_5f1c60_Arg1*>(a0)) {
    Unk_5f1c60_Arg1* p1_ = static_cast<Unk_5f1c60_Arg1*>(a0);
    field_a8 = nullptr;
    void* p0 = &field_b0;
    field_b0 = 0;
    field_d0 = 0;
    field_c8 = 0;
    field_b8 = nullptr;
    field_c0 = static_cast<u64>(-1);
    field_d8 = 0x200000000;
    Unk_17903f0(field_e0);
    Unk_17909a0_set(reinterpret_cast<Unk_17909a0*>(field_720));
    Unk_17909a0_set(reinterpret_cast<Unk_17909a0*>(field_778));
    Unk_17908a0_set(reinterpret_cast<Unk_17908a0*>(field_7d0));
    Unk_17908a0_set(reinterpret_cast<Unk_17908a0*>(field_828));
    void* p1 = &field_890;
    field_8a0 = 0;
    void* p2 = &field_898;
    field_898 = nullptr;
    field_890 = nullptr;
    nn::vi::Initialize();
    nn::vi::OpenDefaultDisplay(static_cast<nn::vi::Display**>(p1));
    nn::vi::CreateLayer(static_cast<nn::vi::Layer**>(p2), static_cast<nn::vi::Display*>(field_890));
    nn::vi::GetNativeWindow(reinterpret_cast<void**>(field_708),
                            static_cast<nn::vi::Layer*>(field_898));
    Unk_5f1c60_Locala0 l0;
    l0.field_30 = 0;
    l0.field_38 = 0;
    l0.field_20 = 0;
    l0.field_28 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x10) = 0;
    l0.field_18 = nullptr;
    *reinterpret_cast<u64*>(&l0) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x8) = 0;
    Unk_17875c0(reinterpret_cast<Unk_17875c0_Info*>(&l0));
    l0.field_18 = field_898;
    l0.field_8 = p1_->field_8;
    l0.field_c = p1_->field_c;
    l0.field_4 = p1_->field_10;
    l0.field_0 = 2;
    void* p3 = Unk_27736f0->field_10;
    u64 r0 = Unk_1790350(reinterpret_cast<const Unk_1791080_Device*>(&Unk_2773708),
                         reinterpret_cast<const Unk_1790350_Info*>(&l0));
    Unk_5f1c60_Localc0 l1 =
        Unk_5f2480(static_cast<Unk_5f2480_Self*>(p3), 1, r0,
                   Unk_1790300(reinterpret_cast<const Unk_1791080_Device*>(&Unk_2773708),
                               reinterpret_cast<const Unk_178d740_In*>(&l0)));
    field_b0 = l1.field_0;
    Unk_5f1c60_Self_b8* p4 = field_b8;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_5f1c60_Self_b8_48*>(&p4->field_48)->vf3();
        field_b8 = nullptr;
    }
    field_b8 = l1.field_8;
    field_c0 = l1.field_10;
    field_c8 = l1.field_18;
    l1.field_0 = 0;
    l1.field_8 = nullptr;
    l1.field_10 = static_cast<u64>(-1);
    l1.field_18 = 0;
    Unk_5f7130(reinterpret_cast<Unk_5faec0_Block*>(&l1));
    Unk_5f1c60_Self_b8* p5 = l1.field_8;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_5f1c60_Self_b8_48*>(&p5->field_48)->vf3();
        l1.field_8 = nullptr;
    }
    Unk_1790420(
        reinterpret_cast<Unk_1790640_SwapChain*>(field_e0),
        reinterpret_cast<const Unk_1791080_Device*>(&Unk_2773708),
        reinterpret_cast<const Unk_1790420_Info*>(&l0),
        static_cast<const Unk_1790b60_Pool*>(Unk_5f7190_call(static_cast<const Unk_5f7190*>(p0))),
        field_c0, field_c8);
    Unk_1790780(reinterpret_cast<Unk_1790640_SwapChain*>(field_e0),
                reinterpret_cast<Unk_1790640_Texture**>(field_880), 2);
    Unk_17906e0(reinterpret_cast<Unk_1790640_SwapChain*>(field_e0),
                reinterpret_cast<Unk_1790640_View**>(field_710), 2);
    *reinterpret_cast<u64*>(&l0) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x8) = 0;
    Unk_1787600_update(&l0);
    Unk_17909d0(reinterpret_cast<Unk_17908d0_Sync*>(field_720),
                reinterpret_cast<Unk_1791080_Device*>(&Unk_2773708), &l0);
    Unk_17909d0(reinterpret_cast<Unk_17908d0_Sync*>(field_778),
                reinterpret_cast<Unk_1791080_Device*>(&Unk_2773708), &l0);
    *reinterpret_cast<u64*>(&l0) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x8) = 0;
    Unk_17875f0_update(&l0);
    Unk_17908d0(reinterpret_cast<Unk_17908d0_Sync*>(field_7d0),
                reinterpret_cast<Unk_1791080_Device*>(&Unk_2773708), &l0);
    Unk_17908d0(reinterpret_cast<Unk_17908d0_Sync*>(field_828),
                reinterpret_cast<Unk_1791080_Device*>(&Unk_2773708), &l0);
    *reinterpret_cast<Unk_Block<0x40>*>(&l0) = *reinterpret_cast<Unk_Block<0x40>*>(p1_);
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(&l0) + 0x1c) = 0x1307;
    l0.field_10 = 0x1307;
    Unk_5f1c60_Self_8* p6 = field_8;
    Unk_239aff8* r1;
    {
        Unk_2771620_Scope s0(p6);
        r1 = p6->vf2(0x590, 8);
        if (r1 == nullptr) {
            p6->vf23();
        }
        new (r1) Unk_239aff8(&l0);
        r1->field_8 = p6;
        r1->field_10 = r1;
        r1->field_18 = 0x590;
        r1->field_20 = 8;
    }
    if (r1 != nullptr) {
        reinterpret_cast<Unk_5f1c60_Self_a8_48*>(&r1->field_48)->vf2();
    }
    Unk_239aff8* p7 = field_a8;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_5f1c60_Self_a8_48*>(&p7->field_48)->vf3();
        field_a8 = nullptr;
    }
    field_a8 = r1;
}
