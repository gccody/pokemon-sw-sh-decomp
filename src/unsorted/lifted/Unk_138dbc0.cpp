// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_138da80_T;
struct Unk_239a418_Handle;
struct Unk_24ba4e0_Type;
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
struct Unk_24ba560_Data_0_c8 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_13471e0_Store {
    template <class T0>
    bool Unk_13456e0(const u32&, T0* const&, const u64&);
};
struct Unk_24ba560_Data_0 {
    u64 _0[0x19];
    Unk_24ba560_Data_0_c8* field_c8;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_c8, 0xc8);
struct Unk_1f345c0_Data {
    u32 _0[0x1];
    u8 field_4[0x4];
    u8 field_8[0x4];
    u8 field_c[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1f345c0_Data, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_1f345c0_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1f345c0_Data, field_c, 0xc);
struct Unk_1f345d0_Data {
    u64 _0[0x1];
    u8 field_8[0x8];
    u8 field_10[0x8];
    u8 field_18[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1f345d0_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1f345d0_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1f345d0_Data, field_18, 0x18);
struct Unk_1399e90_Self_b0_0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_1399e90_Self_b0_0, field_54, 0x54);
struct Unk_2431de8 {
    Unk_2431de8() {}
    Unk_2431de8(const Unk_2431de8&);
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
};
struct Unk_1399e90_Self_a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1399e90_Self_a0;
struct Unk_1399e90_Self_110;
struct Unk_1399e90_Self {
    u64 _0[0x14];
    Unk_1399e90_Self_a0* field_a0;
    u8 _a8[0x8];
    Unk_1399e90_Self_b0_0** field_b0;
    Unk_1399e90_Self_b0_0** field_b8;
    u8 _c0[0x50];
    Unk_1399e90_Self_110* field_110;
    Unk_1399e90_Self_110* field_118;
};
PKMN_OFFSET_ASSERT(Unk_1399e90_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_1399e90_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_1399e90_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_1399e90_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_1399e90_Self, field_118, 0x118);
struct Unk_1399e90_Self_110 {
    u64 field_0;
    u8 _8[0x18];
    u8 field_20[0x60];
};
PKMN_OFFSET_ASSERT(Unk_1399e90_Self_110, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1399e90_Self_110, field_20, 0x20);
struct Unk_1399e90_Self_a0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1399e90_Self_a0, field_48, 0x48);
struct Unk_1399f60_Self_b0_0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_1399f60_Self_b0_0, field_54, 0x54);
struct Unk_1399f60_Self_110;
struct Unk_1399f60_Self {
    u64 _0[0x16];
    Unk_1399f60_Self_b0_0** field_b0;
    Unk_1399f60_Self_b0_0** field_b8;
    u8 _c0[0x50];
    Unk_1399f60_Self_110* field_110;
    Unk_1399f60_Self_110* field_118;
};
PKMN_OFFSET_ASSERT(Unk_1399f60_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_1399f60_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_1399f60_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_1399f60_Self, field_118, 0x118);
struct Unk_1399f60_Self_110 {
    u64 field_0;
    u8 _8[0x18];
    u8 field_20[0x60];
};
PKMN_OFFSET_ASSERT(Unk_1399f60_Self_110, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1399f60_Self_110, field_20, 0x20);
struct Unk_139a1b0_Self_b0_0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_139a1b0_Self_b0_0, field_54, 0x54);
struct Unk_139a1b0_Self_e0;
struct Unk_139a1b0_Self {
    u64 _0[0x16];
    Unk_139a1b0_Self_b0_0** field_b0;
    Unk_139a1b0_Self_b0_0** field_b8;
    u8 _c0[0x20];
    Unk_139a1b0_Self_e0* field_e0;
    Unk_139a1b0_Self_e0* field_e8;
};
PKMN_OFFSET_ASSERT(Unk_139a1b0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_139a1b0_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_139a1b0_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_139a1b0_Self, field_e8, 0xe8);
struct Unk_139a1b0_Self_e0 {
    u64 field_0;
    u8 _8[0x18];
    u8 field_20[0x60];
};
PKMN_OFFSET_ASSERT(Unk_139a1b0_Self_e0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_139a1b0_Self_e0, field_20, 0x20);
struct Unk_139a260_Self_b0_0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_139a260_Self_b0_0, field_54, 0x54);
struct Unk_139a260_Self_140;
struct Unk_139a260_Self {
    u64 _0[0x16];
    Unk_139a260_Self_b0_0** field_b0;
    Unk_139a260_Self_b0_0** field_b8;
    u8 _c0[0x80];
    Unk_139a260_Self_140* field_140;
    Unk_139a260_Self_140* field_148;
};
PKMN_OFFSET_ASSERT(Unk_139a260_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_139a260_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_139a260_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_139a260_Self, field_148, 0x148);
struct Unk_139a260_Self_140 {
    u64 field_0;
    u8 _8[0x18];
    u8 field_20[0x60];
};
PKMN_OFFSET_ASSERT(Unk_139a260_Self_140, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_139a260_Self_140, field_20, 0x20);
void Unk_101b780(u32, void*);
Unk_13471e0_Store* Unk_137e480(Unk_24ba4e0_Type*, const s32&);
extern Unk_24ba560_Data_0* Unk_24ba560;
extern void* Unk_24ba4e0;
extern Unk_1f345c0_Data Unk_1f345c0;
extern Unk_1f345d0_Data Unk_1f345d0;
u32 Unk_139f9b0(void*);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);

