// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_17e9010_Result;
struct Unk_239a418_Allocator;
struct Unk_23b7ee8;
template <typename>
struct Unk_239a418_Ref;
namespace btl {
namespace net {
namespace protocol_buffers {
struct RaidAction;
}
}  // namespace net
}  // namespace btl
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
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
struct Unk_896720_Self_80 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct btl::net::protocol_buffers::RaidAction {
    virtual void vf0();
    RaidAction();
    u8 _8[0xc];
    u32 field_14;
    u32 field_18;
};
PKMN_OFFSET_ASSERT(btl::net::protocol_buffers::RaidAction, field_14, 0x14);
PKMN_OFFSET_ASSERT(btl::net::protocol_buffers::RaidAction, field_18, 0x18);
struct Unk_65da00_Scope {
    Unk_65da00_Scope(Unk_239a418_Allocator*, bool, bool);
    ~Unk_65da00_Scope();
    Unk_65da00_Scope() {}
    btl::net::protocol_buffers::RaidAction* field_0;
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_65da00_Scope, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_65da00_Scope, field_8, 0x8);
struct Unk_23b7ee8_148 {
    bool Unk_896890(const btl::net::protocol_buffers::RaidAction&);
};
struct Unk_896720_Self {
    u64 _0[0x10];
    Unk_896720_Self_80* field_80;
    u8 _88[0xc0];
    Unk_23b7ee8_148* field_148;
};
PKMN_OFFSET_ASSERT(Unk_896720_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_896720_Self, field_148, 0x148);
struct Unk_8969b0_S0 {
    u64 _0[0x6b];
    u8 field_358;
};
PKMN_OFFSET_ASSERT(Unk_8969b0_S0, field_358, 0x358);
extern u32 Unk_2771620;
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

// 0x7100896720
bool Unk_896720(Unk_23b7ee8* a0, u8 a1, u32 a2) {
    Unk_896720_Self* self = reinterpret_cast<Unk_896720_Self*>(a0);
    Unk_23b7ee8_148* p0 = self->field_148;
    bool v0;
    if (p0 != nullptr) {
        Unk_896720_Self_80* p1 = self->field_80;
        void* r0 = p1->vf2(0x20, 8);
        btl::net::protocol_buffers::RaidAction* r1;
        {
            Unk_2771620_Scope s0(p1);
            r1 = new (r0) btl::net::protocol_buffers::RaidAction();
        }
        Unk_65da00_Scope l0;
        l0.field_0 = r1;
        new (reinterpret_cast<Unk_65da00_Scope*>(l0.field_8))
            Unk_65da00_Scope(reinterpret_cast<Unk_239a418_Allocator*>(p1), false, true);
        btl::net::protocol_buffers::RaidAction* p2 = l0.field_0;
        p2->field_18 = a2;
        reinterpret_cast<Unk_65da00_Scope*>(l0.field_8)->~Unk_65da00_Scope();
        l0.field_0 = r1;
        new (reinterpret_cast<Unk_65da00_Scope*>(l0.field_8))
            Unk_65da00_Scope(reinterpret_cast<Unk_239a418_Allocator*>(p1), false, true);
        btl::net::protocol_buffers::RaidAction* p3 = l0.field_0;
        p3->field_14 = a1;
        reinterpret_cast<Unk_65da00_Scope*>(l0.field_8)->~Unk_65da00_Scope();
        Unk_23b7ee8_148* p4 = Unk_Get(self->field_148);
        bool r2 = p4->Unk_896890(*r1);
        new (&l0) Unk_65da00_Scope(reinterpret_cast<Unk_239a418_Allocator*>(p1), false, true);
        r1->vf0();
        p1->vf3(r1, 0x20, 8);
        return r2;
        (&l0)->~Unk_65da00_Scope();
    } else {
        return false;
    }
}

// 0x71008969b0
u8 Unk_8969b0(Unk_23b7ee8* a0, u32 a1) {
    if (a1 <= 7) {
        return reinterpret_cast<Unk_8969b0_S0*>(reinterpret_cast<u8*>(a0) + static_cast<u64>(a1))
            ->field_358;
    }
    return 0;
}
