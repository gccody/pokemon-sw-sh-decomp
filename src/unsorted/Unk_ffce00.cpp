// Scope: common
#include <string.h>
#include <types.h>
#include <new>
namespace net_contents {
namespace battle {
namespace nbr {
namespace protocol_buffers {
struct Empty;
}
}  // namespace nbr
}  // namespace battle
}  // namespace net_contents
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
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <typename T>
inline Unk_239a418_Ref<T> Unk_LockAs(void* handle) {
    u8* at = static_cast<u8*>(handle);
    s32* references = reinterpret_cast<s32*>(at + 0x54);
    s32 count = __atomic_load_n(references, __ATOMIC_RELAXED);
    if (count == 0)
        return Unk_239a418_Ref<T>();
    do {
        if (!Unk_IsKind(*reinterpret_cast<Unk_239a418_Type**>(at + 0x58), T::Unk_GetType()))
            return Unk_239a418_Ref<T>();
        if (__atomic_compare_exchange_n(references, &count, count + 1, true, __ATOMIC_RELAXED,
                                        __ATOMIC_RELAXED)) {
            Unk_239a418_Ref<T> result;
            u8* object = *reinterpret_cast<u8**>(at + 0x60);
            result.m_ptr = object != nullptr ? reinterpret_cast<T*>(object - 0x50) : nullptr;
            return result;
        }
    } while (count != 0);
    return Unk_239a418_Ref<T>();
}
struct Unk_27d1078 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_2406bb8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d1078::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2406bb8, field_48, 0x48);
struct net_contents::battle::nbr::protocol_buffers::Empty {
    Empty();
    ~Empty();
    u64 _0[0x8];
};
struct Unk_ffce00_Self_88;
struct Unk_ffce00_Self {
    u64 _0[0x11];
    Unk_ffce00_Self_88* field_88;
    u8 _90[0x11];
    u8 field_a1;
    u8 _a2[0xe];
    void* field_b0;
};
PKMN_OFFSET_ASSERT(Unk_ffce00_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_ffce00_Self, field_a1, 0xa1);
PKMN_OFFSET_ASSERT(Unk_ffce00_Self, field_b0, 0xb0);
struct Unk_6ae890_Result {
    u64 _0[0x8];
    void* field_40;
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_6ae890_Result, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_6ae890_Result, field_48, 0x48);
struct Unk_ffce00_Self_88 {
    u64 _0[0x1a];
    u8 field_d0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ffce00_Self_88, field_d0, 0xd0);
bool Unk_6d1070(void*);
Unk_6ae890_Result* Unk_6ae890(void*);
u8 Unk_1061800_call(void*, u64);
void Unk_ffcff0(void*, void*);
bool Unk_ffd130(void*, void*, u16);
extern void* Unk_24ba170;
extern void* Unk_27d1048;

// 0x7100ffce00
bool Unk_ffce00(void* a0) {
    Unk_ffce00_Self* self = static_cast<Unk_ffce00_Self*>(a0);
    if (!Unk_6d1070(self->field_88->field_d0)) {
        return false;
    }
    if (self->field_a1 != 0) {
        u64 l0[8] = {};
        void* p0 = Unk_24ba170;
        if (p0 != nullptr) {
            Unk_6ae890_Result* r0 = Unk_6ae890(p0);
            if (r0->field_48 != 0) {
                u64 v0 = 0;
                do {
                    u64 v1 = static_cast<u64*>(r0->field_40)[v0];
                    l0[Unk_1061800_call(Unk_27d1048, v1)] = v1;
                    v0 = v0 + 1;
                } while (r0->field_48 > v0);
            }
        }
        void* p1 = self->field_b0;
        if (p1 != nullptr) {
            Unk_239a418_Ref<Unk_2406bb8> r1 = Unk_LockAs<Unk_2406bb8>(p1);
            if (r1.m_ptr != nullptr) {
                Unk_ffcff0(r1.m_ptr, l0);
            }
        }
    }
    Unk_ffce00_Self_88* p2 = self->field_88;
    net_contents::battle::nbr::protocol_buffers::Empty l1;
    return Unk_ffd130(p2, &l1, 1);
}
