// Scope: common
#include <types.h>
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
    u32 Unk_1379f20();
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2432ae0, field_48, 0x48);
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3f];
    Unk_2432ae0* field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1f8, 0x1f8);
struct Unk_1526420_Self {
    u8 _0[0x9e4];
    u32 Unk_At(s32 index) const { return field_9e4[index]; }
    u32 field_9e4[9];
};
PKMN_OFFSET_ASSERT(Unk_1526420_Self, field_9e4, 0x9e4);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

inline s32 Unk_1526420_Find(const Unk_1526420_Self* self, u32 id) {
    for (s32 i = 0; i < 9; ++i) {
        if (self->field_9e4[i] == id)
            return i;
    }
    return -1;
}

// 0x7101526420
u32 Unk_1526420(void* a0, u32 step) {
    Unk_1526420_Self* self = static_cast<Unk_1526420_Self*>(a0);
    Unk_2432ae0* owner =
        Unk_239a418_Ref<Unk_2432ae0>(
            reinterpret_cast<const Unk_239a418_Ref<Unk_2432ae0>&>(Unk_24ba4e0->field_1f8))
            .m_ptr;
    u32 current = owner->Unk_1379f20();
    s32 i = Unk_1526420_Find(self, current);
    if (i < 0)
        return current;
    s32 at = i;
    for (s32 j = 0; j < 9; ++j) {
        at += step;
        if (at < 0)
            at = 8;
        else if (at > 8)
            at = 0;
        u32 id = self->Unk_At(at);
        if (id == current)
            break;
        if (id != static_cast<u32>(-1))
            return id;
    }
    return current;
}
