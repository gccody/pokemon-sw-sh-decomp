// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>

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
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_cc0e70_Local68_0;
struct Unk_cc0e70_Self_50 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_cc0e70_Local68_0* vf2(u64, u64);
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
struct Unk_cc0e70_Local68_0 {
    u64 _0[0x1];
    Unk_cc0e70_Self_50* field_8;
    Unk_cc0e70_Local68_0* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cc0e70_Local68_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_cc0e70_Local68_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_cc0e70_Local68_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_cc0e70_Local68_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_cc0e70_Local68_0, field_48, 0x48);
struct Unk_cc0e70_Local68_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cc0e70_Self {
    u64 _0[0xa];
    Unk_cc0e70_Self_50* field_50;
    u8 field_58[0x68];
    u8 field_c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_cc0e70_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_cc0e70_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_cc0e70_Self, field_c0, 0xc0);
struct Unk_cc0e70_S0 {
    u32 _0[0x1];
    u16 field_4;
};
PKMN_OFFSET_ASSERT(Unk_cc0e70_S0, field_4, 0x4);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_e3c8b0(void*, u64, u64, void*, u64, u64, void*, u32);
void Unk_c792a0(void*, u64);
void Unk_cca680(void*, void*);
extern u32 Unk_2771620;

// 0x7100cc0e70
void Unk_cc0e70(void* a0, void* a1, u64 a2, u64 a3, u32 a4, u64 a5) {
    Unk_cc0e70_Self* self = static_cast<Unk_cc0e70_Self*>(a0);
    s32* p1_ = static_cast<s32*>(a1);
    u32* p0 = reinterpret_cast<u32*>(
        reinterpret_cast<u8*>(p1_) +
        static_cast<u64>(
            reinterpret_cast<Unk_cc0e70_S0*>(reinterpret_cast<u64>(p1_) - *p1_)->field_4));
    u32* p1 = reinterpret_cast<u32*>(reinterpret_cast<u8*>(p0) + static_cast<u64>(*p0));
    u32 v0 = *p1;
    u32* p2 = reinterpret_cast<u32*>(reinterpret_cast<u8*>(p1) + 0x4);
    while (p2 != &reinterpret_cast<u32*>(reinterpret_cast<u8*>(p1) + 0x4)[v0]) {
        u32 v1 = *p2;
        Unk_cc0e70_Self_50* p3 = self->field_50;
        Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
        u64 v2 = r0->field_80;
        if (v2 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r0)[v2] = reinterpret_cast<u64>(p3);
        ++r0->field_80;
        void* p4 = reinterpret_cast<u8*>(p2) + static_cast<u64>(v1);
        Unk_cc0e70_Local68_0* r1 = p3->vf2(0xb90, 0x10);
        if (r1 == nullptr) {
            p3->vf23();
        }
        Unk_e3c8b0(r1, reinterpret_cast<u64>(self->field_50), reinterpret_cast<u64>(self->field_58),
                   p4, a2, a5, reinterpret_cast<void*>(a3), a4);
        r1->field_8 = p3;
        r1->field_10 = r1;
        r1->field_18 = 0xb90;
        r1->field_20 = 0x10;
        --r0->field_80;
        if (r1 != nullptr) {
            reinterpret_cast<Unk_cc0e70_Local68_0_48*>(&r1->field_48)->vf2();
        }
        Unk_c792a0(r1, reinterpret_cast<u64>(self->field_50));
        {
            Unk_239a418_Ref<Unk_cc0e70_Local68_0> l0(
                (reinterpret_cast<const Unk_239a418_Ref<Unk_cc0e70_Local68_0>&>(r1)));
            Unk_cca680(self->field_c0, &l0);
        }
        if (r1 != nullptr) {
            reinterpret_cast<Unk_cc0e70_Local68_0_48*>(&r1->field_48)->vf3();
            p2 = p2 + 1;
        } else {
            p2 = p2 + 1;
        }
    }
}
