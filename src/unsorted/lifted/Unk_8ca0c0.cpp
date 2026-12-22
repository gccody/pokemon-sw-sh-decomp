// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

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
struct Unk_23b7ee8;
struct Unk_8a7ab0_Handle {
    Unk_8a7ab0_Handle(u8, bool, const Unk_239a418_Ref<Unk_23b7ee8>&);
    ~Unk_8a7ab0_Handle();
};
struct Unk_8ca0c0_Arg3;
struct Unk_8ca0c0_S0 {
    Unk_8a7ab0_Handle* field_0;
    Unk_8ca0c0_Arg3* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_8ca0c0_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8ca0c0_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_8ca0c0_S0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_8ca0c0_S0, field_18, 0x18);
struct Unk_8ca0c0_Arg3 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_23b7ee8 {
    Unk_23b7ee8() {}
    Unk_23b7ee8(const Unk_23b7ee8&);
};
struct Unk_8ca0c0_Self {
    u64 _0[0x14];
    Unk_23b7ee8* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_8ca0c0_Self, field_a0, 0xa0);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x71008ca0c0
Unk_8a7ab0_Handle* Unk_8ca0c0(void* a0, u8 a1, u8 a2, void* a3) {
    Unk_8ca0c0_Self* self = static_cast<Unk_8ca0c0_Self*>(a0);
    Unk_8ca0c0_Arg3* p3_ = static_cast<Unk_8ca0c0_Arg3*>(a3);
    Unk_8ca0c0_S0* p0 =
        &reinterpret_cast<Unk_8ca0c0_S0*>(self)[static_cast<u8>(static_cast<u64>(a2))];
    if (p0->field_0 == nullptr) {
        void* r0 = p3_->vf2(0x4e68, 8);
        Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
        u64 v0 = r1->field_80;
        if (v0 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(p3_);
        ++r1->field_80;
        Unk_8a7ab0_Handle* r2 = new (r0) Unk_8a7ab0_Handle(
            a2, static_cast<bool>(a1), Unk_239a418_Ref<Unk_23b7ee8>(self->field_a0));
        --r1->field_80;
        Unk_8a7ab0_Handle* p1 = p0->field_0;
        p0->field_0 = r2;
        Unk_8ca0c0_Arg3** p2;
        if (p1 != nullptr) {
            p1->~Unk_8a7ab0_Handle();
            p0->field_8->vf3(p1, p0->field_10, p0->field_18);
            p2 = reinterpret_cast<Unk_8ca0c0_Arg3**>(reinterpret_cast<u8*>(p0) + 0x8);
        } else {
            p2 = reinterpret_cast<Unk_8ca0c0_Arg3**>(reinterpret_cast<u8*>(p0) + 0x8);
        }
        Unk_8a7ab0_Handle* p3 = p0->field_0;
        *p2 = p3_;
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) + 0x10) = 0x4e68;
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) + 0x18) = 8;
        return p3;
    }
    return p0->field_0;
}
