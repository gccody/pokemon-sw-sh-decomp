// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f4660;
struct Unk_240b460;
struct Unk_e807f0;
struct Unk_e83430;
struct Unk_e83850;
struct Unk_eb8930_Params;
struct Unk_f3d800;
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
struct Unk_f4ecc0_Self {
    u64 _0[0x20];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_f4ecc0_Self, field_100, 0x100);
struct Unk_f4f450_Self_68;
struct Unk_23f6218;
struct Unk_f4f450_Self {
    u64 _0[0xd];
    Unk_f4f450_Self_68* field_68;
    u8 _70[0x8];
    void* field_78;
    void* field_80;
    Unk_23f6218* field_88;
    u32 field_90;
};
PKMN_OFFSET_ASSERT(Unk_f4f450_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_f4f450_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_f4f450_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_f4f450_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_f4f450_Self, field_90, 0x90);
struct Unk_f4f450_Local48 {
    void* field_0;
    u32 field_8;
    u8 _c[0x4];
    bool field_10;
    u8 _11[0x1];
    bool field_12;
    u8 _13[0x5];
};
PKMN_OFFSET_ASSERT(Unk_f4f450_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f4f450_Local48, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f4f450_Local48, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f4f450_Local48, field_12, 0x12);
struct Unk_f4f450_Self_88_5d0_60 {
    virtual void vf0();
    virtual void vf1(u32);
};
struct Unk_f4f450_Self_88_5d0;
struct Unk_23f6218 {
    void Unk_eb8930(const Unk_eb8930_Params&);
    u64 _0[0xba];
    Unk_f4f450_Self_88_5d0* field_5d0;
};
PKMN_OFFSET_ASSERT(Unk_23f6218, field_5d0, 0x5d0);
struct Unk_f4f450_Self_68_60 {
    virtual void* vf0();
};
struct Unk_f4f450_Self_68 {
    u64 _0[0xc];
    Unk_f4f450_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f4f450_Self_68, field_60, 0x60);
struct Unk_f4f450_Self_88_5d0 {
    u64 _0[0xc];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_f4f450_Self_88_5d0, field_60, 0x60);
struct Unk_23fd658 {
    static Unk_239a418_Type* Unk_GetType();
};
void Unk_e83850_call(const Unk_e83850*, void*);
void Unk_e83430_call(const Unk_e83430*, void*);
bool Unk_104fb70(Unk_240b460*);
void Unk_e806b0(Unk_23f4660*, bool, bool);
void Unk_e807f0_call(Unk_e807f0*, bool);
Unk_239a418_Ref<void> Unk_f43640(void*, u32, u64, u32);
bool Unk_1050060(void*);
bool Unk_f434e0_call(void*);
bool Unk_f4a350_call(void*);
bool Unk_f4f700(void*);
void Unk_eb8a30(void*, u32);
bool Unk_f3d900(void*);
bool Unk_eb8c60(u64);
bool Unk_eb8e80(u64);
void Unk_f3d800_setField6c(Unk_f3d800*, u32);
extern void* Unk_27f0358;

// 0x7100f4ecc0
void Unk_f4ecc0(void* a0) {
    Unk_f4ecc0_Self* self = static_cast<Unk_f4ecc0_Self*>(a0);
    void* p0 = self->field_100;
    u64 l0;
    l0 = 0xe064bdd6ac9f52af;
    Unk_e83850_call(static_cast<const Unk_e83850*>(p0), &l0);
    l0 = 0x20675ec771cce6b4;
    Unk_e83430_call(static_cast<const Unk_e83430*>(p0), &l0);
}

