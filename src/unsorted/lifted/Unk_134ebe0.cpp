// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_134eef0_R;
struct Unk_17e9010_Result;
struct Unk_239a418_Allocator;
struct Unk_24ba4e0_Type;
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
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_23a7aa8;
struct Unk_134ebe0_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23a7aa8* vf2(u64, u64);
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
struct Unk_23a7aa8 {
    Unk_23a7aa8(Unk_239a418_Allocator*, u32, u32, void*);
    u64 _0[0x1];
    Unk_134ebe0_Self_8* field_8;
    Unk_23a7aa8* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_48, 0x48);
struct Unk_134ebe0_Result_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13471e0_Store {
    template <class T0>
    bool Unk_13456e0(const u32&, const T0&, const u64&);
};
struct Unk_134ebe0_Self {
    u64 _0[0x1];
    Unk_134ebe0_Self_8* field_8;
    u8 _10[0x50];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_134ebe0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_134ebe0_Self, field_60, 0x60);
extern u32 Unk_2771620;
void Unk_76f7d0(Unk_23a7aa8*, void*);
Unk_13471e0_Store* Unk_137e480(Unk_24ba4e0_Type*, const s32&);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern void* Unk_24ba4e0;
extern u8 Unk_1f33cf0;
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

// 0x710134ebe0
void Unk_134ebe0(void* a0) {
    Unk_134ebe0_Self* self = static_cast<Unk_134ebe0_Self*>(a0);
    Unk_134ebe0_Self_8* p0 = self->field_8;
    Unk_23a7aa8* r0;
    {
        Unk_2771620_Scope s0(p0);
        r0 = p0->vf2(0xb8, 8);
        if (r0 == nullptr) {
            p0->vf23();
        }
        new (r0) Unk_23a7aa8(reinterpret_cast<Unk_239a418_Allocator*>(p0), 0, 0, nullptr);
        r0->field_8 = p0;
        r0->field_10 = r0;
        r0->field_18 = 0xb8;
        r0->field_20 = 8;
    }
    u32 v0;
    if (r0 != nullptr) {
        reinterpret_cast<Unk_134ebe0_Result_48*>(&r0->field_48)->vf2();
        v0 = 0;
    } else {
        v0 = 0;
    }
    do {
        Unk_76f7d0(reinterpret_cast<Unk_23a7aa8*>(r0),
                   reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x2850>*>(self) + v0) + 0x60);
        Unk_76f7d0(reinterpret_cast<Unk_23a7aa8*>(r0),
                   reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x2850>*>(self) + v0) + 0x1b8);
        Unk_76f7d0(reinterpret_cast<Unk_23a7aa8*>(r0),
                   reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x2850>*>(self) + v0) + 0x310);
        Unk_76f7d0(reinterpret_cast<Unk_23a7aa8*>(r0),
                   reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x2850>*>(self) + v0) + 0x468);
        Unk_76f7d0(reinterpret_cast<Unk_23a7aa8*>(r0),
                   reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x2850>*>(self) + v0) + 0x5c0);
        Unk_76f7d0(reinterpret_cast<Unk_23a7aa8*>(r0),
                   reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x2850>*>(self) + v0) + 0x718);
        Unk_76f7d0(reinterpret_cast<Unk_23a7aa8*>(r0),
                   reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x2850>*>(self) + v0) + 0x870);
        Unk_76f7d0(reinterpret_cast<Unk_23a7aa8*>(r0),
                   reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x2850>*>(self) + v0) + 0x9c8);
        Unk_76f7d0(reinterpret_cast<Unk_23a7aa8*>(r0),
                   reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x2850>*>(self) + v0) + 0xb20);
        Unk_76f7d0(reinterpret_cast<Unk_23a7aa8*>(r0),
                   reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x2850>*>(self) + v0) + 0xc78);
        Unk_76f7d0(reinterpret_cast<Unk_23a7aa8*>(r0),
                   reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x2850>*>(self) + v0) + 0xdd0);
        Unk_76f7d0(reinterpret_cast<Unk_23a7aa8*>(r0),
                   reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x2850>*>(self) + v0) + 0xf28);
        Unk_76f7d0(
            reinterpret_cast<Unk_23a7aa8*>(r0),
            reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x2850>*>(self) + v0) + 0x1080);
        Unk_76f7d0(
            reinterpret_cast<Unk_23a7aa8*>(r0),
            reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x2850>*>(self) + v0) + 0x11d8);
        Unk_76f7d0(
            reinterpret_cast<Unk_23a7aa8*>(r0),
            reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x2850>*>(self) + v0) + 0x1330);
        Unk_76f7d0(
            reinterpret_cast<Unk_23a7aa8*>(r0),
            reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x2850>*>(self) + v0) + 0x1488);
        Unk_76f7d0(
            reinterpret_cast<Unk_23a7aa8*>(r0),
            reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x2850>*>(self) + v0) + 0x15e0);
        Unk_76f7d0(
            reinterpret_cast<Unk_23a7aa8*>(r0),
            reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x2850>*>(self) + v0) + 0x1738);
        Unk_76f7d0(
            reinterpret_cast<Unk_23a7aa8*>(r0),
            reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x2850>*>(self) + v0) + 0x1890);
        Unk_76f7d0(
            reinterpret_cast<Unk_23a7aa8*>(r0),
            reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x2850>*>(self) + v0) + 0x19e8);
        Unk_76f7d0(
            reinterpret_cast<Unk_23a7aa8*>(r0),
            reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x2850>*>(self) + v0) + 0x1b40);
        Unk_76f7d0(
            reinterpret_cast<Unk_23a7aa8*>(r0),
            reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x2850>*>(self) + v0) + 0x1c98);
        Unk_76f7d0(
            reinterpret_cast<Unk_23a7aa8*>(r0),
            reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x2850>*>(self) + v0) + 0x1df0);
        Unk_76f7d0(
            reinterpret_cast<Unk_23a7aa8*>(r0),
            reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x2850>*>(self) + v0) + 0x1f48);
        Unk_76f7d0(
            reinterpret_cast<Unk_23a7aa8*>(r0),
            reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x2850>*>(self) + v0) + 0x20a0);
        Unk_76f7d0(
            reinterpret_cast<Unk_23a7aa8*>(r0),
            reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x2850>*>(self) + v0) + 0x21f8);
        Unk_76f7d0(
            reinterpret_cast<Unk_23a7aa8*>(r0),
            reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x2850>*>(self) + v0) + 0x2350);
        Unk_76f7d0(
            reinterpret_cast<Unk_23a7aa8*>(r0),
            reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x2850>*>(self) + v0) + 0x24a8);
        Unk_76f7d0(
            reinterpret_cast<Unk_23a7aa8*>(r0),
            reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x2850>*>(self) + v0) + 0x2600);
        Unk_76f7d0(
            reinterpret_cast<Unk_23a7aa8*>(r0),
            reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x2850>*>(self) + v0) + 0x2758);
        u32 v1 = v0 + 1;
        void* p1 = reinterpret_cast<Unk_Stride<0x2850>*>(self) + v0;
        v0 = v1;
    } while (v0 != 0x20);
    if (r0 != nullptr) {
        reinterpret_cast<Unk_134ebe0_Result_48*>(&r0->field_48)->vf3();
    }
    Unk_137e480(static_cast<Unk_24ba4e0_Type*>(Unk_24ba4e0), 0)
        ->Unk_13456e0<Unk_134eef0_R>(*reinterpret_cast<u32*>(&Unk_1f33cf0),
                                     *reinterpret_cast<Unk_134eef0_R*>(self->field_60), 0x50a00);
}
