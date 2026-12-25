// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>

struct Unk_17e9010_Result;
struct Unk_236d838;
struct Unk_239a418_Allocator;
struct Unk_e81410;
template <typename>
struct Unk_239a418_Ref2;
template <typename>
struct Unk_239a418_Ref;
template <typename>
struct Unk_2771620_Allocator;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
namespace std {
inline namespace __1 {
template <typename, typename>
struct vector;
}
}  // namespace std
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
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
template <typename T>
inline void* Unk_AddressOf(const T& name) {
    return const_cast<T*>(&name);
}
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <class T, u64 Offset>
struct Unk_ItemsAt {
    template <class Index>
    T& Unk_At(Index at) {
        return items[at];
    }
    u8 _0[Offset];
    T items[1];
};
struct Unk_e7e890_Local60_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e7e890_Local60_0;
struct Unk_e7e890_Local60 {
    Unk_e7e890_Local60_0* field_0;
    u8 _8[0x18];
};
PKMN_OFFSET_ASSERT(Unk_e7e890_Local60, field_0, 0x0);
struct Unk_e7e890_S0 {
    u64 _0[0x2];
    Unk_e7e890_Local60_0* field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_e7e890_S0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e7e890_S0, field_18, 0x18);
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_242f498 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_242f498, field_48, 0x48);
struct Unk_c4ac70_Result_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e7e890_S1 {
    Unk_242f498* field_0;
    u8 _8[0x10];
};
PKMN_OFFSET_ASSERT(Unk_e7e890_S1, field_0, 0x0);
struct Unk_e7e890_S2 {
    u64 _0[0x1];
    u32 field_8;
    u8 _c[0xc];
};
PKMN_OFFSET_ASSERT(Unk_e7e890_S2, field_8, 0x8);
struct Unk_e7e890_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x180];
    u32 field_190;
};
PKMN_OFFSET_ASSERT(Unk_e7e890_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e7e890_Self, field_190, 0x190);
struct Unk_e7e890_Arg1 {
    u64 _0[0x1];
    u8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_e7e890_Arg1, field_8, 0x8);
struct Unk_d0c0_String {
    Unk_5cfaf0_Name Unk_5cfaf0() const;
};
struct Unk_e7e890_Local60_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e7e890_Local60_0, field_48, 0x48);
struct Unk_e809d0_Arg1_5a0;
struct Unk_e809d0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<void> vf2();
    u8 _8[0x598];
    Unk_e809d0_Arg1_5a0* field_5a0;
};
PKMN_OFFSET_ASSERT(Unk_e809d0_Arg1, field_5a0, 0x5a0);
template <>
struct std::__1::vector<Unk_239a418_Ref2<Unk_e81410>,
                        Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_e81410>>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
};
struct Unk_e809d0_Self_8;
struct Unk_e809d0_Self {
    u64 _0[0x1];
    Unk_e809d0_Self_8* field_8;
    u8 _10[0x8];
    u8 field_18[0x8];
    void** field_20;
    void** field_28;
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_e809d0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e809d0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_e809d0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_e809d0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_e809d0_Self, field_30, 0x30);
struct Unk_e809d0_Self_8_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_e809d0_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e809d0_Local38_0;
struct Unk_e809d0_Arg1_5a0 {
    u64 _0[0x2];
    Unk_e809d0_Local38_0* field_10;
};
PKMN_OFFSET_ASSERT(Unk_e809d0_Arg1_5a0, field_10, 0x10);
struct Unk_e809d0_Self_8 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_e809d0_Self_8_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_e809d0_Self_8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_e809d0_Self_8, field_60, 0x60);
struct Unk_e809d0_Self_8_60_m50 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_e809d0_Self_8_60_m50, field_10, 0x10);
struct Unk_e809d0_Local38 {
    Unk_e809d0_Local38() {}
    Unk_e809d0_Local38(const Unk_e809d0_Local38&);
    Unk_e809d0_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_e809d0_Local38, field_0, 0x0);
struct Unk_e809d0_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e809d0_Local38_0, field_48, 0x48);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
Unk_e7e890_Local60 Unk_5cff50(Unk_236d838*, const char*);
Unk_e7e890_Local60_0* Unk_5e6770();
void Unk_1307de0(void*, void*, u32, bool);
extern void* Unk_24ba100;
extern u32 Unk_2771620;
void Unk_e80d20(void*);
void* Unk_e81640();
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
struct Unk_2771620_Scope {
    struct Stack {
        void* items[16];
        u64 count;
    };
    explicit Unk_2771620_Scope(void* allocator)
        : m_stack(reinterpret_cast<Stack*>(nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620}))) {
        if (m_stack->count >= 16)
            abort();
        m_stack->items[m_stack->count] = allocator;
        m_stack->count++;
    }
    ~Unk_2771620_Scope() { m_stack->count--; }
    Stack* m_stack;
};
template <class T0, class T1>
inline void Unk_e809d0_Part(T0& l0, T1& self) {
    Unk_239a418_Ref<void> l1((static_cast<Unk_239a418_Ref<void>&&>(l0)));
    void** p0 = self->field_20;
    if (p0 < self->field_28) {
        {
            Unk_2771620_Scope s0(reinterpret_cast<void*>(self->field_30));
            void* p1 = l1.m_ptr;
            l1.m_ptr = nullptr;
            *p0 = p1;
        }
        ++self->field_20;
    } else {
        reinterpret_cast<std::__1::vector<Unk_239a418_Ref2<Unk_e81410>,
                                          Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_e81410>>>*>(
            self->field_18)
            ->__push_back_slow_path<Unk_239a418_Ref2<Unk_e81410>>(
                static_cast<Unk_239a418_Ref2<Unk_e81410>&&>(
                    *reinterpret_cast<Unk_239a418_Ref2<Unk_e81410>*>(&l1)));
    }
}

