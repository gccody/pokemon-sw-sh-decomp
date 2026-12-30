// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_239a418;
struct Unk_23a0e68;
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
        if (other.m_ptr != nullptr)
            Unk_CountOf(other.m_ptr)->vf2();
    }
    Unk_239a418_Ref(Unk_239a418_Ref&& other) : m_ptr(other.m_ptr) { other.m_ptr = nullptr; }
    template <typename U>
    Unk_239a418_Ref(Unk_239a418_Ref<U>&& other) : m_ptr(reinterpret_cast<T*>(other.Release())) {}
    T* Get() const { return m_ptr; }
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
struct Unk_f313a0_Local70 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_f313a0_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f313a0_Local70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f313a0_Local70, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f313a0_Local70, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_f313a0_Local70, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_f313a0_Local70, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_f313a0_Local70, field_30, 0x30);
struct Unk_f313a0_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_f313a0_S0 {
    u64 _0[0x13];
    void* field_98;
    void* field_a0;
    u8 field_a8[0x28];
    u8 field_d0;
    u8 _d1[0x7];
    void* field_d8;
    void* field_e0;
    u8 _e8[0x28];
    void* field_110;
};
PKMN_OFFSET_ASSERT(Unk_f313a0_S0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_f313a0_S0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_f313a0_S0, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_f313a0_S0, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_f313a0_S0, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_f313a0_S0, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_f313a0_S0, field_110, 0x110);
struct Unk_f313a0_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f313a0_Local38_0;
struct Unk_f313a0_S1 {
    u64 _0[0xe];
    void* field_70;
    Unk_f313a0_Local38_0* field_78;
    bool field_80;
};
PKMN_OFFSET_ASSERT(Unk_f313a0_S1, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_f313a0_S1, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_f313a0_S1, field_80, 0x80);
struct Unk_f313a0_Self_68;
struct Unk_f313a0_Self_a8;
struct Unk_f313a0_Self {
    u64 _0[0xd];
    Unk_f313a0_Self_68* field_68;
    u8 _70[0xc];
    u32 field_7c;
    u8 _80[0x28];
    Unk_f313a0_Self_a8* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_f313a0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_f313a0_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_f313a0_Self, field_a8, 0xa8);
struct Unk_1f27450_Data {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_1f27450_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1f27450_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1f27450_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1f27450_Data, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1f27450_Data, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1f27450_Data, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_1f27450_Data, field_30, 0x30);
struct Unk_f313a0_Self_68 {
    u64 _0[0xc];
    Unk_f313a0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f313a0_Self_68, field_60, 0x60);
struct Unk_f313a0_Self_a8 {
    u64 _0[0xbb];
    void* field_5d8;
};
PKMN_OFFSET_ASSERT(Unk_f313a0_Self_a8, field_5d8, 0x5d8);
struct Unk_f313a0_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f313a0_Local38_0, field_48, 0x48);
struct Unk_23fbb10 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_f31e80_Local70 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_f31e80_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f31e80_Local70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f31e80_Local70, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f31e80_Local70, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_f31e80_Local70, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_f31e80_Local70, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_f31e80_Local70, field_30, 0x30);
struct Unk_f31e80_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_f31e80_S0 {
    u64 _0[0x13];
    void* field_98;
    void* field_a0;
    u8 field_a8[0x28];
    u8 field_d0;
    u8 _d1[0x7];
    void* field_d8;
    void* field_e0;
    u8 _e8[0x28];
    void* field_110;
};
PKMN_OFFSET_ASSERT(Unk_f31e80_S0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_f31e80_S0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_f31e80_S0, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_f31e80_S0, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_f31e80_S0, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_f31e80_S0, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_f31e80_S0, field_110, 0x110);
struct Unk_f31e80_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f31e80_Local38_0;
struct Unk_f31e80_S1 {
    u64 _0[0xe];
    void* field_70;
    Unk_f31e80_Local38_0* field_78;
    bool field_80;
};
PKMN_OFFSET_ASSERT(Unk_f31e80_S1, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_f31e80_S1, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_f31e80_S1, field_80, 0x80);
struct Unk_f31e80_Self_68;
struct Unk_f31e80_Self_a8;
struct Unk_f31e80_Self {
    u64 _0[0xd];
    Unk_f31e80_Self_68* field_68;
    u8 _70[0xc];
    u32 field_7c;
    u8 _80[0x28];
    Unk_f31e80_Self_a8* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_f31e80_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_f31e80_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_f31e80_Self, field_a8, 0xa8);
