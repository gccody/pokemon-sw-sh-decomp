// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14aaec0_Parts;
struct Unk_239a418;
template <typename>
struct Unk_239a418_Ref;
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
inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}
struct Unk_124ac80_Self {
    u64 _0[0x20];
    u8 field_100[0x1b0];
    void* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_124ac80_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_124ac80_Self, field_2b0, 0x2b0);
void Unk_8f19b0(void*, const u64&, Unk_239a418_Ref<Unk_239a418>, const u64&, u32);
void Unk_e83c60(u64, void*);
void* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
extern void* Unk_2426bd8;
extern void* Unk_2426be0;

// 0x710124ac80
void Unk_124ac80(void* a0, void* a1, void* a2) {
    Unk_124ac80_Self* self = static_cast<Unk_124ac80_Self*>(a0);
    void** p1_ = static_cast<void**>(a1);
    void* p0 = Unk_2426bd8;
    u64 l0;
    auto* q0 = self->field_100;
    l0 = Unk_Hash(static_cast<const char*>(p0));
    {
        Unk_8f19b0(self->field_100, l0,
                   Unk_239a418_Ref<Unk_239a418>(reinterpret_cast<Unk_239a418*>(*p1_)),
                   Unk_Hash(static_cast<const char*>(a2)), 0xa);
    }
    void* p1 = Unk_2426be0;
    l0 = Unk_Hash(static_cast<const char*>(p1));
    Unk_e83c60(reinterpret_cast<u64>(q0),
               Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_2b0), l0));
}