// 0x7100e7e890
bool Unk_e7e890(void* a0, void* a1, u32 a2) {
    Unk_e7e890_Self* self = static_cast<Unk_e7e890_Self*>(a0);
    Unk_e7e890_Arg1* p1_ = static_cast<Unk_e7e890_Arg1*>(a1);
    if (self->field_8 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    u32 v0 = self->field_190;
    Unk_e7e890_S0* p0 =
        reinterpret_cast<Unk_e7e890_S0*>(reinterpret_cast<u8*>(self) + static_cast<u64>(v0) * 0x18);
    if (v0 <= 0xf && p0->field_18 == 0) {
        u8* p1 = p1_->field_8;
        Unk_d0c0_String* p2 = reinterpret_cast<Unk_d0c0_String*>(reinterpret_cast<u8*>(p0) + 0x10);
        Unk_e7e890_Local60_0* p4;
        if (*p1 != 0) {
            Unk_e7e890_Local60 l0 = Unk_5cff50(static_cast<Unk_236d838*>(Unk_24ba100),
                                               reinterpret_cast<const char*>(p1));
            Unk_e7e890_Local60_0* p3 = l0.field_0;
            p4 = p3;
        } else {
            Unk_e7e890_Local60_0* r0 = Unk_5e6770();
            if (r0 != nullptr) {
                reinterpret_cast<Unk_e7e890_Local60_0_48*>(&r0->field_48)->vf2();
                p4 = r0;
            } else {
                p4 = nullptr;
            }
        }
        Unk_e7e890_Local60_0* p5 = p0->field_10;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_e7e890_Local60_0_48*>(&p5->field_48)->vf3();
            p0->field_10 = nullptr;
        }
        p0->field_10 = p4;
        Unk_242f498* r1 =
            Unk_New().Create<Unk_242f498>(static_cast<Unk_239a418_Allocator*>(self->field_8));
        if (r1 != nullptr) {
            reinterpret_cast<Unk_c4ac70_Result_48*>(&r1->field_48)->vf2();
        }
        Unk_e7e890_S1* p6 = &reinterpret_cast<Unk_ItemsAt<Unk_e7e890_S1, 0x18>*>(self)->Unk_At(v0);
        Unk_242f498* p7 = p6->field_0;
        if (p7 != nullptr) {
            reinterpret_cast<Unk_c4ac70_Result_48*>(&p7->field_48)->vf3();
            p6->field_0 = nullptr;
        }
        p6->field_0 = r1;
        if (r1 != nullptr) {
            Unk_1307de0(r1, Unk_AddressOf(p2->Unk_5cfaf0()), a2, true);
            reinterpret_cast<Unk_ItemsAt<Unk_e7e890_S2, 0x18>*>(self)->Unk_At(v0).field_8 = a2;
            ++self->field_190;
            return true;
        }
    }
    return false;
}

// 0x7100e809d0
void Unk_e809d0(void* a0, void* a1) {
    Unk_e809d0_Self* self = static_cast<Unk_e809d0_Self*>(a0);
    Unk_e809d0_Arg1* p1_ = static_cast<Unk_e809d0_Arg1*>(a1);
    if (p1_ == nullptr) {
        return;
    }
    Unk_e80d20(p1_->field_5a0);
    {
        Unk_239a418_Ref<void> l0 = p1_->vf2();
        Unk_e809d0_Part(l0, self);
    }
    Unk_e809d0_Arg1_5a0* p2 = p1_->field_5a0;
    Unk_239a418_Ref<Unk_e809d0_Self_8> p3(
        reinterpret_cast<const Unk_239a418_Ref<Unk_e809d0_Self_8>&>(self->field_8));
    if (p3.m_ptr != nullptr) {
        Unk_e809d0_Self_8_60* p4 = p3.m_ptr->field_60;
        if (p4 != nullptr && Unk_IsKind(static_cast<Unk_239a418_Type*>(p4->vf0()),
                                        static_cast<Unk_239a418_Type*>(Unk_e81640()))) {
            Unk_e809d0_Local38 l2 = reinterpret_cast<Unk_e809d0_Local38 (*)(u64)>(
                (*reinterpret_cast<Unk_e809d0_Self_8_60_m50**>(reinterpret_cast<u8*>(p4) - 0x50))
                    ->field_10)(reinterpret_cast<u64>(p4) - 0x50);
            Unk_e809d0_Local38_0* p5 = p2->field_10;
            if (p5 != nullptr) {
                reinterpret_cast<Unk_e809d0_Local38_0_48*>(&p5->field_48)->vf3();
                p2->field_10 = nullptr;
            }
            p2->field_10 = l2.field_0;
            return;
        }
    }
    Unk_e809d0_Local38_0* p6 = p2->field_10;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_e809d0_Local38_0_48*>(&p6->field_48)->vf3();
        p2->field_10 = nullptr;
    }
    p2->field_10 = nullptr;
}
