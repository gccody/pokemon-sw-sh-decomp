// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Allocator;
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
struct Unk_5cfaf0_Name {
    static constexpr u64 Hash(const char* str) {
        u64 hash = 0xcbf29ce484222645;
        for (; *str != '\0'; ++str)
            hash = (hash ^ static_cast<u8>(*str)) * 0x100000001b3;
        return hash;
    }
    template <u64 N>
    constexpr Unk_5cfaf0_Name(const char (&str)[N])
        : field_0(Hash(str)), field_8(str), field_10(N - 1), field_18(nullptr) {}
    ~Unk_5cfaf0_Name() {
        if (field_18 != nullptr) {
            Unk_CountOf(field_18)->vf3();
            field_18 = nullptr;
        }
    }
    u64 field_0;
    const char* field_8;
    u64 field_10;
    void* field_18;
};
template <typename T>
inline void* Unk_AddressOf(const T& name) {
    return const_cast<T*>(&name);
}
template <typename T, typename U>
inline void Unk_Assign(T*& slot, Unk_239a418_Ref<U>&& value) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
    slot = reinterpret_cast<T*>(value.Release());
}
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_242f498 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_242f498, field_48, 0x48);
struct Unk_14d2630_Self {
    u64 _0[0x1];
    void* field_8;
    u8 field_10[0x50];
    Unk_242f498* field_60;
};
PKMN_OFFSET_ASSERT(Unk_14d2630_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14d2630_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14d2630_Self, field_60, 0x60);
struct Unk_5cfad0_Literal {
    Unk_5cfaf0_Name Unk_5cfad0() const;
};
void Unk_1307de0(void*, void*, u32, bool);
void Unk_1307dd0_call(void*, void*, bool);
extern Unk_5cfad0_Literal Unk_24437b8 __attribute__((visibility("hidden")));
extern Unk_5cfad0_Literal Unk_24437d0 __attribute__((visibility("hidden")));

// 0x71014d2630
void Unk_14d2630(void* a0) {
    Unk_14d2630_Self* self = static_cast<Unk_14d2630_Self*>(a0);
    void* p0 = self->field_8;
    void* p1 = p0;
    Unk_242f498** p2 = reinterpret_cast<Unk_242f498**>(self->field_10);
    u64 v0 = 0;
    do {
        Unk_Assign(*p2, Unk_239a418_Ref<Unk_242f498>(Unk_New().Create<Unk_242f498>(
                            static_cast<Unk_239a418_Allocator*>(p1))));
        Unk_1307de0(*p2, Unk_AddressOf((&Unk_24437b8)->Unk_5cfad0()), static_cast<u32>(v0), true);
        void* p4 = self->field_8;
        p1 = p4;
        p2 = p2 + 1;
        v0 = v0 + 1;
    } while (v0 != 0xa);
    Unk_Assign(self->field_60, Unk_239a418_Ref<Unk_242f498>(Unk_New().Create<Unk_242f498>(
                                   static_cast<Unk_239a418_Allocator*>(p1))));
    Unk_1307dd0_call(self->field_60, Unk_AddressOf((&Unk_24437d0)->Unk_5cfad0()), true);
}
