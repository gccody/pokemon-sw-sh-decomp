// Scope: common
#include <types.h>
struct Unk_239a418;
struct Unk_239a418_Handle;
struct Unk_b33500_Self;
struct Unk_b4c060;
struct Unk_bc6eb0;
template <typename>
struct Unk_239a418_Ref;
template <typename>
struct Unk_2771620_Allocator;
namespace std {
inline namespace __1 {
template <typename>
struct equal_to;
}
}  // namespace std
namespace std {
inline namespace __1 {
template <typename>
struct hash;
}
}  // namespace std
namespace std {
inline namespace __1 {
template <typename, typename>
struct pair;
}
}  // namespace std
namespace std {
inline namespace __1 {
template <typename, typename, typename, typename, typename>
struct unordered_map;
}
}  // namespace std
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
struct Unk_bc2290_Result_0;
template <>
struct std::__1::unordered_map<
    s32,
    Unk_239a418_Ref<Unk_bc6eb0>,
    std::__1::hash<s32>,
    std::__1::equal_to<s32>,
    Unk_2771620_Allocator<std::__1::pair<const s32, Unk_239a418_Ref<Unk_bc6eb0>>>> {
    Unk_bc2290_Result_0** operator[](const s32&);
};
struct Unk_bc2290_Result_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0 {
    u64 _0[0xf];
    void* field_78;
};
struct Unk_c02ec0_Self_0 {
    u64 _0[0xc];
    u8 field_60[0x30];
    void* field_90;
};
struct Unk_bc2290_Result_0 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<void> vf2();
    u8 _8[0x40];
    u64 field_48;
};
struct Unk_23d9690 {
    u64 _0[0x14];
    u8 field_a0[0x8];
};
Unk_239a418_Ref<void> Unk_b4c060_call(const Unk_b4c060*);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
bool Unk_b335e0(const Unk_b33500_Self*, Unk_239a418_Ref<Unk_239a418>);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

static inline Unk_239a418_Ref<Unk_bc2290_Result_0> Unk_c02ec0_Get(Unk_c02ec0_Self_0* p1) {
    Unk_239a418_Ref<Unk_23d9690> l1 =
        p1->field_90 != nullptr
            ? Unk_Lock<Unk_23d9690>(static_cast<Unk_239a418_Handle*>(p1->field_90))
            : Unk_239a418_Ref<Unk_23d9690>();
    return Unk_239a418_Ref<Unk_bc2290_Result_0>(
        *reinterpret_cast<std::__1::unordered_map<
             s32, Unk_239a418_Ref<Unk_bc6eb0>, std::__1::hash<s32>, std::__1::equal_to<s32>,
             Unk_2771620_Allocator<std::__1::pair<const s32, Unk_239a418_Ref<Unk_bc6eb0>>>>*>(
             l1.m_ptr->field_a0)
             ->operator[](*reinterpret_cast<s32*>(p1->field_60)));
}
static inline bool Unk_c02ec0_Check(const Unk_b33500_Self* a0, Unk_239a418_Ref<Unk_239a418> item) {
    return Unk_b335e0(a0, static_cast<Unk_239a418_Ref<Unk_239a418>&&>(item));
}
// 0x7100c02ec0
bool Unk_c02ec0(void* a0) {
    Unk_c02ec0_Self_0** self = static_cast<Unk_c02ec0_Self_0**>(a0);
    Unk_24ba5a8_Data_0* p0 = Unk_24ba5a8;
    Unk_c02ec0_Self_0* p1 = *self;
    return Unk_c02ec0_Check(
        static_cast<const Unk_b33500_Self*>(
            Unk_b4c060_call(static_cast<const Unk_b4c060*>(p0->field_78)).m_ptr),
        Unk_c02ec0_Get(p1).m_ptr->vf2());
}
