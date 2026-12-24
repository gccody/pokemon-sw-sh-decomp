// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>
#include <string>

struct Unk_17e9010_Result;
struct Unk_239a418_Allocator;
template <typename>
struct Unk_239a418_Ref;
namespace net_contents {
namespace battle {
namespace live {
namespace protocol_buffers {
struct LiveRegulation;
}
}  // namespace live
}  // namespace battle
}  // namespace net_contents
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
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
namespace google {
namespace protobuf {
namespace internal {
extern std::string* empty_string_;
struct ArenaStringPtr {
    void CreateInstanceNoArena(const std::string*);
};
}  // namespace internal
}  // namespace protobuf
}  // namespace google
inline void Unk_SetBytes(std::string*& field, const void* data, u64 size) {
    const std::string* none = google::protobuf::internal::empty_string_;
    const std::string value(static_cast<const char*>(data), size);
    if (field != none)
        *field = value;
    else
        reinterpret_cast<google::protobuf::internal::ArenaStringPtr*>(&field)
            ->CreateInstanceNoArena(&value);
}
struct Unk_fe4dc0_Self_80 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct net_contents::battle::live::protocol_buffers::LiveRegulation {
    virtual void vf0();
    LiveRegulation();
    u8 _8[0x10];
    std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>* field_18;
};
PKMN_OFFSET_ASSERT(net_contents::battle::live::protocol_buffers::LiveRegulation, field_18, 0x18);
struct Unk_fe4dc0_Local88 {
    net_contents::battle::live::protocol_buffers::LiveRegulation* field_0;
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_fe4dc0_Local88, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_fe4dc0_Local88, field_8, 0x8);
struct Unk_65da00_Scope {
    Unk_65da00_Scope(Unk_239a418_Allocator*, bool, bool);
    ~Unk_65da00_Scope();
    Unk_65da00_Scope() {}
    u64 _0[0x1];
};
struct Unk_fe4dc0_Local78_10 {
    u32 _0[0xa51];
    bool field_2944;
};
PKMN_OFFSET_ASSERT(Unk_fe4dc0_Local78_10, field_2944, 0x2944);
struct Unk_fe4dc0_Local78 {
    u8 field_0;
    u8 _1[0x7];
    u64 field_8;
    Unk_fe4dc0_Local78_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_fe4dc0_Local78, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_fe4dc0_Local78, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_fe4dc0_Local78, field_10, 0x10);
struct Unk_fe4dc0_Self_a8;
struct Unk_fe4dc0_Self {
    u64 _0[0x10];
    Unk_fe4dc0_Self_80* field_80;
    u8 _88[0x18];
    void* field_a0;
    Unk_fe4dc0_Self_a8* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_fe4dc0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_fe4dc0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_fe4dc0_Self, field_a8, 0xa8);
struct Unk_fe4dc0_Self_a8 {
    u64 _0[0x1a];
    u8 field_d0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_fe4dc0_Self_a8, field_d0, 0xd0);
extern u32 Unk_2771620;
bool Unk_6d1070(void*);
extern "C" void* memset(void*, int, unsigned long);
void Unk_8dfff0(void*, void*);
extern "C" void* memcpy(void*, const void*, unsigned long);
bool Unk_fe7170(void*, void*, u16);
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

// 0x7100fe4dc0
bool Unk_fe4dc0(void* a0, u32 a1) {
    Unk_fe4dc0_Self* self = static_cast<Unk_fe4dc0_Self*>(a0);
    Unk_fe4dc0_Self_a8* p0 = self->field_a8;
    bool v0;
    if (p0 != nullptr && Unk_6d1070(p0->field_d0) && self->field_a0 != nullptr) {
        Unk_fe4dc0_Self_80* p1 = self->field_80;
        void* r0 = p1->vf2(0x2944, 1);
        {
            Unk_2771620_Scope s0(p1);
            memset(r0, 0, 0x2944);
        }
        Unk_8dfff0(self->field_a0, r0);
        Unk_fe4dc0_Self_80* p2 = self->field_80;
        void* r1 = p2->vf2(0x28, 8);
        net_contents::battle::live::protocol_buffers::LiveRegulation* r2;
        {
            Unk_2771620_Scope s1(p2);
            r2 = new (r1) net_contents::battle::live::protocol_buffers::LiveRegulation();
        }
        Unk_fe4dc0_Local88 l0;
        {
            l0.field_0 = r2;
            new (reinterpret_cast<Unk_65da00_Scope*>(l0.field_8))
                Unk_65da00_Scope(reinterpret_cast<Unk_239a418_Allocator*>(p2), false, true);
            net_contents::battle::live::protocol_buffers::LiveRegulation* p3 = l0.field_0;
            Unk_SetBytes(p3->field_18, r0, 0x2944);
        }
        reinterpret_cast<Unk_65da00_Scope*>(l0.field_8)->~Unk_65da00_Scope();
        bool r4 = Unk_fe7170(self->field_a8, r2, static_cast<u16>(a1));
        {
            Unk_65da00_Scope l2(reinterpret_cast<Unk_239a418_Allocator*>(p2), false, true);
            r2->vf0();
            p2->vf3(r2, 0x28, 8);
        }
        p1->vf3(r0, 0x2944, 1);
        v0 = r4;
    } else {
        v0 = false;
    }
    return v0;
}
