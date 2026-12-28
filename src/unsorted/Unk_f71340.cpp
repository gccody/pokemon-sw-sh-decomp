// Scope: common
#include <string.h>
#include <types.h>
struct Unk_23a0e68;
struct Unk_e83b20;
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
struct Unk_f71340_Self_5e0;
struct Unk_f71340_Self_5e8;
struct Unk_f71340_Self_5f0;
struct Unk_f71340_Local58 {
    Unk_f71340_Self_5e0* field_0;
    Unk_f71340_Self_5e8* field_8;
    Unk_f71340_Self_5f0* field_10;
};
struct Unk_f71340_Self_648 {
    virtual void vf0();
    virtual void vf1(void*, u32);
};
struct Unk_f71340_Self {
    u64 _0[0x20];
    u8 field_100[0x4e0];
    Unk_f71340_Self_5e0* field_5e0;
    Unk_f71340_Self_5e8* field_5e8;
    Unk_f71340_Self_5f0* field_5f0;
    u8 _5f8[0x50];
    Unk_f71340_Self_648* field_648;
};
struct Unk_f71340_Self_5e0 {
    u64 _0[0x9];
    u64 field_48;
};
struct Unk_f71340_Self_5e8 {
    u64 _0[0x9];
    u64 field_48;
};
struct Unk_f71340_Self_5f0 {
    u64 _0[0x9];
    u64 field_48;
};
void Unk_e83b20_call(const Unk_e83b20*, void*, void*, u32);
void* Unk_67bdb0_getField58(const Unk_23a0e68*);
extern u8 Unk_1f28780 __attribute__((visibility("hidden")));
extern u8 Unk_1f28788 __attribute__((visibility("hidden")));
extern u8 Unk_1f28790 __attribute__((visibility("hidden")));

// 0x7100f71340
void Unk_f71340(u64 a0, u32 a1) {
    Unk_f71340_Local58 l0;
    memset(&l0, 0, 0x18);
    Unk_f71340_Self_648* p0 = reinterpret_cast<Unk_f71340_Self*>(a0)->field_648;
    Unk_f71340_Self_5e0* p1 =
        Unk_239a418_Ref<Unk_f71340_Self_5e0>(reinterpret_cast<Unk_f71340_Self*>(a0)->field_5e0)
            .m_ptr;
    void* p4 = reinterpret_cast<Unk_f71340_Self*>(a0)->field_100;
    l0.field_0 = p1;
    Unk_f71340_Self_5e8* p2 =
        Unk_239a418_Ref<Unk_f71340_Self_5e8>(reinterpret_cast<Unk_f71340_Self*>(a0)->field_5e8)
            .m_ptr;
    l0.field_8 = p2;
    Unk_f71340_Self_5f0* p3 =
        Unk_239a418_Ref<Unk_f71340_Self_5f0>(reinterpret_cast<Unk_f71340_Self*>(a0)->field_5f0)
            .m_ptr;
    l0.field_10 = p3;
    p0->vf1(&l0, a1);
    Unk_e83b20_call(
        static_cast<const Unk_e83b20*>(p4), &Unk_1f28780,
        Unk_67bdb0_getField58(reinterpret_cast<const Unk_23a0e68*>(
            Unk_239a418_Ref<Unk_f71340_Self_5e0>(reinterpret_cast<Unk_f71340_Self*>(a0)->field_5e0)
                .m_ptr)),
        0xa);
    Unk_e83b20_call(
        static_cast<const Unk_e83b20*>(p4), &Unk_1f28788,
        Unk_67bdb0_getField58(reinterpret_cast<const Unk_23a0e68*>(
            Unk_239a418_Ref<Unk_f71340_Self_5e8>(reinterpret_cast<Unk_f71340_Self*>(a0)->field_5e8)
                .m_ptr)),
        0xa);
    Unk_239a418_Ref<Unk_f71340_Self_5f0> p7(reinterpret_cast<Unk_f71340_Self*>(a0)->field_5f0);
    Unk_e83b20_call(static_cast<const Unk_e83b20*>(p4), &Unk_1f28790,
                    Unk_67bdb0_getField58(reinterpret_cast<const Unk_23a0e68*>(p7.m_ptr)), 0xa);
}
