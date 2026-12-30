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
namespace trade {
namespace box {
namespace box_sync_state {
namespace protocol_buffers {
struct BoxSendPokemon;
}
}  // namespace box_sync_state
}  // namespace box
}  // namespace trade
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
struct Unk_10311e0_Self_10 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct net_contents::trade::box::box_sync_state::protocol_buffers::BoxSendPokemon {
    virtual void vf0();
    BoxSendPokemon();
    u8 _8[0x10];
    std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>* field_18;
};
PKMN_OFFSET_ASSERT(net_contents::trade::box::box_sync_state::protocol_buffers::BoxSendPokemon,
                   field_18,
                   0x18);
struct Unk_10311e0_Local1d0 {
    net_contents::trade::box::box_sync_state::protocol_buffers::BoxSendPokemon* field_0;
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_10311e0_Local1d0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_10311e0_Local1d0, field_8, 0x8);
struct Unk_65da00_Scope {
    Unk_65da00_Scope(Unk_239a418_Allocator*, bool, bool);
    ~Unk_65da00_Scope();
    Unk_65da00_Scope() {}
    u64 _0[0x1];
};
struct Unk_10311e0_Local68_10 {
    u64 _0[0x2b];
    bool field_158;
};
PKMN_OFFSET_ASSERT(Unk_10311e0_Local68_10, field_158, 0x158);
struct Unk_10311e0_Local68 {
    u8 field_0;
    u8 _1[0x7];
    u64 field_8;
    Unk_10311e0_Local68_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_10311e0_Local68, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_10311e0_Local68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_10311e0_Local68, field_10, 0x10);
struct Unk_2409760 {
    void Unk_1031380(
        const net_contents::trade::box::box_sync_state::protocol_buffers::BoxSendPokemon&);
};
struct Unk_10311e0_Self {
    u64 _0[0x2];
    Unk_10311e0_Self_10* field_10;
    Unk_2409760* field_18;
};
PKMN_OFFSET_ASSERT(Unk_10311e0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_10311e0_Self, field_18, 0x18);
struct Unk_10311e0_S0 {
    u64 _0[0x2b];
};
extern u32 Unk_2771620;
class Unk_23a7aa8;
void Unk_76f7d0(Unk_23a7aa8*, void*);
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

// 0x71010311e0
void Unk_10311e0(void* a0, void* a1) {
    Unk_10311e0_Self* self = static_cast<Unk_10311e0_Self*>(a0);
    void** p1_ = static_cast<void**>(a1);
    Unk_10311e0_S0 l0;
    Unk_10311e0_Local1d0 l1;
    Unk_10311e0_Self_10* p0;
    net_contents::trade::box::box_sync_state::protocol_buffers::BoxSendPokemon* r1;
    {
        Unk_76f7d0(reinterpret_cast<Unk_23a7aa8*>(*p1_), &l0);
        p0 = self->field_10;
        void* r0 = p0->vf2(0x28, 8);
        {
            Unk_2771620_Scope s0(p0);
            r1 = new (r0)
                net_contents::trade::box::box_sync_state::protocol_buffers::BoxSendPokemon();
        }
        l1.field_0 = r1;
        new (reinterpret_cast<Unk_65da00_Scope*>(l1.field_8))
            Unk_65da00_Scope(reinterpret_cast<Unk_239a418_Allocator*>(p0), false, true);
        net_contents::trade::box::box_sync_state::protocol_buffers::BoxSendPokemon* p1 = l1.field_0;
        Unk_SetBytes(p1->field_18, &l0, 0x158);
    }
    reinterpret_cast<Unk_65da00_Scope*>(l1.field_8)->~Unk_65da00_Scope();
    self->field_18->Unk_1031380(*r1);
    Unk_65da00_Scope l3(reinterpret_cast<Unk_239a418_Allocator*>(p0), false, true);
    r1->vf0();
    p0->vf3(r1, 0x28, 8);
}