struct Unk_f31e80_Self_68 {
    u64 _0[0xc];
    Unk_f31e80_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f31e80_Self_68, field_60, 0x60);
struct Unk_f31e80_Self_a8 {
    u64 _0[0xbb];
    void* field_5d8;
};
PKMN_OFFSET_ASSERT(Unk_f31e80_Self_a8, field_5d8, 0x5d8);
struct Unk_f31e80_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f31e80_Local38_0, field_48, 0x48);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_67be60_call(Unk_23a0e68*, const u16*);
u64 Unk_e79ac0(void*, void*);
void Unk_13133a0(void*, u32, Unk_23a0e68&, u32, u32);
void Unk_f33060(void*, u64, bool, bool, bool);
extern Unk_1f27450_Data Unk_1f27450 __attribute__((visibility("hidden")));
extern u8 Unk_1f1ebc4 __attribute__((visibility("hidden")));

// 0x7100f313a0
void Unk_f313a0(void* a0) {
    Unk_f313a0_Self* self = static_cast<Unk_f313a0_Self*>(a0);
    Unk_f313a0_Local38_0* l1;
    Unk_f313a0_Local70 l0 = *reinterpret_cast<Unk_f313a0_Local70*>(&Unk_1f27450);
    Unk_f313a0_Self_68* p0 = self->field_68;
    Unk_f313a0_S0* p2;
    if (p0 != nullptr) {
        Unk_f313a0_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            Unk_239a418_Type* r1 = Unk_23fbb10::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1)) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<Unk_f313a0_S0*>(reinterpret_cast<u64>(p1) - 0x50);
            }
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = nullptr;
    }
    p2->field_d0 = 1;
    Unk_67d450(static_cast<Unk_239a418*>(p2->field_110), reinterpret_cast<u64*>(&l0),
               static_cast<Unk_239a418*>(p2->field_d8));
    void* p3 = &l0.field_8;
    p2->field_98 = p2->field_d8;
    Unk_67d450(static_cast<Unk_239a418*>(p2->field_110), static_cast<u64*>(p3),
               static_cast<Unk_239a418*>(p2->field_e0));
    void* p4 = p2->field_e0;
    memset(p2->field_a8, 0, 0x28);
    p2->field_a0 = p4;
    Unk_f313a0_Self_68* p5 = self->field_68;
    Unk_f313a0_S1* p7;
    if (p5 != nullptr) {
        Unk_f313a0_Self_68_60* p6 = p5->field_60;
        if (p6 != nullptr) {
            void* r2 = p6->vf0();
            Unk_239a418_Type* r3 = Unk_23fbb10::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r2), r3)) {
                p7 = nullptr;
            } else {
                p7 = reinterpret_cast<Unk_f313a0_S1*>(reinterpret_cast<u64>(p6) - 0x50);
            }
        } else {
            p7 = nullptr;
        }
    } else {
        p7 = nullptr;
    }
    Unk_239a418_Ref<Unk_f313a0_Local38_0> p8(
        reinterpret_cast<const Unk_239a418_Ref<Unk_f313a0_Local38_0>&>(p7->field_78));
    Unk_67be60_call(reinterpret_cast<Unk_23a0e68*>(p8.m_ptr),
                    reinterpret_cast<const u16*>(&Unk_1f1ebc4));
    void* p9 = p7->field_70;
    Unk_f313a0_Local38_0* p10 = p7->field_78;
    l1 = p10;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_f313a0_Local38_0_48*>(&p10->field_48)->vf2();
    }
    u64 r4 = Unk_e79ac0(p9, &l1);
    Unk_f313a0_Local38_0* p11 = l1;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_f313a0_Local38_0_48*>(&p11->field_48)->vf3();
        l1 = nullptr;
    }
    u64 v6;
    if (r4 & 0x100000000 && static_cast<u32>(r4) == 0) {
        p7->field_80 = true;
        self->field_7c = 0x17;
        Unk_13133a0(self->field_a8->field_5d8, 0, *reinterpret_cast<Unk_23a0e68*>(p8.m_ptr), 0, 0);
        v6 = 0x3d116882b196f0aa;
    } else {
        p7->field_80 = false;
        self->field_7c = 0x18;
        v6 = 0x3d116382b196e82b;
    }
    Unk_f33060(self, v6, true, false, true);
}

