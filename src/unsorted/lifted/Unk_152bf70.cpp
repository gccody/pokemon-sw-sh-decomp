// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_23f4660;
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
struct Unk_152bf70_Local58 {
    u64* field_0;
    u8 _8[0x18];
};
PKMN_OFFSET_ASSERT(Unk_152bf70_Local58, field_0, 0x0);
struct Unk_152bf70_Self_4c0;
struct Unk_152bf70_Self {
    u64 _0[0x98];
    Unk_152bf70_Self_4c0* field_4c0;
    u8 _4c8[0x104];
    u32 field_5cc;
    u8 _5d0[0x18];
    u8 field_5e8;
    u8 _5e9[0x7];
    u8 field_5f0;
};
PKMN_OFFSET_ASSERT(Unk_152bf70_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_152bf70_Self, field_5cc, 0x5cc);
PKMN_OFFSET_ASSERT(Unk_152bf70_Self, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_152bf70_Self, field_5f0, 0x5f0);
struct Unk_152bf70_Self_4c0_58;
struct Unk_152bf70_Self_4c0 {
    u64 _0[0xb];
    Unk_152bf70_Self_4c0_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_152bf70_Self_4c0, field_58, 0x58);
struct Unk_5cfad0_Literal {
    Unk_5cfaf0_Name Unk_5cfad0() const;
};
struct Unk_152bf70_Self_4c0_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_152bf70_Self_4c0_58, field_48, 0x48);
bool Unk_e807d0(Unk_23f4660*);
void Unk_152efa0(Unk_239a418*, void*, bool);
bool Unk_ea4760(const void*, u64);
void Unk_1502120(const Unk_5cfaf0_Name&);
extern Unk_5cfad0_Literal Unk_24483c0 __attribute__((visibility("hidden")));
extern Unk_5cfad0_Literal Unk_24483d8 __attribute__((visibility("hidden")));

// 0x710152bf70
bool Unk_152bf70(void* a0, void* a1) {
    Unk_152bf70_Self* self = static_cast<Unk_152bf70_Self*>(a0);
    if (Unk_e807d0(reinterpret_cast<Unk_23f4660*>(self)) && self->field_5f0 == 0) {
        u64 v0;
        {
            Unk_239a418_Ref<Unk_152bf70_Self_4c0_58> p0(
                reinterpret_cast<const Unk_239a418_Ref<Unk_152bf70_Self_4c0_58>&>(
                    self->field_4c0->field_58));
            u64 l0;
            l0 = 0;
            Unk_152bf70_Local58 l1;
            {
                l1.field_0 = &l0;
                Unk_152efa0(reinterpret_cast<Unk_239a418*>(p0.m_ptr), &l1, false);
            }
            v0 = l0;
        }
        if (v0 == 0) {
            if (Unk_ea4760(static_cast<const void*>(a1), 0x2000000000000)) {
                Unk_1502120((&Unk_24483c0)->Unk_5cfad0());
                self->field_5cc = 1;
                return true;
            }
            u32 v1;
            if (self->field_5e8 == 0 && Unk_ea4760(static_cast<const void*>(a1), 0x400000000)) {
                Unk_1502120((&Unk_24483d8)->Unk_5cfad0());
                v1 = 3;
            } else {
                if (Unk_ea4760(static_cast<const void*>(a1), 0x800000000)) {
                    Unk_1502120((&Unk_24483d8)->Unk_5cfad0());
                    v1 = 4;
                } else {
                    if (!Unk_ea4760(static_cast<const void*>(a1), 0x8000000000)) {
                        return false;
                    }
                    v1 = 6;
                }
            }
            self->field_5cc = v1;
            return true;
        }
    }
    return false;
}
