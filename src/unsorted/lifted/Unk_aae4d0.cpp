// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_762d70;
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
struct Unk_24ba4e0_Data_0_1d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_aae4d0_Self_60 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual u64 vf7(u32);
};
struct Unk_24ba4e0_Data_0_1d8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3b];
    Unk_24ba4e0_Data_0_1d8* field_1d8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1d8, 0x1d8);
struct Unk_aae4d0_Self {
    u64 _0[0xc];
    Unk_aae4d0_Self_60* field_60;
    u64 field_68;
    u64 field_70;
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_aae4d0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_aae4d0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_aae4d0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_aae4d0_Self, field_78, 0x78);
struct Unk_24ba4e0_Data_0_1d8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1d8, field_48, 0x48);
void* Unk_aac6c0(void*, u32, u32, u32);
u32 Unk_762d70_call(const Unk_762d70*);
class Unk_2432458;
void Unk_1367100(Unk_2432458*, u16, u16, bool);
u64 Unk_1354050(u64, u32, u32);
void Unk_13506d0(u64, u32, u32, void*);
u64 Unk_1353bb0(u64, u32, u32);
void Unk_1353f20(u64, u32, u32);
u64 Unk_1354070(u64, u32);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
u32 Unk_762db0(void*, u32);
void Unk_762de0(void*, u32, u32);
void Unk_aae190(void*, u32, u32, u32);

// 0x7100aae4d0
u64 Unk_aae4d0(void* a0, u32 a1, u32 a2, u32 a3) {
    Unk_aae4d0_Self* self = static_cast<Unk_aae4d0_Self*>(a0);
    void* r0 = Unk_aac6c0(self, a1, a2, a3);
    u64 v1;
    if (r0 != nullptr) {
        u32 r1 = Unk_762d70_call(static_cast<const Unk_762d70*>(r0));
        if (static_cast<u16>(r1) != 0) {
            Unk_24ba4e0_Data_0_1d8* p0 = Unk_24ba4e0->field_1d8;
            if (p0 != nullptr) {
                reinterpret_cast<Unk_24ba4e0_Data_0_1d8_48*>(&p0->field_48)->vf2();
            }
            Unk_1367100(reinterpret_cast<Unk_2432458*>(p0), static_cast<u16>(r1), 1, true);
            if (p0 != nullptr) {
                reinterpret_cast<Unk_24ba4e0_Data_0_1d8_48*>(&p0->field_48)->vf3();
            }
        }
        if (a1 != 0) {
            if (a2 != 0) {
                return Unk_1354050(self->field_70, static_cast<u64>(a2 - 1), a3);
            }
            return self->field_60->vf7(a3);
        }
        u64 v0 = self->field_68;
        {
            Unk_239a418_Ref<void> l0((self->field_78));
            Unk_13506d0(v0, a2, a3, &l0);
        }
        u64 r2 = Unk_1353bb0(self->field_70, a2, a3);
        if (static_cast<u32>(r2) & 1) {
            Unk_1353f20(self->field_70, a2, a3);
            Unk_1354070(self->field_70, 0);
            Unk_1354070(self->field_70, 1);
            Unk_1354070(self->field_70, 2);
            Unk_1354070(self->field_70, 3);
            Unk_1354070(self->field_70, 4);
            u64 r3 = Unk_1354070(self->field_70, 5);
            v1 = r3;
        } else {
            v1 = r2;
        }
    } else {
        v1 = 0;
    }
    return v1;
}

// 0x7100aae6a0
u32 Unk_aae6a0(void* a0, u32 a1, u32 a2, u32 a3, u32 a4) {
    void* r0 = Unk_aac6c0(a0, a1, a2, a3);
    if (r0 == nullptr) {
        return 0;
    }
    u32 r1 = Unk_762db0(r0, a4);
    Unk_762de0(r0, a4, r1 + 1 < 3 ? r1 + 1 : 0);
    Unk_aae190(a0, a1, a2, a3);
    return r1 + 1 < 3 ? r1 + 1 : 0;
}
