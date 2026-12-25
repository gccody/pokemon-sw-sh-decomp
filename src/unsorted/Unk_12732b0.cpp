// Scope: common
#include <types.h>
struct Unk_14aaec0_Parts;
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
struct Unk_12732b0_Self {
    u64 _0[0x56];
    void* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_12732b0_Self, field_2b0, 0x2b0);
struct Unk_12732b0_Local30_0 {
    u64 _0[0xb];
    u8 field_58[0x8];
};
PKMN_OFFSET_ASSERT(Unk_12732b0_Local30_0, field_58, 0x58);
Unk_239a418_Ref<Unk_12732b0_Local30_0> Unk_1272890(void*, void*, void*);
void Unk_14d56d0(void*, u64);
u64 Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
extern u8 Unk_2428cd8 __attribute__((visibility("hidden")));
extern u8 Unk_2428c48 __attribute__((visibility("hidden")));
extern u8 Unk_2428f60 __attribute__((visibility("hidden")));
extern u64 Unk_1b14200;

inline const u64& Unk_KeyOf(const Unk_239a418_Ref<Unk_12732b0_Local30_0>& ref) {
    return ref.m_ptr == nullptr ? Unk_1b14200 : *reinterpret_cast<const u64*>(ref.m_ptr->field_58);
}
inline u64 Unk_Find(Unk_12732b0_Self* self, const Unk_239a418_Ref<Unk_12732b0_Local30_0>& ref) {
    const u64& key = Unk_KeyOf(ref);
    return Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_2b0), u64(key));
}

// 0x71012732b0
void Unk_12732b0(void* a0, u32 a1, void* a2) {
    Unk_12732b0_Self* self = static_cast<Unk_12732b0_Self*>(a0);
    void* target = *static_cast<void**>(a2);
    Unk_239a418_Ref<Unk_12732b0_Local30_0> ref = Unk_1272890(
        &Unk_2428cd8, reinterpret_cast<Unk_Stride<0x18>*>(&Unk_2428c48) + static_cast<s32>(a1),
        &Unk_2428f60);
    Unk_14d56d0(target, Unk_Find(self, ref));
}
