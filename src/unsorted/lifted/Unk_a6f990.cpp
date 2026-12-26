// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>
#include <iterator>
#include <type_traits>

struct Unk_23f4660;
template <typename>
struct Unk_239a418_Ref;
template <typename>
struct Unk_2771620_Allocator;
namespace std {
inline namespace __1 {
template <typename, typename>
struct vector;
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
    T* Get() const { return m_ptr; }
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
struct Unk_5cfaf0_Name;
struct Unk_5cfad0_Literal {
    static constexpr u64 Hash(const char* str) {
        u64 hash = 0xcbf29ce484222645;
        for (; *str != '\0'; ++str)
            hash = (hash ^ static_cast<u8>(*str)) * 0x100000001b3;
        return hash;
    }
    template <u64 N>
    constexpr Unk_5cfad0_Literal(const char (&str)[N])
        : field_0(Hash(str)), field_8(str), field_10(N - 1) {}
    Unk_5cfaf0_Name Unk_5cfad0() const;
    u64 field_0;
    const char* field_8;
    u64 field_10;
};
struct Unk_5cfaf0_Name {
    static constexpr u64 Hash(const char* str) {
        u64 hash = 0xcbf29ce484222645;
        for (; *str != '\0'; ++str)
            hash = (hash ^ static_cast<u8>(*str)) * 0x100000001b3;
        return hash;
    }
    template <u64 N>
    constexpr Unk_5cfaf0_Name(const char (&str)[N])
        : field_0(Hash(str)), field_8(str), field_10(N - 1), field_18(nullptr) {}
    ~Unk_5cfaf0_Name() {
        if (field_18 != nullptr) {
            Unk_CountOf(field_18)->vf3();
            field_18 = nullptr;
        }
    }
    u64 field_0;
    const char* field_8;
    u64 field_10;
    void* field_18;
};
template <class R, class... Params, class... Args>
inline R Unk_Build(R (*function)(Params...), const Args&... args) {
    return function(static_cast<Params>(args)...);
}
template <class R, class C, class... Params, class... Args>
inline R Unk_Build(R (C::*function)(Params...), C* object, const Args&... args) {
    return (object->*function)(static_cast<Params>(args)...);
}
struct Unk_239a418;
struct Unk_790260_Owner {
    template <class T0>
    Unk_239a418_Ref<T0> Unk_790140(Unk_239a418_Ref<Unk_239a418>, Unk_23f4660*, const char*);
    u64 _0[0xb];
    Unk_239a418* field_58;
};
PKMN_OFFSET_ASSERT(Unk_790260_Owner, field_58, 0x58);
struct Unk_a6f990_Local80__0_5f8;
struct Unk_23c6030 {
    u64 _0[0xbc];
    u64 field_5e0;
    u64 field_5e8;
    u64 field_5f0;
    Unk_a6f990_Local80__0_5f8* field_5f8;
};
PKMN_OFFSET_ASSERT(Unk_23c6030, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_23c6030, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_23c6030, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_23c6030, field_5f8, 0x5f8);
struct Unk_a6f990_Local80__0_5f8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_10473b0;
template <>
struct std::__1::vector<Unk_10473b0, Unk_2771620_Allocator<Unk_10473b0>> {
    template <class T0>
    typename enable_if<
        __is_forward_iterator<T0>::value &&
            is_constructible<Unk_10473b0, typename iterator_traits<T0>::reference>::value,
        void>::type assign(T0, T0);
    void* field_0;
    void* field_8;
    u8 _10[0x8];
    Unk_a6f990_Local80__0_5f8* field_18;
};
struct Unk_a6f990_Self {
    u64 _0[0x17];
    void* field_b8;
    u8 _c0[0x488];
    Unk_790260_Owner* field_548;
    u8 field_550[0x8];
};
PKMN_OFFSET_ASSERT(Unk_a6f990_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_a6f990_Self, field_548, 0x548);
PKMN_OFFSET_ASSERT(Unk_a6f990_Self, field_550, 0x550);
struct Unk_239a418 {
    Unk_239a418() {}
    Unk_239a418(const Unk_239a418&);
};
struct Unk_23f6218 {
    Unk_23f6218() {}
    Unk_23f6218(const Unk_23f6218&);
};
struct Unk_23f6118 {
    Unk_23f6118() {}
    Unk_23f6118(const Unk_23f6118&);
};
struct Unk_10473b0 {};
void Unk_e7c0f0(void*, void*, u64);
Unk_239a418_Ref<void> Unk_78f150(void*);
void Unk_78f240(void*);
u64 Unk_a6fc00(void*);
std::__1::vector<Unk_10473b0, Unk_2771620_Allocator<Unk_10473b0>>* Unk_1047170(u64);
void Unk_e7e890(void*, void*, u32);

// 0x7100a6f990
void Unk_a6f990(void* a0) {
    Unk_a6f990_Self* self = static_cast<Unk_a6f990_Self*>(a0);
    Unk_e7c0f0(self, self->field_550, 0xc00000);
    Unk_78f150(self);
    Unk_78f240(self);
    u64 r0 = Unk_a6fc00(self);
    Unk_790260_Owner* p0 = self->field_548;
    {
        Unk_239a418_Ref<Unk_23c6030> l0 = Unk_Build(&Unk_790260_Owner::Unk_790140<Unk_23c6030>, p0,
                                                    p0->field_58, nullptr, "View_Top");
        Unk_23c6030* p1 = l0.m_ptr;
        std::__1::vector<Unk_10473b0, Unk_2771620_Allocator<Unk_10473b0>>* r1 =
            Unk_1047170(r0 + 0x90);
        if (static_cast<void*>(reinterpret_cast<
                               std::__1::vector<Unk_10473b0, Unk_2771620_Allocator<Unk_10473b0>>*>(
                &p1->field_5e0)) != r1) {
            Unk_a6f990_Local80__0_5f8* p2 = p1->field_5f8;
            Unk_a6f990_Local80__0_5f8* p4;
            if (p2 != r1->field_18) {
                u64 v0 = p1->field_5e0;
                p1->field_5e8 = v0;
                p2->vf3(v0, p1->field_5f0 - v0, 8);
                memset(reinterpret_cast<
                           std::__1::vector<Unk_10473b0, Unk_2771620_Allocator<Unk_10473b0>>*>(
                           &p1->field_5e0),
                       0, 0x18);
                Unk_a6f990_Local80__0_5f8* p3 = r1->field_18;
                p4 = p3;
            } else {
                p4 = p2;
            }
            p1->field_5f8 = p4;
            reinterpret_cast<std::__1::vector<Unk_10473b0, Unk_2771620_Allocator<Unk_10473b0>>*>(
                &p1->field_5e0)
                ->assign<Unk_10473b0*>(static_cast<Unk_10473b0*>(r1->field_0),
                                       static_cast<Unk_10473b0*>(r1->field_8));
        }
        Unk_790260_Owner* p5 = self->field_548;
        Unk_Build(&Unk_790260_Owner::Unk_790140<Unk_23f6218>, p5, p5->field_58, nullptr,
                  "MessageView");
        Unk_790260_Owner* p6 = self->field_548;
        Unk_Build(&Unk_790260_Owner::Unk_790140<Unk_23f6118>, p6, p6->field_58, nullptr,
                  "CommonOptionBar");
    }
    Unk_5cfaf0_Name l2 = Unk_5cfad0_Literal("common/blacklist.dat").Unk_5cfad0();
    void* p7 = self->field_b8;
    if (p7 != nullptr) {
        Unk_e7e890(p7, &l2, 0xa);
    }
}