// 0x7100f31e80
void Unk_f31e80(void* a0) {
    Unk_f31e80_Self* self = static_cast<Unk_f31e80_Self*>(a0);
    Unk_f31e80_Local38_0* l1;
    Unk_f31e80_Local70 l0 = *reinterpret_cast<Unk_f31e80_Local70*>(&Unk_1f27450);
    Unk_f31e80_Self_68* p0 = self->field_68;
    Unk_f31e80_S0* p2;
    if (p0 != nullptr) {
        Unk_f31e80_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            Unk_239a418_Type* r1 = Unk_23fbb10::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1)) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<Unk_f31e80_S0*>(reinterpret_cast<u64>(p1) - 0x50);
            }
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = nullptr;
    }
    p2->field_d0 = 1;
    Unk_67d450(static_cast<Unk_239a418*>(p2->field_110), reinterpret_cast<u64*>(&l0),
               static_cast<Unk_239a418*>(p2->field_d8));
    void* p3 = &l0.field_8;
    p2->field_98 = p2->field_d8;
    Unk_67d450(static_cast<Unk_239a418*>(p2->field_110), static_cast<u64*>(p3),
               static_cast<Unk_239a418*>(p2->field_e0));
    void* p4 = p2->field_e0;
    memset(p2->field_a8, 0, 0x28);
    p2->field_a0 = p4;
    Unk_f31e80_Self_68* p5 = self->field_68;
    Unk_f31e80_S1* p7;
    if (p5 != nullptr) {
        Unk_f31e80_Self_68_60* p6 = p5->field_60;
        if (p6 != nullptr) {
            void* r2 = p6->vf0();
            Unk_239a418_Type* r3 = Unk_23fbb10::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r2), r3)) {
                p7 = nullptr;
            } else {
                p7 = reinterpret_cast<Unk_f31e80_S1*>(reinterpret_cast<u64>(p6) - 0x50);
            }
        } else {
            p7 = nullptr;
        }
    } else {
        p7 = nullptr;
    }
    Unk_239a418_Ref<Unk_f31e80_Local38_0> p8(
        reinterpret_cast<const Unk_239a418_Ref<Unk_f31e80_Local38_0>&>(p7->field_78));
    Unk_67be60_call(reinterpret_cast<Unk_23a0e68*>(p8.m_ptr),
                    reinterpret_cast<const u16*>(&Unk_1f1ebc4));
    void* p9 = p7->field_70;
    Unk_f31e80_Local38_0* p10 = p7->field_78;
    l1 = p10;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_f31e80_Local38_0_48*>(&p10->field_48)->vf2();
    }
    u64 r4 = Unk_e79ac0(p9, &l1);
    Unk_f31e80_Local38_0* p11 = l1;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_f31e80_Local38_0_48*>(&p11->field_48)->vf3();
        l1 = nullptr;
    }
    u64 v6;
    if (r4 & 0x100000000 && static_cast<u32>(r4) == 0) {
        self->field_7c = 0x1f;
        p7->field_80 = true;
        Unk_13133a0(self->field_a8->field_5d8, 0, *reinterpret_cast<Unk_23a0e68*>(p8.m_ptr), 0, 0);
        v6 = 0x3d116882b196f0aa;
    } else {
        p7->field_80 = false;
        self->field_7c = 0x20;
        v6 = 0x3d116382b196e82b;
    }
    Unk_f33060(self, v6, true, false, true);
}
