// Scope: common
#include <types.h>
struct Unk_66efd0;
template <typename>
struct Unk_239a418_Ref;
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
struct Unk_13a45e0_Local38 {
    s32 field_0;
    s32 field_4;
    s32 field_8;
    bool field_c;
    s32 field_10;
    Unk_13a45e0_Local38() {}
    Unk_13a45e0_Local38(s32 a, s32 b, s32 c, bool d, s32 e)
        : field_0(a), field_4(b), field_8(c), field_c(d), field_10(e) {}
};
struct Unk_13a45e0_Arg1 {
    u64 _0[0x1];
    s64 field_8;
    s64 field_10;
    s64 field_18;
    s64 field_20;
    s64 field_28;
};
struct Unk_13a45e0_Self;
Unk_239a418_Ref<void> Unk_da4650(void*, u64, u64, void*);
extern "C" void amx_RaiseError(Unk_66efd0*, u32);
extern void* Unk_24ba5a8;

// 0x71013a45e0
bool Unk_13a45e0(void* a0, void* a1) {
    Unk_13a45e0_Self* self = static_cast<Unk_13a45e0_Self*>(a0);
    Unk_13a45e0_Arg1* p1_ = static_cast<Unk_13a45e0_Arg1*>(a1);
    const s32 v0 = p1_->field_8;
    const s32 v1 = p1_->field_10;
    const s32 v2 = p1_->field_18;
    const bool v3 = p1_->field_20 != 0;
    const s32 v4 = p1_->field_28;
    const u64 id = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x84) + 0x2c0;
    Unk_13a45e0_Local38 l0;
    l0.field_0 = v0;
    l0.field_4 = v1;
    l0.field_8 = v2;
    l0.field_c = v3;
    l0.field_10 = v4;
    Unk_da4650(Unk_24ba5a8, 0, id, &l0);
    amx_RaiseError(reinterpret_cast<Unk_66efd0*>(self), 0xc);
    return true;
}
