// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_17e9010_Result;
template <typename>
struct Unk_239a418_Ref;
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
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_908160_Self {
    u64 _0[0x7a];
    u64 field_3d0;
    u8 _3d8[0x38];
    void* field_410;
    u64 field_418;
    u64 field_420;
};
PKMN_OFFSET_ASSERT(Unk_908160_Self, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_908160_Self, field_410, 0x410);
PKMN_OFFSET_ASSERT(Unk_908160_Self, field_418, 0x418);
PKMN_OFFSET_ASSERT(Unk_908160_Self, field_420, 0x420);
struct Unk_2432458 {
    void* Unk_1366a40(s32, u32*);
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2432458, field_48, 0x48);
struct Unk_908160_Local78 {
    u32 field_0;
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_908160_Local78, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_908160_Local78, field_4, 0x4);
struct Unk_908160_Local68 {
    Unk_908160_Local68() {}
    Unk_908160_Local68(const Unk_908160_Local68&);
    u64 _0[0x1];
};
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3b];
    Unk_2432458* field_1d8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1d8, 0x1d8);
extern u32 Unk_2771620;
u32 Unk_786b40_call(u32);
Unk_908160_Local68 Unk_90e2e0(void*, void*, u64, void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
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

// 0x7100908160
void Unk_908160(void* a0) {
    Unk_908160_Self* self = static_cast<Unk_908160_Self*>(a0);
    self->field_418 = 0;
    Unk_239a418_Ref<Unk_2432458> p0(
        reinterpret_cast<const Unk_239a418_Ref<Unk_2432458>&>(Unk_24ba4e0->field_1d8));
    u64 l2;
    Unk_908160_Local68 l3;
    u32 l0;
    l0 = 0;
    void* r0 = p0.m_ptr->Unk_1366a40(1, &l0);
    for (u32 v0 = 0; v0 < l0; ++v0) {
        u32 v1 = static_cast<u32*>(r0)[v0];
        u32 v2 = v1 & 0x7fff;
        u32 v3 = v1 >> 0xf & 0x7fff;
        if (Unk_786b40_call(v2) != 0 && v3 != 0) {
            Unk_908160_Local78 l1;
            l1.field_0 = v2;
            l1.field_4 = v3;
            u64 v4 = self->field_418;
            if (__builtin_expect(v4 < self->field_420, 1)) {
                void* p1 = self->field_410;
                {
                    Unk_2771620_Scope s0(reinterpret_cast<void*>(self->field_3d0));
                    static_cast<u64*>(p1)[v4] = *reinterpret_cast<u64*>(&l1);
                }
                ++self->field_418;
            } else {
                l2 = reinterpret_cast<u64>(static_cast<Unk_Stride<0x8>*>(self->field_410) + v4);
                new (&l3) Unk_908160_Local68(Unk_90e2e0(&self->field_3d0, &l2, 1, &l1));
            }
        }
    }
}
