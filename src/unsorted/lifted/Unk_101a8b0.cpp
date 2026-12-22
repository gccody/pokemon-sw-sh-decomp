// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418;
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
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_2408430;
struct Unk_101a8b0_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_2408430* vf2(u64, u64);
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
struct Unk_2408430 {
    Unk_2408430(void*, void*);
    u64 _0[0x1];
    Unk_101a8b0_Self_8* field_8;
    Unk_2408430* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2408430, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2408430, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2408430, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2408430, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2408430, field_48, 0x48);
struct Unk_101a8b0_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_101a8b0_Self {
    u64 _0[0x1];
    Unk_101a8b0_Self_8* field_8;
    u8 _10[0x50];
    Unk_2408430* field_60;
};
PKMN_OFFSET_ASSERT(Unk_101a8b0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_101a8b0_Self, field_60, 0x60);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_1049c20(void*, Unk_239a418_Ref<Unk_239a418>);
extern u32 Unk_2771620;
extern void* Unk_27d92e8;

// 0x710101a8b0
void Unk_101a8b0(void* a0, void* a1, void* a2) {
    Unk_101a8b0_Self* self = static_cast<Unk_101a8b0_Self*>(a0);
    Unk_101a8b0_Self_8* p0 = self->field_8;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p0);
    ++r0->field_80;
    Unk_2408430* r1 = p0->vf2(0x190, 0x10);
    if (r1 == nullptr) {
        p0->vf23();
    }
    new (r1) Unk_2408430(a1, a2);
    r1->field_8 = p0;
    r1->field_10 = r1;
    r1->field_18 = 0x190;
    r1->field_20 = 0x10;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_101a8b0_Self_60_48*>(&r1->field_48)->vf2();
    }
    Unk_2408430* p1 = self->field_60;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_101a8b0_Self_60_48*>(&p1->field_48)->vf3();
        self->field_60 = nullptr;
    }
    self->field_60 = r1;
    Unk_1049c20(Unk_27d92e8, Unk_239a418_Ref<Unk_239a418>(reinterpret_cast<Unk_239a418*>(r1)));
}
