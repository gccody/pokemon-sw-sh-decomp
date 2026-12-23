// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14abe00_Parts;
struct Unk_239a418;
struct Unk_f3d7e0;
struct Unk_f3d800;
struct Unk_f491c0_View;
struct Unk_f497a0;
struct Unk_f498c0;
template <typename>
struct Unk_239a418_Ref;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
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
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_f4b580_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f4b580_Local48_0_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f4b580_Self_2b0_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f4b580_Self_60;
struct Unk_f4b580_Self_2b0;
struct Unk_f4b580_Self {
    u64 _0[0xc];
    Unk_f4b580_Self_60* field_60;
    u8 _68[0x248];
    Unk_f4b580_Self_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_f4b580_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_f4b580_Self, field_2b0, 0x2b0);
struct Unk_f4b580_Self_60 {
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_f4b580_Self_60, field_b0, 0xb0);
struct Unk_f4b580_Local48_0_60;
struct Unk_f4b580_Local48_0 {
    u64 _0[0xc];
    Unk_f4b580_Local48_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f4b580_Local48_0, field_60, 0x60);
struct Unk_f4b580_Self_2b0_2e8;
struct Unk_f4b580_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x298];
    Unk_f4b580_Self_2b0_2e8* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_f4b580_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_f4b580_Self_2b0, field_2e8, 0x2e8);
struct Unk_f4b580_Local48_0_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f4b580_Local48_0_60, field_48, 0x48);
struct Unk_f4b580_Self_2b0_2e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f4b580_Self_2b0_2e8, field_48, 0x48);
struct Unk_f4d880_Self_68_60 {
    virtual void* vf0();
};
struct Unk_f4d880_Self_68;
struct Unk_f4d880_Self {
    u64 _0[0xd];
    Unk_f4d880_Self_68* field_68;
    u8 _70[0x18];
    void* field_88;
    u8 _90[0x14];
    u8 field_a4;
};
PKMN_OFFSET_ASSERT(Unk_f4d880_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_f4d880_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_f4d880_Self, field_a4, 0xa4);
struct Unk_f3d7e0_Result {
    u64 _0[0x4];
    u32 field_20;
    u8 _24[0x98];
    u8 field_bc;
};
PKMN_OFFSET_ASSERT(Unk_f3d7e0_Result, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_f3d7e0_Result, field_bc, 0xbc);
struct Unk_f4d880_Self_68 {
    u64 _0[0xc];
    Unk_f4d880_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f4d880_Self_68, field_60, 0x60);
struct Unk_23fd658 {
    static void* Unk_GetType();
};
Unk_239a418_Ref<Unk_f4b580_Local48_0> Unk_e7eb10(u64, u32);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_14ac370(Unk_14abe00_Parts*, u64, u32);
u32 Unk_f498c0_getField5cc(const Unk_f498c0*);
void Unk_f3d800_setField6c(Unk_f3d800*, u32);
void Unk_e80580(u64, bool, bool);
void Unk_f49830(Unk_f491c0_View*, bool);
void Unk_f493e0(Unk_f491c0_View*, bool);
Unk_f3d7e0_Result* Unk_f3d7e0_getField60(const Unk_f3d7e0*);
void Unk_f49b20_call(void*, bool);
void Unk_f497a0_clearField5cc(Unk_f497a0*);

// 0x7100f4b580
void Unk_f4b580(void* a0, u32 a1, u64 a2, u64 a3) {
    Unk_f4b580_Self* self = static_cast<Unk_f4b580_Self*>(a0);
    u64 l1;
    u64 l0;
    l0 = a3;
    l1 = a2;
    Unk_f4b580_Self_2b0* p0 = self->field_2b0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_f4b580_Self_2b0_48*>(&p0->field_48)->vf2();
    }
    Unk_f4b580_Local48_0_60* p1;
    {
        Unk_239a418_Ref<Unk_f4b580_Local48_0> l2 = Unk_e7eb10(self->field_60->field_b0, a1);
        p1 = l2.m_ptr->field_60;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_f4b580_Local48_0_60_48*>(&p1->field_48)->vf2();
        }
    }
    Unk_f4b580_Self_2b0_2e8* p2 = p0->field_2e8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_f4b580_Self_2b0_2e8_48*>(&p2->field_48)->vf2();
    }
    Unk_67d450(reinterpret_cast<Unk_239a418*>(p1), &l1, reinterpret_cast<Unk_239a418*>(p2));
    if (p2 != nullptr) {
        reinterpret_cast<Unk_f4b580_Self_2b0_2e8_48*>(&p2->field_48)->vf3();
    }
    Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(p0), reinterpret_cast<u64>(&l0), 0xa);
    if (p1 != nullptr) {
        reinterpret_cast<Unk_f4b580_Local48_0_60_48*>(&p1->field_48)->vf3();
    }
    reinterpret_cast<Unk_f4b580_Self_2b0_48*>(&p0->field_48)->vf3();
}

