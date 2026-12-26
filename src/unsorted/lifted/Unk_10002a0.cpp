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
namespace net_contents {
namespace battle {
namespace nbr {
namespace protocol_buffers {
struct PlayerPositionAsync;
}
}  // namespace nbr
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
struct Unk_10002a0_Local50 {
    u64 field_0;
    u8 field_8;
    u8 _9[0x7];
};
PKMN_OFFSET_ASSERT(Unk_10002a0_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_10002a0_Local50, field_8, 0x8);
struct Unk_10002a0_Self_80 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct net_contents::battle::nbr::protocol_buffers::PlayerPositionAsync {
    virtual void vf0();
    PlayerPositionAsync();
    u8 _8[0x10];
    u64 field_18;
    u32 field_20;
};
PKMN_OFFSET_ASSERT(net_contents::battle::nbr::protocol_buffers::PlayerPositionAsync,
                   field_18,
                   0x18);
PKMN_OFFSET_ASSERT(net_contents::battle::nbr::protocol_buffers::PlayerPositionAsync,
                   field_20,
                   0x20);
struct Unk_10002a0_Local60 {
    net_contents::battle::nbr::protocol_buffers::PlayerPositionAsync* field_0;
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_10002a0_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_10002a0_Local60, field_8, 0x8);
struct Unk_65da00_Scope {
    Unk_65da00_Scope(Unk_239a418_Allocator*, bool, bool);
    ~Unk_65da00_Scope();
    Unk_65da00_Scope() {}
    u64 _0[0x1];
};
struct Unk_2406a60 {
    bool Unk_10006e0(const net_contents::battle::nbr::protocol_buffers::PlayerPositionAsync&);
};
struct Unk_10002a0_Self {
    u64 _0[0x10];
    Unk_10002a0_Self_80* field_80;
    Unk_2406a60* field_88;
    u8 _90[0x1e8];
    u8 field_278[0x8];
};
PKMN_OFFSET_ASSERT(Unk_10002a0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_10002a0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_10002a0_Self, field_278, 0x278);
extern u32 Unk_2771620;
struct Unk_1000410_Seats;
struct Unk_1000410_Seat;
void Unk_1000410(Unk_1000410_Seats*, const Unk_1000410_Seat&);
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

// 0x71010002a0
bool Unk_10002a0(void* a0, u8 a1, u64 a2) {
    Unk_10002a0_Self* self = static_cast<Unk_10002a0_Self*>(a0);
    Unk_10002a0_Local50 l0;
    l0.field_0 = a2;
    l0.field_8 = a1;
    Unk_1000410(reinterpret_cast<Unk_1000410_Seats*>(self->field_278),
                reinterpret_cast<const Unk_1000410_Seat&>(l0));
    Unk_10002a0_Self_80* p0 = self->field_80;
    void* r0 = p0->vf2(0x28, 8);
    net_contents::battle::nbr::protocol_buffers::PlayerPositionAsync* r1;
    {
        Unk_2771620_Scope s0(p0);
        r1 = new (r0) net_contents::battle::nbr::protocol_buffers::PlayerPositionAsync();
    }
    {
        Unk_10002a0_Local60 l1;
        l1.field_0 = r1;
        new (reinterpret_cast<Unk_65da00_Scope*>(l1.field_8))
            Unk_65da00_Scope(reinterpret_cast<Unk_239a418_Allocator*>(p0), false, true);
        net_contents::battle::nbr::protocol_buffers::PlayerPositionAsync* p1 = l1.field_0;
        p1->field_20 = a1;
        reinterpret_cast<Unk_65da00_Scope*>(l1.field_8)->~Unk_65da00_Scope();
        l1.field_0 = r1;
        new (reinterpret_cast<Unk_65da00_Scope*>(l1.field_8))
            Unk_65da00_Scope(reinterpret_cast<Unk_239a418_Allocator*>(p0), false, true);
        net_contents::battle::nbr::protocol_buffers::PlayerPositionAsync* p2 = l1.field_0;
        p2->field_18 = a2;
        reinterpret_cast<Unk_65da00_Scope*>(l1.field_8)->~Unk_65da00_Scope();
    }
    Unk_2406a60* p3 = self->field_88;
    bool r2 = p3->Unk_10006e0(*r1);
    {
        Unk_65da00_Scope l2(reinterpret_cast<Unk_239a418_Allocator*>(p0), false, true);
        r1->vf0();
        p0->vf3(r1, 0x28, 8);
    }
    return r2;
}