// 0x710138dbc0
void Unk_138dbc0() {
    Unk_24ba560_Data_0_c8* p0 = Unk_24ba560->field_c8;
    void* r0 = p0->vf2(0x1241c, 8);
    Unk_101b780(0, r0);
    void* p1 = Unk_24ba4e0;
    void* l0;
    l0 = r0;
    Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p1), 0)
        ->Unk_13456e0<Unk_138da80_T>(*reinterpret_cast<u32*>(&Unk_1f345c0),
                                     *reinterpret_cast<Unk_138da80_T* const*>(&l0),
                                     *reinterpret_cast<u64*>(&Unk_1f345d0));
    Unk_101b780(1, r0);
    void* p2 = Unk_24ba4e0;
    l0 = r0;
    Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p2), 0)
        ->Unk_13456e0<Unk_138da80_T>(*reinterpret_cast<u32*>(Unk_1f345c0.field_4),
                                     *reinterpret_cast<Unk_138da80_T* const*>(&l0),
                                     *reinterpret_cast<u64*>(Unk_1f345d0.field_8));
    Unk_101b780(2, r0);
    void* p3 = Unk_24ba4e0;
    l0 = r0;
    Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p3), 0)
        ->Unk_13456e0<Unk_138da80_T>(*reinterpret_cast<u32*>(Unk_1f345c0.field_8),
                                     *reinterpret_cast<Unk_138da80_T* const*>(&l0),
                                     *reinterpret_cast<u64*>(Unk_1f345d0.field_10));
    Unk_101b780(3, r0);
    void* p4 = Unk_24ba4e0;
    l0 = r0;
    Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p4), 0)
        ->Unk_13456e0<Unk_138da80_T>(*reinterpret_cast<u32*>(Unk_1f345c0.field_c),
                                     *reinterpret_cast<Unk_138da80_T* const*>(&l0),
                                     *reinterpret_cast<u64*>(Unk_1f345d0.field_18));
    if (r0 == nullptr) {
        return;
    }
    p0->vf3(r0, 0x1241c, 8);
}

