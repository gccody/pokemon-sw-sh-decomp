// Scope: common
#include <types.h>
#include <new>
struct Unk_239a418;
struct Unk_239a418_Allocator;
struct Unk_239bd80;
struct Unk_23c1b18;
struct Unk_27771c8;
struct Unk_241cf90;
struct Unk_68da40;
template <typename>
struct Unk_239a418_Ref;
template <typename>
struct Unk_59bee0_Tag {};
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
struct Unk_118e5b0_Return_0;
struct Unk_118e5b0_Return {
    Unk_118e5b0_Return() {}
    Unk_118e5b0_Return(const Unk_118e5b0_Return&);
    Unk_118e5b0_Return_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_118e5b0_Return, field_0, 0x0);
struct Unk_241f3f0;
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_118e5b0_Self {
    u64 _0[0xb];
    void* field_58;
};
PKMN_OFFSET_ASSERT(Unk_118e5b0_Self, field_58, 0x58);
struct Unk_118e5b0_Arg3_8;
struct Unk_118e5b0_Arg3 {
    u64 _0[0x1];
    Unk_118e5b0_Arg3_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_118e5b0_Arg3, field_8, 0x8);
struct Unk_118e5b0_Arg3_8 {
    u64 _0[0x2e];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_118e5b0_Arg3_8, field_170, 0x170);
struct Unk_118e5b0_Return_0 {
    u64 _0[0x1];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_118e5b0_Return_0, field_8, 0x8);
struct Unk_118e5b0_Arg1_0 {
    u64 _0[0x1];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_118e5b0_Arg1_0, field_8, 0x8);
Unk_118e5b0_Return Unk_1157620(void*, u32);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
void* Unk_989700(void*, void*, void*);
void Unk_618ec0(void*, Unk_239bd80*, const u64&);
template <class T0>
T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);
void Unk_5d99d0(Unk_239a418*, const Unk_239a418_Ref<Unk_23c1b18>&);
void Unk_11b58b0(void*, void*);
void Unk_11b5b50(void*, void*);
void Unk_68d630(void*, void*);
void Unk_68da40_update(const Unk_68da40*, u64);
void Unk_68d950(void*, bool);

// 0x710118e5b0
Unk_118e5b0_Return Unk_118e5b0(void* a0, void* a1, void* a2, void* a3) {
    Unk_118e5b0_Self* self = static_cast<Unk_118e5b0_Self*>(a0);
    Unk_118e5b0_Arg1_0** p1_ = static_cast<Unk_118e5b0_Arg1_0**>(a1);
    Unk_118e5b0_Arg3* p3_ = static_cast<Unk_118e5b0_Arg3*>(a3);
    Unk_118e5b0_Return result;
    new (&result) Unk_118e5b0_Return(Unk_1157620(self->field_58, 3));
    Unk_118e5b0_Arg3_8* p0 = p3_->field_8;
    if (p0 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    if (p0->field_170 == 0) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_118e5b0_Return_0* p1 = result.field_0;
    void* r0 = Unk_989700(p1, p1->field_8, p3_);
    Unk_618ec0(r0, static_cast<Unk_239bd80*>(a2), 8);
    Unk_241f3f0* r1 = Unk_59bee0<Unk_241f3f0>(reinterpret_cast<Unk_27771c8*>(*p1_),
                                              Unk_59bee0_Tag<Unk_241f3f0>());
    if (r1 == nullptr) {
        Unk_118e5b0_Arg1_0* p2 = *p1_;
        r1 = Unk_New().Create<Unk_241f3f0>(static_cast<Unk_239a418_Allocator*>(p2->field_8));
        Unk_5d99d0(reinterpret_cast<Unk_239a418*>(p2),
                   Unk_239a418_Ref<Unk_23c1b18>(Unk_239a418_Ref<Unk_241f3f0>(r1)));
    }
    Unk_11b58b0(r1, r0);
    return result;
}

// 0x710118e6c0
Unk_118e5b0_Return Unk_118e6c0(void* a0, void* a1, u64 a2, void* a3) {
    Unk_118e5b0_Self* self = static_cast<Unk_118e5b0_Self*>(a0);
    Unk_118e5b0_Arg1_0** p1_ = static_cast<Unk_118e5b0_Arg1_0**>(a1);
    Unk_118e5b0_Arg3* p3_ = static_cast<Unk_118e5b0_Arg3*>(a3);
    Unk_118e5b0_Return result;
    new (&result) Unk_118e5b0_Return(Unk_1157620(self->field_58, 3));
    if (p3_->field_8 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    if (p3_->field_8->field_170 == 0) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_118e5b0_Return_0* p1 = result.field_0;
    Unk_241cf90* r0 =
        Unk_New().Create<Unk_241cf90>(static_cast<Unk_239a418_Allocator*>(p1->field_8));
    Unk_5d99d0(reinterpret_cast<Unk_239a418*>(p1),
               Unk_239a418_Ref<Unk_23c1b18>(Unk_239a418_Ref<Unk_241cf90>(r0)));
    Unk_68d630(r0, p3_);
    Unk_68da40_update(reinterpret_cast<Unk_68da40*>(r0), a2);
    Unk_68d950(r0, true);
    Unk_241f3f0* r1 = Unk_59bee0<Unk_241f3f0>(reinterpret_cast<Unk_27771c8*>(*p1_),
                                              Unk_59bee0_Tag<Unk_241f3f0>());
    if (r1 == nullptr) {
        Unk_118e5b0_Arg1_0* p2 = *p1_;
        r1 = Unk_New().Create<Unk_241f3f0>(static_cast<Unk_239a418_Allocator*>(p2->field_8));
        Unk_5d99d0(reinterpret_cast<Unk_239a418*>(p2),
                   Unk_239a418_Ref<Unk_23c1b18>(Unk_239a418_Ref<Unk_241f3f0>(r1)));
    }
    Unk_11b5b50(r1, r0);
    return result;
}
