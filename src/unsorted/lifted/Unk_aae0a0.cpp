// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_762930;
struct Unk_762940;
struct Unk_762fd0;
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
struct Unk_2432ae0 {
    void Unk_1379aa0(const Unk_762fd0*, u32);
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2432ae0, field_48, 0x48);
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3f];
    Unk_2432ae0* field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1f8, 0x1f8);
u32 Unk_768a10(void*, u16);
u16 Unk_762940_call(const Unk_762940*);
u32 Unk_762930_call(const Unk_762930*);
void Unk_768270(void* pokemon, u16 form, void* arg2);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x7100aae0a0
bool Unk_aae0a0(void*, void* a1, u32 a2) {
    u32 r0 = Unk_768a10(a1, static_cast<u16>(a2));
    if (Unk_762940_call(static_cast<const Unk_762940*>(a1)) == static_cast<u16>(r0)) {
        return false;
    }
    u32 r1 = Unk_762930_call(static_cast<const Unk_762930*>(a1));
    if (r1 != 0x305 && r1 != 0x1ed) {
        return false;
    }
    Unk_768270(a1, r0, nullptr);
    Unk_2432ae0* p0 =
        Unk_239a418_Ref<Unk_2432ae0>(
            reinterpret_cast<const Unk_239a418_Ref<Unk_2432ae0>&>(Unk_24ba4e0->field_1f8))
            .m_ptr;
    p0->Unk_1379aa0(static_cast<const Unk_762fd0*>(a1), 0);
    return true;
}