// 0x7101399e90
void Unk_1399e90(void* a0) {
    Unk_1399e90_Self* self = static_cast<Unk_1399e90_Self*>(a0);
    Unk_1399e90_Self_a0* p0 = self->field_a0;
    if (p0 == nullptr) {
        return;
    }
    if (Unk_139f9b0(p0) == 2) {
        Unk_1399e90_Self_b0_0** p1 = self->field_b0;
        Unk_1399e90_Self_b0_0** p2 = self->field_b8;
        if (p1 != p2) {
            Unk_1399e90_Self_b0_0** p3 = p1;
            do {
                Unk_1399e90_Self_b0_0* p4 = *p3;
                if (p4 != nullptr) {
                    if (__atomic_load_n(&p4->field_54, __ATOMIC_ACQUIRE) != 0) {
                        Unk_239a418_Ref<Unk_2431de8> l0 =
                            Unk_Lock<Unk_2431de8>(reinterpret_cast<Unk_239a418_Handle*>(*p3));
                        l0.m_ptr->vf8();
                    }
                }
                p3 = p3 + 1;
            } while (p2 != p3);
        }
        Unk_1399e90_Self_110* p5 = self->field_110;
        Unk_1399e90_Self_110* p6 = self->field_118;
        Unk_1399e90_Self_110* p7 = p5;
        for (;;) {
            if (p7 == p6) {
                break;
            }
            Unk_1399e90_Self_110* p8 = p7 + 1;
            reinterpret_cast<void (*)(void*)>(p7->field_0)(p7->field_20);
            p7 = p8;
        }
    }
    Unk_1399e90_Self_a0* p9 = self->field_a0;
    if (p9 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_1399e90_Self_a0_48*>(&p9->field_48)->vf3();
    self->field_a0 = nullptr;
}

// 0x7101399f60
void Unk_1399f60(void* a0) {
    Unk_1399f60_Self* self = static_cast<Unk_1399f60_Self*>(a0);
    Unk_1399f60_Self_b0_0** p0 = self->field_b0;
    Unk_1399f60_Self_b0_0** p1 = self->field_b8;
    if (p0 != p1) {
        Unk_1399f60_Self_b0_0** p2 = p0;
        do {
            Unk_1399f60_Self_b0_0* p3 = *p2;
            if (p3 != nullptr) {
                if (__atomic_load_n(&p3->field_54, __ATOMIC_ACQUIRE) != 0) {
                    Unk_239a418_Ref<Unk_2431de8> l0 =
                        Unk_Lock<Unk_2431de8>(reinterpret_cast<Unk_239a418_Handle*>(*p2));
                    l0.m_ptr->vf8();
                }
            }
            p2 = p2 + 1;
        } while (p1 != p2);
    }
    Unk_1399f60_Self_110* p4 = self->field_110;
    Unk_1399f60_Self_110* p5 = self->field_118;
    Unk_1399f60_Self_110* p6 = p4;
    for (;;) {
        if (p6 == p5) {
            break;
        }
        Unk_1399f60_Self_110* p7 = p6 + 1;
        reinterpret_cast<void (*)(void*)>(p6->field_0)(p6->field_20);
        p6 = p7;
    }
}

// 0x710139a1b0
void Unk_139a1b0(void* a0) {
    Unk_139a1b0_Self* self = static_cast<Unk_139a1b0_Self*>(a0);
    Unk_139a1b0_Self_b0_0** p0 = self->field_b0;
    Unk_139a1b0_Self_b0_0** p1 = self->field_b8;
    if (p0 != p1) {
        Unk_139a1b0_Self_b0_0** p2 = p0;
        do {
            Unk_139a1b0_Self_b0_0* p3 = *p2;
            if (p3 != nullptr) {
                if (__atomic_load_n(&p3->field_54, __ATOMIC_ACQUIRE) != 0) {
                    Unk_239a418_Ref<Unk_2431de8> l0 =
                        Unk_Lock<Unk_2431de8>(reinterpret_cast<Unk_239a418_Handle*>(*p2));
                    l0.m_ptr->vf7();
                }
            }
            p2 = p2 + 1;
        } while (p1 != p2);
    }
    Unk_139a1b0_Self_e0* p4 = self->field_e0;
    Unk_139a1b0_Self_e0* p5 = self->field_e8;
    Unk_139a1b0_Self_e0* p6 = p4;
    for (;;) {
        if (p6 == p5) {
            break;
        }
        Unk_139a1b0_Self_e0* p7 = p6 + 1;
        reinterpret_cast<void (*)(void*)>(p6->field_0)(p6->field_20);
        p6 = p7;
    }
}

// 0x710139a260
void Unk_139a260(void* a0) {
    Unk_139a260_Self* self = static_cast<Unk_139a260_Self*>(a0);
    Unk_139a260_Self_b0_0** p0 = self->field_b0;
    Unk_139a260_Self_b0_0** p1 = self->field_b8;
    if (p0 != p1) {
        Unk_139a260_Self_b0_0** p2 = p0;
        do {
            Unk_139a260_Self_b0_0* p3 = *p2;
            if (p3 != nullptr) {
                if (__atomic_load_n(&p3->field_54, __ATOMIC_ACQUIRE) != 0) {
                    Unk_239a418_Ref<Unk_2431de8> l0 =
                        Unk_Lock<Unk_2431de8>(reinterpret_cast<Unk_239a418_Handle*>(*p2));
                    l0.m_ptr->vf9();
                }
            }
            p2 = p2 + 1;
        } while (p1 != p2);
    }
    Unk_139a260_Self_140* p4 = self->field_140;
    Unk_139a260_Self_140* p5 = self->field_148;
    Unk_139a260_Self_140* p6 = p4;
    for (;;) {
        if (p6 == p5) {
            break;
        }
        Unk_139a260_Self_140* p7 = p6 + 1;
        reinterpret_cast<void (*)(void*)>(p6->field_0)(p6->field_20);
        p6 = p7;
    }
}