// 0x7100f4d880
bool Unk_f4d880(void* a0) {
    Unk_f4d880_Self* self = static_cast<Unk_f4d880_Self*>(a0);
    void* p0 = self->field_88;
    u32 r0 = Unk_f498c0_getField5cc(static_cast<const Unk_f498c0*>(p0));
    switch (r0) {
        case 1: {
            Unk_f4d880_Self_68* p1 = self->field_68;
            void* p3;
            if (p1 != nullptr) {
                Unk_f4d880_Self_68_60* p2 = p1->field_60;
                if (p2 != nullptr) {
                    void* r1 = p2->vf0();
                    void* r2 = Unk_23fd658::Unk_GetType();
                    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r1),
                                    static_cast<Unk_239a418_Type*>(r2))) {
                        p3 = nullptr;
                    } else {
                        p3 = reinterpret_cast<u8*>(p2) - 0x50;
                    }
                } else {
                    p3 = nullptr;
                }
            } else {
                p3 = nullptr;
            }
            Unk_f3d800_setField6c(static_cast<Unk_f3d800*>(p3), 3);
            void* p4 = self->field_88;
            Unk_e80580(reinterpret_cast<u64>(p4), 0, 1);
            void* p5 = self->field_88;
            Unk_f49830(static_cast<Unk_f491c0_View*>(p5), false);
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x9c) = 3;
            break;
        }
        case 2: {
            void* p6 = self->field_88;
            Unk_e80580(reinterpret_cast<u64>(p6), 0, 1);
            void* p7 = self->field_88;
            Unk_f493e0(static_cast<Unk_f491c0_View*>(p7), false);
            Unk_f4d880_Self_68* p8 = self->field_68;
            void* p10;
            if (p8 != nullptr) {
                Unk_f4d880_Self_68_60* p9 = p8->field_60;
                if (p9 != nullptr) {
                    void* r3 = p9->vf0();
                    void* r4 = Unk_23fd658::Unk_GetType();
                    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r3),
                                    static_cast<Unk_239a418_Type*>(r4))) {
                        p10 = nullptr;
                    } else {
                        p10 = reinterpret_cast<u8*>(p9) - 0x50;
                    }
                } else {
                    p10 = nullptr;
                }
            } else {
                p10 = nullptr;
            }
            Unk_f3d800_setField6c(static_cast<Unk_f3d800*>(p10), 0xa);
            return true;
        }
        case 3: {
            void* p11 = self->field_88;
            Unk_e80580(reinterpret_cast<u64>(p11), 0, 1);
            u8 v0 = self->field_a4;
            Unk_f4d880_Self_68* p12 = self->field_68;
            void* p14;
            if (p12 != nullptr) {
                Unk_f4d880_Self_68_60* p13 = p12->field_60;
                if (p13 != nullptr) {
                    void* r5 = p13->vf0();
                    void* r6 = Unk_23fd658::Unk_GetType();
                    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r5),
                                    static_cast<Unk_239a418_Type*>(r6))) {
                        p14 = nullptr;
                    } else {
                        p14 = reinterpret_cast<u8*>(p13) - 0x50;
                    }
                } else {
                    p14 = nullptr;
                }
            } else {
                p14 = nullptr;
            }
            if (v0 != 0) {
                Unk_f3d800_setField6c(static_cast<Unk_f3d800*>(p14), 9);
                void* p15 = self->field_88;
                Unk_f49830(static_cast<Unk_f491c0_View*>(p15), false);
                *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x9c) = 3;
                return true;
            }
            Unk_f3d7e0_Result* r7 = Unk_f3d7e0_getField60(static_cast<const Unk_f3d7e0*>(p14));
            r7->field_20 = 4;
            Unk_f3d800_setField6c(static_cast<Unk_f3d800*>(p14), 1);
            return true;
        }
        case 4: {
            void* p16 = self->field_88;
            Unk_e80580(reinterpret_cast<u64>(p16), 0, 1);
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x9c) = 2;
            break;
        }
        case 5: {
            Unk_f4d880_Self_68* p17 = self->field_68;
            void* p19;
            if (p17 != nullptr) {
                Unk_f4d880_Self_68_60* p18 = p17->field_60;
                if (p18 != nullptr) {
                    void* r8 = p18->vf0();
                    void* r9 = Unk_23fd658::Unk_GetType();
                    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r8),
                                    static_cast<Unk_239a418_Type*>(r9))) {
                        p19 = nullptr;
                    } else {
                        p19 = reinterpret_cast<u8*>(p18) - 0x50;
                    }
                } else {
                    p19 = nullptr;
                }
            } else {
                p19 = nullptr;
            }
            Unk_f3d7e0_Result* r10 = Unk_f3d7e0_getField60(static_cast<const Unk_f3d7e0*>(p19));
            u8 v1 = r10->field_bc;
            u32 v2 = v1 == 0;
            Unk_f3d7e0_Result* r11 = Unk_f3d7e0_getField60(static_cast<const Unk_f3d7e0*>(p19));
            r11->field_bc = v1 ^ 1;
            void* p20 = self->field_88;
            Unk_f49b20_call(p20, v2 != 0);
            break;
        }
    }
    void* p21 = self->field_88;
    Unk_f497a0_clearField5cc(static_cast<Unk_f497a0*>(p21));
    return false;
}
