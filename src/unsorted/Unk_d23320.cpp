// Scope: common
#include <types.h>
#include <new>
struct Unk_239a418;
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
template <typename T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}
struct Unk_27d6158_Data_0_b0_0 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<void> vf2();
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
    virtual bool vf17();
    u8 _8[0x40];
    u64 field_48;
    u8 _50[0x150];
    u64 field_1a0;
};
struct Unk_27d6158_Data_0_b0_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d23320_Return {
    Unk_d23320_Return() {}
    Unk_d23320_Return(const Unk_d23320_Return&);
    u64 field_0;
};
struct Unk_27d6158_Data_0 {
    u64 _0[0x16];
    Unk_27d6158_Data_0_b0_0** field_b0;
    Unk_27d6158_Data_0_b0_0** field_b8;
};
Unk_d23320_Return Unk_d23430(void*);
extern Unk_27d6158_Data_0* Unk_27d6158;

static inline Unk_d23320_Return Unk_d23320_Call(Unk_239a418_Ref<Unk_239a418>&& ref) {
    Unk_239a418* const ptr = ref.Release();
    Unk_239a418* item = ptr;
    Unk_d23320_Return result(Unk_d23430(&item));
    if (ptr != nullptr) {
        Unk_CountOf(ptr)->vf3();
        item = nullptr;
    }
    return result;
}
// 0x7100d23320
Unk_d23320_Return Unk_d23320(void* a0) {
    u64* self = static_cast<u64*>(a0);
    Unk_d23320_Return result;
    Unk_27d6158_Data_0* p0 = Unk_27d6158;
    Unk_27d6158_Data_0_b0_0** p1 = p0->field_b0;
    Unk_27d6158_Data_0_b0_0** p2 = p0->field_b8;
    if (p1 != p2) {
        Unk_27d6158_Data_0_b0_0** p3 = p1;
        do {
            Unk_27d6158_Data_0_b0_0* p4 = *p3;
            if (p4->field_1a0 == *self && p4 != nullptr && !p4->vf17()) {
                reinterpret_cast<Unk_27d6158_Data_0_b0_0_48*>(&p4->field_48)->vf2();
                new (&result) Unk_d23320_Return(Unk_d23320_Call(p4->vf2()));
                reinterpret_cast<Unk_27d6158_Data_0_b0_0_48*>(&p4->field_48)->vf3();
                return result;
            }
            p3 = p3 + 1;
        } while (p2 != p3);
    }
    result.field_0 = 0;
    return result;
}
