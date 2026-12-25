// Scope: common
#include <types.h>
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
struct Unk_da36d0_Local28 {
    Unk_da36d0_Local28() {}
    Unk_da36d0_Local28(const Unk_da36d0_Local28&);
    u64 field_0;
};
struct Unk_da36d0_Return {
    Unk_da36d0_Return() {}
    Unk_da36d0_Return(const Unk_da36d0_Return&);
    u64 field_0;
};
struct Unk_24ba5a8_Data_0_68;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0xd];
    Unk_24ba5a8_Data_0_68* field_68;
};
struct Unk_24ba5a8_Data_0_68 {
    u64 _0[0x9];
    u64 field_48;
};
Unk_da36d0_Local28 Unk_da3770(void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x7100da36d0
Unk_da36d0_Return Unk_da36d0() {
    Unk_da36d0_Return result;
    Unk_239a418_Ref<Unk_24ba5a8_Data_0_68> p0(
        reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_68>&>(Unk_24ba5a8->field_68));
    if (p0.m_ptr == nullptr) {
        Unk_da36d0_Local28 l1 = Unk_da3770(nullptr);
        result.field_0 = l1.field_0;
        return result;
    }
    Unk_da36d0_Local28 l1 = Unk_da3770(p0.m_ptr);
    result.field_0 = l1.field_0;
    return result;
}
