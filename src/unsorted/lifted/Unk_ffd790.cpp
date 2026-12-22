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
struct SendRefusalForRegulation;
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
struct Unk_ffd790_Self_88 {
    u32 _0[0x21];
    u16 field_84;
};
PKMN_OFFSET_ASSERT(Unk_ffd790_Self_88, field_84, 0x84);
struct Unk_ffd790_Self {
    u64 _0[0x11];
    Unk_ffd790_Self_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_ffd790_Self, field_88, 0x88);
struct Unk_ffebf0_Self_80 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct net_contents::battle::nbr::protocol_buffers::SendRefusalForRegulation {
    virtual void vf0();
    SendRefusalForRegulation();
    u8 _8[0xc];
    u32 field_14;
};
PKMN_OFFSET_ASSERT(net_contents::battle::nbr::protocol_buffers::SendRefusalForRegulation,
                   field_14,
                   0x14);
struct Unk_ffebf0_Local40 {
    net_contents::battle::nbr::protocol_buffers::SendRefusalForRegulation* field_0;
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ffebf0_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ffebf0_Local40, field_8, 0x8);
struct Unk_65da00_Scope {
    Unk_65da00_Scope(Unk_239a418_Allocator*, bool, bool);
    ~Unk_65da00_Scope();
    Unk_65da00_Scope() {}
    u64 _0[0x1];
};
struct Unk_ffebf0_Self_88;
struct Unk_ffebf0_Self {
    u64 _0[0x10];
    Unk_ffebf0_Self_80* field_80;
    Unk_ffebf0_Self_88* field_88;
    u8 _90[0xb9];
    u8 field_149;
};
PKMN_OFFSET_ASSERT(Unk_ffebf0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_ffebf0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_ffebf0_Self, field_149, 0x149);
struct Unk_ffebf0_Self_88 {
    u64 _0[0x1a];
    u8 field_d0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ffebf0_Self_88, field_d0, 0xd0);
extern u32 Unk_2771620;
bool Unk_6d1070(void*);
bool Unk_ffed40(void*, void*, u16);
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

// 0x7100ffd790
bool Unk_ffd790(void* a0, u16 a1) {
    Unk_ffd790_Self* self = static_cast<Unk_ffd790_Self*>(a0);
    return self->field_88->field_84 == static_cast<u8>(a1) + 0x3e8;
}

// 0x7100ffebf0
bool Unk_ffebf0(void* a0) {
    Unk_ffebf0_Self* self = static_cast<Unk_ffebf0_Self*>(a0);
    Unk_ffebf0_Self_88* p0 = self->field_88;
    bool v1;
    if (Unk_6d1070(p0->field_d0)) {
        Unk_ffebf0_Self_80* p1 = self->field_80;
        void* r0 = p1->vf2(0x20, 8);
        net_contents::battle::nbr::protocol_buffers::SendRefusalForRegulation* r1;
        {
            Unk_2771620_Scope s0(p1);
            r1 = new (r0) net_contents::battle::nbr::protocol_buffers::SendRefusalForRegulation();
        }
        {
            Unk_ffebf0_Local40 l0;
            l0.field_0 = r1;
            new (reinterpret_cast<Unk_65da00_Scope*>(l0.field_8))
                Unk_65da00_Scope(reinterpret_cast<Unk_239a418_Allocator*>(p1), false, true);
            net_contents::battle::nbr::protocol_buffers::SendRefusalForRegulation* p2 = l0.field_0;
            u8 v0 = self->field_149;
            p2->field_14 = v0;
            reinterpret_cast<Unk_65da00_Scope*>(l0.field_8)->~Unk_65da00_Scope();
        }
        Unk_ffebf0_Self_88* p3 = self->field_88;
        bool r2 = Unk_ffed40(p3, r1, static_cast<u16>(self->field_149 + 0x7d0));
        {
            Unk_65da00_Scope l1(reinterpret_cast<Unk_239a418_Allocator*>(p1), false, true);
            r1->vf0();
            p1->vf3(r1, 0x20, 8);
        }
        v1 = r2;
    } else {
        v1 = false;
    }
    return v1;
}