// 0x7100f4f450
bool Unk_f4f450(void* a0) {
    Unk_f4f450_Self* self = static_cast<Unk_f4f450_Self*>(a0);
    u32 v0 = self->field_90;
    Unk_f4f450_Local48 l0;
    u32 v1;
    switch (v0) {
        case 0: {
            void* p0 = Unk_27f0358;
            if (!Unk_104fb70(static_cast<Unk_240b460*>(p0))) {
                break;
            }
            Unk_23f6218* p1 = self->field_88;
            Unk_e806b0(reinterpret_cast<Unk_23f4660*>(p1), true, true);
            Unk_23f6218* p2 = self->field_88;
            Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(p2), false);
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x8) = 0;
            l0.field_12 = false;
            *reinterpret_cast<u16*>(reinterpret_cast<u8*>(&l0) + 0x10) = 0x101;
            v1 = 0x12;
            void* p3 = self->field_78;
            {
                Unk_239a418_Ref<void> l1 = Unk_f43640(p3, v1, 0, 0);
                void* p4 = l1.m_ptr;
                l0.field_0 = p4;
            }
            l0.field_12 = true;
            l0.field_10 = false;
            l0.field_8 = 0;
            Unk_23f6218* p5 = self->field_88;
            p5->Unk_eb8930(*reinterpret_cast<Unk_eb8930_Params*>(&l0));
            Unk_23f6218* p6 = self->field_88;
            Unk_f4f450_Self_88_5d0* p7 = p6->field_5d0;
            reinterpret_cast<Unk_f4f450_Self_88_5d0_60*>(&p7->field_60)->vf1(1);
            u32 v2 = self->field_90;
            self->field_90 = v2 + 1;
            return false;
        }
        case 1: {
            void* p8 = Unk_27f0358;
            bool r0 = Unk_1050060(p8);
            if (r0 || !Unk_f434e0_call(self->field_78) || !Unk_f4a350_call(self->field_80)) {
                break;
            }
            if (Unk_f4f700(self)) {
                Unk_23f6218* p9 = self->field_88;
                Unk_e806b0(reinterpret_cast<Unk_23f4660*>(p9), true, true);
                Unk_23f6218* p10 = self->field_88;
                Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(p10), false);
                *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x8) = 0;
                l0.field_12 = false;
                *reinterpret_cast<u16*>(reinterpret_cast<u8*>(&l0) + 0x10) = 0x101;
                v1 = 0xe;
                void* p11 = self->field_78;
                {
                    Unk_239a418_Ref<void> l2 = Unk_f43640(p11, v1, 0, 0);
                    void* p12 = l2.m_ptr;
                    l0.field_0 = p12;
                }
                l0.field_12 = true;
                l0.field_10 = false;
                l0.field_8 = 0;
                Unk_23f6218* p13 = self->field_88;
                p13->Unk_eb8930(*reinterpret_cast<Unk_eb8930_Params*>(&l0));
                Unk_23f6218* p14 = self->field_88;
                Unk_f4f450_Self_88_5d0* p15 = p14->field_5d0;
                reinterpret_cast<Unk_f4f450_Self_88_5d0_60*>(&p15->field_60)->vf1(1);
                u32 v3 = self->field_90;
                self->field_90 = v3 + 1;
                return false;
            }
            Unk_23f6218* p16 = self->field_88;
            Unk_f4f450_Self_88_5d0* p17 = p16->field_5d0;
            reinterpret_cast<Unk_f4f450_Self_88_5d0_60*>(&p17->field_60)->vf1(0);
            Unk_23f6218* p18 = self->field_88;
            Unk_eb8a30(p18, 1);
            self->field_90 = 3;
            return false;
        }
        case 2: {
            Unk_f4f450_Self_68* p19 = self->field_68;
            Unk_f4f450_Self_68_60* p20;
            bool v4;
            if (p19 != nullptr) {
                p20 = p19->field_60;
                if (p20 != nullptr) {
                    void* r1 = p20->vf0();
                    v4 = Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), Unk_23fd658::Unk_GetType());
                } else {
                    v4 = false;
                }
            } else {
                v4 = false;
            }
            void* p21;
            if (!v4) {
                p21 = nullptr;
            } else {
                p21 = reinterpret_cast<u8*>(p20) - 0x50;
            }
            bool r2 = Unk_f3d900(p21);
            if (!r2 || !Unk_eb8c60(reinterpret_cast<u64>(self->field_88))) {
                break;
            }
            Unk_23f6218* p22 = self->field_88;
            Unk_f4f450_Self_88_5d0* p23 = p22->field_5d0;
            reinterpret_cast<Unk_f4f450_Self_88_5d0_60*>(&p23->field_60)->vf1(0);
            Unk_23f6218* p24 = self->field_88;
            Unk_eb8a30(p24, 1);
            u32 v5 = self->field_90;
            self->field_90 = v5 + 1;
            return false;
        }
        case 3: {
            Unk_23f6218* p25 = self->field_88;
            if (!Unk_eb8e80(reinterpret_cast<u64>(p25))) {
                break;
            }
            Unk_f4f450_Self_68* p26 = self->field_68;
            Unk_f4f450_Self_68_60* p27;
            bool v6;
            if (p26 != nullptr) {
                p27 = p26->field_60;
                if (p27 != nullptr) {
                    void* r3 = p27->vf0();
                    v6 = Unk_IsKind(static_cast<Unk_239a418_Type*>(r3), Unk_23fd658::Unk_GetType());
                } else {
                    v6 = false;
                }
            } else {
                v6 = false;
            }
            void* p28;
            if (!v6) {
                p28 = nullptr;
            } else {
                p28 = reinterpret_cast<u8*>(p27) - 0x50;
            }
            Unk_f3d800_setField6c(static_cast<Unk_f3d800*>(p28), 5);
            return true;
        }
    }
    return false;
}
