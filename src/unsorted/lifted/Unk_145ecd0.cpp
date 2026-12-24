// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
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
struct Unk_14aad40_Result {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_14aad40_Result, field_58, 0x58);
struct Unk_145ecd0_Self_60;
struct Unk_145ecd0_Self {
    u64 _0[0xc];
    Unk_145ecd0_Self_60* field_60;
    u8 _68[0x98];
    u8 field_100[0x1b0];
    void* field_2b0;
    u8 _2b8[0x330];
    u64 field_5e8;
    u64 field_5f0;
    u8 _5f8[0x98];
    u8 field_690;
};
PKMN_OFFSET_ASSERT(Unk_145ecd0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_145ecd0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_145ecd0_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_145ecd0_Self, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_145ecd0_Self, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_145ecd0_Self, field_690, 0x690);
struct Unk_145ecd0_Self_60 {
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_145ecd0_Self_60, field_b0, 0xb0);
struct Unk_239a418 {
    Unk_239a418() {}
    Unk_239a418(const Unk_239a418&);
};
struct Unk_145ecd0_Local40_0 {
    u64 _0[0xc];
    Unk_239a418* field_60;
};
PKMN_OFFSET_ASSERT(Unk_145ecd0_Local40_0, field_60, 0x60);
void Unk_14e1a30(u64, bool);
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
Unk_239a418_Ref<Unk_145ecd0_Local40_0> Unk_e7eb10(u64, u32);
void Unk_8f19b0(void*, const u64&, Unk_239a418_Ref<Unk_239a418>, const u64&, u32);

// 0x710145ecd0
void Unk_145ecd0(void* a0, u32 a1) {
    Unk_145ecd0_Self* self = static_cast<Unk_145ecd0_Self*>(a0);
    if (a1 != 2) {
        Unk_14e1a30(self->field_5e8, false);
        Unk_14e1a30(self->field_5f0, false);
        u64 l0;
        l0 = 0xcbf29ce484222645;
        u64 v0;
        switch (a1) {
            case 1: {
                v0 = 0xe4faecb8d6ec2107;
                l0 = v0;
                break;
            }
            case 0: {
                v0 = 0xe4faedb8d6ec22ba;
                l0 = v0;
                break;
            }
        }
        u64 l1;
        l1 = 0x6de8f6c24e66a4c2;
        void* p0 = self->field_100;
        Unk_14aad40_Result* r0 =
            Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_2b0), l1);
        r0->field_58 |= 1;
        Unk_8f19b0(
            p0, l1,
            Unk_239a418_Ref<Unk_239a418>(Unk_e7eb10(self->field_60->field_b0, 0).m_ptr->field_60),
            l0, 0xa);
        self->field_690 = 1;
    }
}
