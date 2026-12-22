// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_13a11f0;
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
struct Unk_24ba4e0_Data_0_220_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1043de0_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x60];
    void* field_70;
    void* field_78;
    u8 _80[0x18];
    u32 field_98;
    u32 field_9c;
    u8 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_1043de0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1043de0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1043de0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1043de0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_1043de0_Self, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_1043de0_Self, field_a0, 0xa0);
struct Unk_24ba4e0_Data_0_220;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x44];
    Unk_24ba4e0_Data_0_220* field_220;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_220, 0x220);
struct Unk_24ba4e0_Data_0_220 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_220, field_48, 0x48);
struct Unk_1044160_Self_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_1044160_Self_8, field_54, 0x54);
struct Unk_13a10f0 {
    void Unk_13a1150();
};
struct Unk_1044160_Self_0;
struct Unk_1044160_Self {
    Unk_1044160_Self_0* field_0;
    Unk_1044160_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1044160_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1044160_Self, field_8, 0x8);
struct Unk_1044160_Self_0 {
    u64 _0[0x15];
    Unk_13a10f0* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_1044160_Self_0, field_a8, 0xa8);
struct Unk_1044b60_Self_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_1044b60_Self_8, field_54, 0x54);
struct Unk_1044b60_Self_0;
struct Unk_1044b60_Self {
    Unk_1044b60_Self_0* field_0;
    Unk_1044b60_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1044b60_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1044b60_Self, field_8, 0x8);
struct Unk_1044b60_Self_0 {
    u64 _0[0x14];
    Unk_13a10f0* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_1044b60_Self_0, field_a0, 0xa0);
void Unk_10453c0(void*);
void Unk_1350770(u64, u32, u32, void*);
void Unk_1350010(u64, void*, void*, u32, u32);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
bool Unk_13a11f0_check(const Unk_13a11f0*);

// 0x7101043de0
void Unk_1043de0(void* a0) {
    Unk_1043de0_Self* self = static_cast<Unk_1043de0_Self*>(a0);
    if (self->field_a0 == 0) {
        return;
    }
    Unk_10453c0(self->field_78);
    Unk_24ba4e0_Data_0_220* p0 = Unk_24ba4e0->field_220;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_220_48*>(&p0->field_48)->vf2();
    }
    Unk_1350770(reinterpret_cast<u64>(p0), self->field_98, self->field_9c, self->field_8);
    {
        Unk_239a418_Ref<void> l0((self->field_70));
        Unk_1350010(reinterpret_cast<u64>(p0), &l0, self->field_8, self->field_98, self->field_9c);
    }
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_24ba4e0_Data_0_220_48*>(&p0->field_48)->vf3();
}

// 0x7101044160
bool Unk_1044160(void* a0) {
    Unk_1044160_Self* self = static_cast<Unk_1044160_Self*>(a0);
    Unk_1044160_Self_8* p0 = self->field_8;
    bool v0;
    if (p0 != nullptr) {
        Unk_1044160_Self_0* p1 = self->field_0;
        if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
            Unk_13a10f0* p2 = p1->field_a8;
            if (p2 == nullptr) {
                return false;
            }
            p2->Unk_13a1150();
            v0 = !Unk_13a11f0_check(reinterpret_cast<const Unk_13a11f0*>(p1->field_a8));
        } else {
            v0 = false;
        }
    } else {
        v0 = false;
    }
    return v0;
}

// 0x7101044b60
bool Unk_1044b60(void* a0) {
    Unk_1044b60_Self* self = static_cast<Unk_1044b60_Self*>(a0);
    Unk_1044b60_Self_8* p0 = self->field_8;
    bool v0;
    if (p0 != nullptr) {
        Unk_1044b60_Self_0* p1 = self->field_0;
        if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
            Unk_13a10f0* p2 = p1->field_a0;
            if (p2 == nullptr) {
                return false;
            }
            p2->Unk_13a1150();
            v0 = !Unk_13a11f0_check(reinterpret_cast<const Unk_13a11f0*>(p1->field_a0));
        } else {
            v0 = false;
        }
    } else {
        v0 = false;
    }
    return v0;
}
