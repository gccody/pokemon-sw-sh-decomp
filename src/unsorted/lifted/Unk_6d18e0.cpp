// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_17e9010_Result;
struct Unk_239a418_Allocator;
template <typename>
struct Unk_239a418_Ref;
namespace gflnet {
namespace p2p {
namespace sync {
namespace pb {
struct Data;
}
}  // namespace sync
}  // namespace p2p
}  // namespace gflnet
namespace google {
namespace protobuf {
namespace internal {
struct ArenaStringPtr;
}
}  // namespace protobuf
}  // namespace google
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
namespace std {
inline namespace __1 {
template <bool>
struct __basic_string_common;
}
}  // namespace std
namespace std {
inline namespace __1 {
template <typename>
struct allocator;
}
}  // namespace std
namespace std {
inline namespace __1 {
template <typename, typename, typename>
struct basic_string;
}
}  // namespace std
namespace std {
inline namespace __1 {
template <typename>
struct char_traits;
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
struct Unk_6d18e0_Self_20 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct gflnet::p2p::sync::pb::Data {
    virtual void vf0();
    Data();
    u8 _8[0xc];
    u32 field_14;
    u32 field_18;
    u8 _1c[0x4];
    u64 field_20;
    u64 field_28;
    std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>* field_30;
};
PKMN_OFFSET_ASSERT(gflnet::p2p::sync::pb::Data, field_14, 0x14);
PKMN_OFFSET_ASSERT(gflnet::p2p::sync::pb::Data, field_18, 0x18);
PKMN_OFFSET_ASSERT(gflnet::p2p::sync::pb::Data, field_20, 0x20);
PKMN_OFFSET_ASSERT(gflnet::p2p::sync::pb::Data, field_28, 0x28);
PKMN_OFFSET_ASSERT(gflnet::p2p::sync::pb::Data, field_30, 0x30);
struct Unk_6d18e0_Local78_10;
template <>
struct std::__1::__basic_string_common<true> {
    [[noreturn]] void __throw_length_error() const;
    u8 field_0;
    u8 field_1[0x7];
    u64 field_8;
    Unk_6d18e0_Local78_10* field_10;
};
PKMN_OFFSET_ASSERT(std::__1::__basic_string_common<true>, field_0, 0x0);
PKMN_OFFSET_ASSERT(std::__1::__basic_string_common<true>, field_1, 0x1);
PKMN_OFFSET_ASSERT(std::__1::__basic_string_common<true>, field_8, 0x8);
PKMN_OFFSET_ASSERT(std::__1::__basic_string_common<true>, field_10, 0x10);
struct Unk_65da00_Scope {
    Unk_65da00_Scope(Unk_239a418_Allocator*, bool, bool);
    ~Unk_65da00_Scope();
};
struct Unk_6d18e0_Local88 {
    gflnet::p2p::sync::pb::Data* field_0;
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_6d18e0_Local88, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6d18e0_Local88, field_8, 0x8);
struct Unk_6d18e0_Local78_10;
struct google::protobuf::internal::ArenaStringPtr {
    void CreateInstanceNoArena(const std::__1::basic_string<char,
                                                            std::__1::char_traits<char>,
                                                            std::__1::allocator<char>>*);
};
template <>
struct std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> {
    void operator=(const std::__1::
                       basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>&);
};
struct Unk_23a4978 {
    bool Unk_6d1ba0(const gflnet::p2p::sync::pb::Data&, u64);
};
struct Unk_6d18e0_Self {
    u64 _0[0x4];
    Unk_6d18e0_Self_20* field_20;
    u8 field_28;
    u8 _29[0xf];
    Unk_23a4978* field_38;
};
PKMN_OFFSET_ASSERT(Unk_6d18e0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_6d18e0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_6d18e0_Self, field_38, 0x38);
struct Unk_6d18e0_Arg1 {
    void* field_0;
    u64 field_8;
    u64 field_10;
    u16 field_18;
    u8 _1a[0x6];
    u64 field_20;
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_6d18e0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6d18e0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6d18e0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_6d18e0_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_6d18e0_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_6d18e0_Arg1, field_28, 0x28);
extern u32 Unk_2771620;
extern "C" void* memcpy(void*, const void*, unsigned long);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
namespace google {
namespace protobuf {
namespace internal {
extern std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>*
    empty_string_;
}
}  // namespace protobuf
}  // namespace google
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

// 0x71006d18e0
bool Unk_6d18e0(void* a0, void* a1) {
    Unk_6d18e0_Self* self = static_cast<Unk_6d18e0_Self*>(a0);
    Unk_6d18e0_Arg1* p1_ = static_cast<Unk_6d18e0_Arg1*>(a1);
    Unk_6d18e0_Self_20* p0 = self->field_20;
    void* r0 = p0->vf2(0x40, 8);
    gflnet::p2p::sync::pb::Data* r1;
    {
        Unk_2771620_Scope s0(p0);
        r1 = new (r0) gflnet::p2p::sync::pb::Data();
    }
    std::__1::__basic_string_common<true> l0;
    *reinterpret_cast<gflnet::p2p::sync::pb::Data**>(&l0) = r1;
    new (reinterpret_cast<Unk_65da00_Scope*>(&l0.field_8))
        Unk_65da00_Scope(reinterpret_cast<Unk_239a418_Allocator*>(p0), false, true);
    gflnet::p2p::sync::pb::Data* p1 = *reinterpret_cast<gflnet::p2p::sync::pb::Data**>(&l0);
    u8 v0 = self->field_28;
    p1->field_14 = v0;
    reinterpret_cast<Unk_65da00_Scope*>(&l0.field_8)->~Unk_65da00_Scope();
    *reinterpret_cast<gflnet::p2p::sync::pb::Data**>(&l0) = r1;
    new (reinterpret_cast<Unk_65da00_Scope*>(&l0.field_8))
        Unk_65da00_Scope(reinterpret_cast<Unk_239a418_Allocator*>(p0), false, true);
    gflnet::p2p::sync::pb::Data* p2 = *reinterpret_cast<gflnet::p2p::sync::pb::Data**>(&l0);
    u16 v1 = p1_->field_18;
    p2->field_18 = v1;
    reinterpret_cast<Unk_65da00_Scope*>(&l0.field_8)->~Unk_65da00_Scope();
    *reinterpret_cast<gflnet::p2p::sync::pb::Data**>(&l0) = r1;
    new (reinterpret_cast<Unk_65da00_Scope*>(&l0.field_8))
        Unk_65da00_Scope(reinterpret_cast<Unk_239a418_Allocator*>(p0), false, true);
    gflnet::p2p::sync::pb::Data* p3 = *reinterpret_cast<gflnet::p2p::sync::pb::Data**>(&l0);
    u64 v2 = p1_->field_20;
    p3->field_20 = v2;
    reinterpret_cast<Unk_65da00_Scope*>(&l0.field_8)->~Unk_65da00_Scope();
    *reinterpret_cast<gflnet::p2p::sync::pb::Data**>(&l0) = r1;
    new (reinterpret_cast<Unk_65da00_Scope*>(&l0.field_8))
        Unk_65da00_Scope(reinterpret_cast<Unk_239a418_Allocator*>(p0), false, true);
    gflnet::p2p::sync::pb::Data* p4 = *reinterpret_cast<gflnet::p2p::sync::pb::Data**>(&l0);
    u64 v3 = p1_->field_10;
    p4->field_28 = v3;
    reinterpret_cast<Unk_65da00_Scope*>(&l0.field_8)->~Unk_65da00_Scope();
    Unk_6d18e0_Local88 l1;
    l1.field_0 = r1;
    new (reinterpret_cast<Unk_65da00_Scope*>(l1.field_8))
        Unk_65da00_Scope(reinterpret_cast<Unk_239a418_Allocator*>(p0), false, true);
    gflnet::p2p::sync::pb::Data* p5 = l1.field_0;
    void* p6 = p1_->field_0;
    u64 v4 = p1_->field_8;
    std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>* p7 =
        google::protobuf::internal::empty_string_;
    *reinterpret_cast<gflnet::p2p::sync::pb::Data**>(&l0) = nullptr;
    l0.field_8 = 0;
    l0.field_10 = nullptr;
    if (v4 >= static_cast<u64>(-16)) {
        (&l0)->__throw_length_error();
    }
    google::protobuf::internal::ArenaStringPtr* p8 =
        reinterpret_cast<google::protobuf::internal::ArenaStringPtr*>(&p5->field_30);
    Unk_6d18e0_Local78_10* p9;
    if (!(v4 < 0x17)) {
        u64 v5 = v4 + 0x10 & -16;
        void* r2 = operator new(v5);
        l0.field_8 = v4;
        l0.field_10 = static_cast<Unk_6d18e0_Local78_10*>(r2);
        *reinterpret_cast<gflnet::p2p::sync::pb::Data**>(&l0) =
            reinterpret_cast<gflnet::p2p::sync::pb::Data*>(v5 | 1);
        p9 = static_cast<Unk_6d18e0_Local78_10*>(r2);
    } else {
        l0.field_0 = static_cast<u32>(v4) << 1;
        p9 = reinterpret_cast<Unk_6d18e0_Local78_10*>(l0.field_1);
    }
    Unk_6d18e0_Local78_10* p10;
    if (v4 == 0) {
        p10 = reinterpret_cast<Unk_6d18e0_Local78_10*>(l0.field_1);
    } else {
        memcpy(p9, static_cast<const void*>(p6), v4);
        p10 = p9;
    }
    reinterpret_cast<u8*>(p10)[v4] = 0;
    std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>* p11 =
        p5->field_30;
    if (p11 != p7) {
        *p11 = *reinterpret_cast<
            std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>*>(
            &l0);
    } else {
        p8->CreateInstanceNoArena(
            reinterpret_cast<const std::__1::basic_string<char, std::__1::char_traits<char>,
                                                          std::__1::allocator<char>>*>(&l0));
    }
    u8 v6 = l0.field_0;
    if (v6 & 1) {
        Unk_6d18e0_Local78_10* p12 = l0.field_10;
        operator delete(p12);
    }
    reinterpret_cast<Unk_65da00_Scope*>(l1.field_8)->~Unk_65da00_Scope();
    Unk_23a4978* p13 = self->field_38;
    u64 v7 = p1_->field_28;
    bool r3 = p13->Unk_6d1ba0(*r1, v7);
    new (&l0) Unk_65da00_Scope(reinterpret_cast<Unk_239a418_Allocator*>(p0), false, true);
    r1->vf0();
    p0->vf3(r1, 0x40, 8);
    reinterpret_cast<Unk_65da00_Scope*>(&l0)->~Unk_65da00_Scope();
    return r3;
}
