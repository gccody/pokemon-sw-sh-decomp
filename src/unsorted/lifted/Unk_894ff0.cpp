// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace btl {
namespace net {
namespace protocol_buffers {
struct EmptyCommand;
}
}  // namespace net
}  // namespace btl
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
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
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
struct Unk_894ff0_Local38 {
    u32 _0[0x5];
    u8 field_14;
    u8 _15[0x3];
};
PKMN_OFFSET_ASSERT(Unk_894ff0_Local38, field_14, 0x14);
struct Unk_27d1078 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23b8348 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d1078::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23b8348, field_48, 0x48);
struct Unk_23b8348_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct btl::net::protocol_buffers::EmptyCommand {
    EmptyCommand();
    ~EmptyCommand();
    u64 _0[0x3];
};
struct Unk_894ff0_Self_148;
struct Unk_894ff0_Self {
    u64 _0[0x29];
    Unk_894ff0_Self_148* field_148;
    u8 _150[0xc8];
    void* field_218;
};
PKMN_OFFSET_ASSERT(Unk_894ff0_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_894ff0_Self, field_218, 0x218);
struct Unk_894ff0_Self_148 {
    u64 _0[0x1a];
    u8 field_d0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_894ff0_Self_148, field_d0, 0xd0);
bool Unk_6d1070(void*);
void Unk_895190(void*, void*);
bool Unk_8952c0(void*, void*, u16);

// 0x7100894ff0
bool Unk_894ff0(void* a0, void* a1) {
    Unk_894ff0_Self* self = static_cast<Unk_894ff0_Self*>(a0);
    Unk_894ff0_Self_148* p0 = self->field_148;
    bool v0;
    if (p0 != nullptr && Unk_6d1070(p0->field_d0)) {
        Unk_894ff0_Local38 l0;
        *reinterpret_cast<Unk_Block<0x18>*>(&l0) = *static_cast<Unk_Block<0x18>*>(a1);
        l0.field_14 = 1;
        void* p1 = self->field_218;
        if (p1 != nullptr) {
            Unk_23b8348* r0 = Unk_LockAs<Unk_23b8348>(p1).Release();
            if (r0 != nullptr) {
                Unk_895190(r0, &l0);
                reinterpret_cast<Unk_23b8348_Object_48*>(&r0->field_48)->vf3();
            }
        }
        Unk_894ff0_Self_148* p2 = self->field_148;
        btl::net::protocol_buffers::EmptyCommand l1;
        bool r1 = Unk_8952c0(p2, &l1, 2);
        v0 = r1;
    } else {
        v0 = false;
    }
    return v0;
}
