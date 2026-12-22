// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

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
        if (m_ptr != nullptr)
            Unk_CountOf(m_ptr)->vf2();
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
struct Unk_d6c820_Self_90 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_d6c820_Self_90, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d6c820_Self_90, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d6c820_Self_90, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d6c820_Self_90, field_18, 0x18);
struct Unk_d6c820_Self_88;
struct Unk_d6c820_Self {
    u64 _0[0xd];
    u32 field_68;
    u8 _6c[0x1c];
    Unk_d6c820_Self_88* field_88;
    Unk_d6c820_Self_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_d6c820_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_d6c820_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_d6c820_Self, field_90, 0x90);
struct Unk_d6c820_Self_88 {
    u32 _0[0x1b];
    s32 field_6c;
    u16 field_70;
    u8 _72[0x2];
    u32 field_74;
    u32 field_78;
};
PKMN_OFFSET_ASSERT(Unk_d6c820_Self_88, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_d6c820_Self_88, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_d6c820_Self_88, field_74, 0x74);
PKMN_OFFSET_ASSERT(Unk_d6c820_Self_88, field_78, 0x78);
void Unk_1417680(void*, void*);

// 0x7100d6c820
bool Unk_d6c820(void* a0, void* a1) {
    Unk_d6c820_Self* self = static_cast<Unk_d6c820_Self*>(a0);
    u32 v0 = self->field_68;
    if (v0 == 0) {
        {
            Unk_239a418_Ref<Unk_d6c820_Self_88> l0((self->field_88));
            Unk_1417680(a1, &l0);
        }
        ++self->field_68;
        return false;
    }
    if (v0 != 1) {
        return true;
    }
    self->field_90->field_0 = self->field_88->field_6c;
    Unk_d6c820_Self_88* p0 = self->field_88;
    if (p0->field_6c != 0) {
        return true;
    }
    u16 v1 = p0->field_70;
    u32 v2 = p0->field_78;
    Unk_d6c820_Self_90* p1 = self->field_90;
    u32 v3 = p0->field_74;
    p1->field_8 = static_cast<u64>(v1);
    self->field_90->field_10 = static_cast<u64>(v3);
    self->field_90->field_18 = static_cast<u64>(v2);
    return true;
}
