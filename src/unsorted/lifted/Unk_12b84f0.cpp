// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14aaec0_Parts;
struct Unk_14abe00_Parts;
struct Unk_239a418;
struct Unk_762d70;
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
struct Unk_14aad40_Result {
    u64 _0[0xb];
    union {
        u8 field_58;
        struct {
            u8 field_58_0 : 1, : 7;
        };
    };
};
PKMN_OFFSET_ASSERT(Unk_14aad40_Result, field_58, 0x58);
struct Unk_12b84f0_Self_8;
struct Unk_12b84f0_Self {
    u64 _0[0x1];
    Unk_12b84f0_Self_8* field_8;
    u8 _10[0x8];
    void* field_18;
    void* field_20;
    u8 _28[0x120];
    u64 field_148;
    u64 field_150;
    u8 _158[0x18];
    u8 field_170[0x8];
};
PKMN_OFFSET_ASSERT(Unk_12b84f0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12b84f0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_12b84f0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_12b84f0_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_12b84f0_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_12b84f0_Self, field_170, 0x170);
struct Unk_12b84f0_Self_8_2e0;
struct Unk_12b84f0_Self_8_2e8;
struct Unk_12b84f0_Self_8 {
    u64 _0[0x5c];
    Unk_12b84f0_Self_8_2e0* field_2e0;
    Unk_12b84f0_Self_8_2e8* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_12b84f0_Self_8, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_12b84f0_Self_8, field_2e8, 0x2e8);
struct Unk_12b84f0_Self_8_2e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12b84f0_Self_8_2e0, field_48, 0x48);
struct Unk_12b84f0_Self_8_2e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12b84f0_Self_8_2e8, field_48, 0x48);
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
u16 Unk_762d70_call(const Unk_762d70*);
void Unk_1315270(void*, u32, u32, u32);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_14ac370(Unk_14abe00_Parts*, u64, u32);

// 0x71012b84f0
void Unk_12b84f0(void* a0, bool a1) {
    Unk_12b84f0_Self* self = static_cast<Unk_12b84f0_Self*>(a0);
    u64 v0 = self->field_148;
    if (v0 == 0xcbf29ce484222645 || v0 == 0) {
        return;
    }
    u64 v1 = self->field_150;
    if (v1 == 0xcbf29ce484222645) {
        return;
    }
    if (v1 == 0) {
        return;
    }
    Unk_14aad40_Result* r0 =
        Unk_14aad40(reinterpret_cast<const Unk_14aaec0_Parts*>(self->field_8), *&self->field_148);
    if (a1) {
        u16 r1 = Unk_762d70_call(static_cast<const Unk_762d70*>(self->field_18));
        u8 v2 = r0->field_58;
        if (static_cast<bool>(r1)) {
            r0->field_58 = v2 | 1;
            void* p1;
            {
                Unk_239a418_Ref<Unk_12b84f0_Self_8_2e0> p0(self->field_8->field_2e0);
                p1 = &self->field_150;
                Unk_1315270(p0.m_ptr, 0,
                            Unk_762d70_call(static_cast<const Unk_762d70*>(self->field_18)), 1);
            }
            Unk_12b84f0_Self_8* p2 = self->field_8;
            void* p3 = self->field_20;
            void* p4 = self->field_170;
            Unk_67d450(static_cast<Unk_239a418*>(p3), static_cast<u64*>(p4),
                       reinterpret_cast<Unk_239a418*>(
                           Unk_239a418_Ref<Unk_12b84f0_Self_8_2e8>(p2->field_2e8).m_ptr));
            Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(self->field_8),
                        reinterpret_cast<u64>(p1), 0xa);
            return;
        }
        r0->field_58_0 = false;
        return;
    }
    r0->field_58_0 = false;
}
