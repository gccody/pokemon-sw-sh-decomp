// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1459ac0;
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
struct Unk_243d5a8_78 {
    u64 Unk_1459e50(u32, u16) const;
};
struct Unk_147bfa0_Local28 {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_147bfa0_Local28, field_0, 0x0);
struct Unk_147bfa0_Local200 {
    u8 _0[0x1c9];
    u8 field_1c9;
    u8 _1ca[0x6];
};
PKMN_OFFSET_ASSERT(Unk_147bfa0_Local200, field_1c9, 0x1c9);
struct Unk_24ba4e0_Data_0_288;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x51];
    Unk_24ba4e0_Data_0_288* field_288;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_288, 0x288);
struct Unk_147bfa0_Self {
    u64 _0[0xf];
    Unk_243d5a8_78* field_78;
    u8 _80[0x10];
    u32 field_90;
    u32 field_94;
};
PKMN_OFFSET_ASSERT(Unk_147bfa0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_147bfa0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_147bfa0_Self, field_94, 0x94);
struct Unk_24ba4e0_Data_0_288 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_288, field_48, 0x48);
u64 Unk_1459d20(void*, void*);
void Unk_1345c70(u64, u32, bool);
Unk_147bfa0_Local200 Unk_1459ac0_call(const Unk_1459ac0*, void*);
void Unk_1345e00(u64, u16, bool);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x710147bfa0
bool Unk_147bfa0(void* a0) {
    Unk_147bfa0_Self* self = static_cast<Unk_147bfa0_Self*>(a0);
    Unk_239a418_Ref<Unk_24ba4e0_Data_0_288> p0(
        reinterpret_cast<const Unk_239a418_Ref<Unk_24ba4e0_Data_0_288>&>(Unk_24ba4e0->field_288));
    u64 r0 = self->field_78->Unk_1459e50(self->field_90, static_cast<u16>(self->field_94));
    Unk_147bfa0_Local28 l0;
    l0.field_0 = r0;
    bool v1;
    if (static_cast<u32>(r0) != 0) {
        u32 v0 = (Unk_1459d20(self->field_78, &l0) & 0x1000000000000) == 0;
        Unk_1345c70(reinterpret_cast<u64>(p0.m_ptr),
                    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(&l0) + 0x4), v0 != 0);
        v1 = v0 != 0;
    } else {
        Unk_147bfa0_Local200 l1 =
            Unk_1459ac0_call(reinterpret_cast<const Unk_1459ac0*>(self->field_78), &l0);
        u32 v2 = l1.field_1c9 == 0;
        Unk_1345e00(reinterpret_cast<u64>(p0.m_ptr),
                    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(&l0) + 0x4), v2 != 0);
        v1 = v2 != 0;
    }
    return v1;
}
