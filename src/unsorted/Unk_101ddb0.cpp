// Scope: common
#include <stdlib.h>
#include <types.h>
#include <new>
struct Unk_17e9010_Result;
struct Unk_239a418_Allocator;
template <typename>
struct Unk_239a418_Ref;
namespace google {
namespace protobuf {
namespace internal {
struct ArenaStringPtr;
}
}  // namespace protobuf
}  // namespace google
namespace net_contents {
namespace nesthole {
namespace protocol_buffers {
struct NestholePlayerInfo;
}
}  // namespace nesthole
}  // namespace net_contents
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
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
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_101ddb0_Self_10 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct net_contents::nesthole::protocol_buffers::NestholePlayerInfo {
    virtual void vf0();
    NestholePlayerInfo();
    u8 _8[0x10];
    std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>* field_18;
};
PKMN_OFFSET_ASSERT(net_contents::nesthole::protocol_buffers::NestholePlayerInfo, field_18, 0x18);
struct Unk_101ddb0_Local68 {
    net_contents::nesthole::protocol_buffers::NestholePlayerInfo* field_0;
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_101ddb0_Local68, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_101ddb0_Local68, field_8, 0x8);
struct Unk_65da00_Scope {
    Unk_65da00_Scope(Unk_239a418_Allocator*, bool, bool);
    ~Unk_65da00_Scope();
    Unk_65da00_Scope() {}
    u64 _0[0x1];
};
struct Unk_101ddb0_Local58_10 {
    u64 _0[0x5];
    bool field_28;
};
PKMN_OFFSET_ASSERT(Unk_101ddb0_Local58_10, field_28, 0x28);
struct Unk_101ddb0_Local58 {
    u8 field_0;
    u8 _1[0x7];
    u64 field_8;
    Unk_101ddb0_Local58_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_101ddb0_Local58, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_101ddb0_Local58, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_101ddb0_Local58, field_10, 0x10);
struct Unk_101ddb0_Self {
    u64 _0[0x2];
    Unk_101ddb0_Self_10* field_10;
    u8 _18[0x50];
    void* field_68;
    u8 _70[0x8];
    struct {
        u8 field_78[0x28];
    };
};
PKMN_OFFSET_ASSERT(Unk_101ddb0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_101ddb0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_101ddb0_Self, field_78, 0x78);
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
extern u32 Unk_2771620;
bool Unk_101df50(void*, void*);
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
inline void Unk_SetField18(net_contents::nesthole::protocol_buffers::NestholePlayerInfo* p1,
                           const void* a1) {
    Unk_101ddb0_Local58 l1;
    std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>* p2 =
        google::protobuf::internal::empty_string_;
    void* r2 = operator new(0x30);
    *reinterpret_cast<u64*>(&l1) = 0x31;
    l1.field_8 = 0x28;
    l1.field_10 = static_cast<Unk_101ddb0_Local58_10*>(r2);
    *static_cast<Unk_Block<0x28>*>(r2) = *static_cast<const Unk_Block<0x28>*>(a1);
    static_cast<Unk_101ddb0_Local58_10*>(r2)->field_28 = false;
    google::protobuf::internal::ArenaStringPtr* p3 =
        reinterpret_cast<google::protobuf::internal::ArenaStringPtr*>(&p1->field_18);
    std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>* p4 =
        p1->field_18;
    if (p4 != p2) {
        *p4 = *reinterpret_cast<
            std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>*>(
            &l1);
    } else {
        p3->CreateInstanceNoArena(
            reinterpret_cast<const std::__1::basic_string<char, std::__1::char_traits<char>,
                                                          std::__1::allocator<char>>*>(&l1));
    }
    if (l1.field_0 & 1) {
        operator delete(l1.field_10);
    }
}

// 0x710101ddb0
bool Unk_101ddb0(void* a0) {
    Unk_101ddb0_Self* self = static_cast<Unk_101ddb0_Self*>(a0);
    Unk_101ddb0_Self_10* p0 = self->field_10;
    void* r0 = p0->vf2(0x28, 8);
    net_contents::nesthole::protocol_buffers::NestholePlayerInfo* r1;
    {
        Unk_2771620_Scope s0(p0);
        r1 = new (r0) net_contents::nesthole::protocol_buffers::NestholePlayerInfo();
    }
    Unk_101ddb0_Local68 l0;
    {
        l0.field_0 = r1;
        new (reinterpret_cast<Unk_65da00_Scope*>(l0.field_8))
            Unk_65da00_Scope(reinterpret_cast<Unk_239a418_Allocator*>(p0), false, true);
        Unk_SetField18(l0.field_0, self->field_78);
    }
    reinterpret_cast<Unk_65da00_Scope*>(l0.field_8)->~Unk_65da00_Scope();
    bool r3 = Unk_101df50(self->field_68, r1);
    {
        Unk_65da00_Scope l2(reinterpret_cast<Unk_239a418_Allocator*>(p0), false, true);
        r1->vf0();
        p0->vf3(r1, 0x28, 8);
    }
    return r3;
}
