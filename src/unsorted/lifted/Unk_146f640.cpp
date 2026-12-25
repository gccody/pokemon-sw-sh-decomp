// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1345d00;
struct Unk_239a418;
struct Unk_5cfaf0_Name;
struct Unk_e807f0;
struct Unk_eb8930_Params;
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
struct Unk_146f640_Self_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_146f640_Self_8, field_54, 0x54);
struct Unk_24ba4e0_Data_0_288_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_146f640_Self_0_60;
struct Unk_23f6218;
struct Unk_146f640_Self_0 {
    u64 _0[0xc];
    Unk_146f640_Self_0_60* field_60;
    u8 _68[0x10];
    u64 field_78;
    Unk_23f6218* field_80;
    void* field_88;
    u8 field_90;
};
PKMN_OFFSET_ASSERT(Unk_146f640_Self_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_146f640_Self_0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_146f640_Self_0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_146f640_Self_0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_146f640_Self_0, field_90, 0x90);
struct Unk_146f640_Self_0_60_60_4f8;
struct Unk_146f640_Self_0_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_146f640_Self_0_60_60_4f8* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_146f640_Self_0_60_60, field_4f8, 0x4f8);
struct Unk_146f640_Local78__0_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_146f640_Local58 {
    void* field_0;
    u32 field_8;
    u8 _c[0x4];
    u16 field_10;
    bool field_12;
    u8 _13[0x5];
};
PKMN_OFFSET_ASSERT(Unk_146f640_Local58, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_146f640_Local58, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_146f640_Local58, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_146f640_Local58, field_12, 0x12);
struct Unk_146f640_Self_0_80_5d0_60 {
    virtual void vf0();
    virtual void vf1(u32);
};
struct Unk_146f640_Self_0_80_5d0;
struct Unk_23f6218 {
    void Unk_eb8930(const Unk_eb8930_Params&);
    u64 _0[0xba];
    Unk_146f640_Self_0_80_5d0* field_5d0;
};
PKMN_OFFSET_ASSERT(Unk_23f6218, field_5d0, 0x5d0);
struct Unk_146f640_Local78;
struct Unk_5cfad0_Literal {
    Unk_146f640_Local78 Unk_5cfad0() const;
};
struct Unk_146f640_Local78_18;
struct Unk_146f640_Local78 {
    u64 _0[0x3];
    Unk_146f640_Local78_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_146f640_Local78, field_18, 0x18);
struct Unk_146f640_Local78_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_146f640_Self {
    Unk_146f640_Self_0* field_0;
    Unk_146f640_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_146f640_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_146f640_Self, field_8, 0x8);
struct Unk_24ba4e0_Data_0_288;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x51];
    Unk_24ba4e0_Data_0_288* field_288;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_288, 0x288);
struct Unk_146f640_Self_0_60 {
    u64 _0[0xc];
    Unk_146f640_Self_0_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_146f640_Self_0_60, field_60, 0x60);
struct Unk_146f640_Self_0_60_60_4f8 {
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_146f640_Self_0_60_60_4f8, field_b0, 0xb0);
struct Unk_146f640_Local78__0_60;
struct Unk_146f640_Local78__0 {
    u64 _0[0xc];
    Unk_146f640_Local78__0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_146f640_Local78__0, field_60, 0x60);
struct Unk_24ba4e0_Data_0_288 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x2229a];
    bool field_222ea;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_288, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_288, field_222ea, 0x222ea);
struct Unk_146f640_Local78__0_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_146f640_Local78__0_60, field_48, 0x48);
struct Unk_146f640_Self_0_80_5d0 {
    u64 _0[0xc];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_146f640_Self_0_80_5d0, field_60, 0x60);
struct Unk_146f640_Local78_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_146f640_Local78_18, field_48, 0x48);
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
void Unk_1345d00_setField228(Unk_1345d00*, u64);
Unk_239a418_Ref<Unk_146f640_Local78__0> Unk_e7eb10(u64, u32);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_e80580(u64, bool, bool);
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_1502120(const Unk_5cfaf0_Name&);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
extern Unk_5cfad0_Literal Unk_243dbf8 __attribute__((visibility("hidden")));

// 0x710146f640
Unk_146f640_Self* Unk_146f640(void* a0, void* a1) {
    Unk_146f640_Self* self = static_cast<Unk_146f640_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    Unk_146f640_Self_8* p0 = self->field_8;
    if (p0 != nullptr) {
        u64 v0 = *p1_;
        Unk_146f640_Self_0* p1 = self->field_0;
        if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
            Unk_24ba4e0_Data_0_288* p2 = Unk_24ba4e0->field_288;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_24ba4e0_Data_0_288_48*>(&p2->field_48)->vf2();
            }
            Unk_1345d00_setField228(reinterpret_cast<Unk_1345d00*>(p2), v0);
            if (p2 != nullptr) {
                reinterpret_cast<Unk_24ba4e0_Data_0_288_48*>(&p2->field_48)->vf3();
            }
            Unk_24ba4e0_Data_0_288* p3 = Unk_24ba4e0->field_288;
            if (p3 != nullptr) {
                reinterpret_cast<Unk_24ba4e0_Data_0_288_48*>(&p3->field_48)->vf2();
            }
            p3->field_222ea = false;
            if (p3 != nullptr) {
                reinterpret_cast<Unk_24ba4e0_Data_0_288_48*>(&p3->field_48)->vf3();
            }
            p1->field_78 = 0x100000002;
            Unk_146f640_Self_0_60_60* p4 = p1->field_60->field_60;
            Unk_239a418_Type* r0 = p4->vf0();
            Unk_239a418_Type* p5 = Unk_23f41d0::Unk_GetType();
            Unk_239a418_Type* p6 = r0;
            for (;;) {
                if (p6 == p5) {
                    break;
                }
                Unk_239a418_Type* p7 = p6->field_0;
                p6 = p7;
            }
            u64 l2;
            Unk_146f640_Local58 l1;
            Unk_146f640_Local78__0_60* p8;
            {
                Unk_239a418_Ref<Unk_146f640_Local78__0> l0 = Unk_e7eb10(p4->field_4f8->field_b0, 0);
                p8 = l0.m_ptr->field_60;
                if (p8 != nullptr) {
                    reinterpret_cast<Unk_146f640_Local78__0_60_48*>(&p8->field_48)->vf2();
                }
            }
            l1.field_0 = nullptr;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l1) + 0x8) = 0;
            l1.field_10 = 0x101;
            l1.field_12 = false;
            l2 = p1->field_90 == 0 ? 0xe50f69b8d6fd9e78 : 0x310997d3f6101ea0;
            Unk_67d450(reinterpret_cast<Unk_239a418*>(p8), &l2,
                       static_cast<Unk_239a418*>(p1->field_88));
            if (p1->field_90 != 0) {
                l1.field_8 = 1;
            }
            l1.field_0 = p1->field_88;
            reinterpret_cast<Unk_146f640_Self_0_80_5d0_60*>(&p1->field_80->field_5d0->field_60)
                ->vf1(0);
            p1->field_80->Unk_eb8930(*reinterpret_cast<Unk_eb8930_Params*>(&l1));
            Unk_e80580(reinterpret_cast<u64>(p1->field_80), 1, 1);
            Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(p1->field_80), false);
            Unk_146f640_Local78 l3 = (&Unk_243dbf8)->Unk_5cfad0();
            Unk_1502120(*reinterpret_cast<Unk_5cfaf0_Name*>(&l3));
            Unk_146f640_Local78_18* p9 = l3.field_18;
            u64 v1;
            if (p9 != nullptr) {
                u64 r1 = reinterpret_cast<Unk_146f640_Local78_18_48*>(&p9->field_48)->vf3();
                l3.field_18 = nullptr;
                v1 = r1;
            } else {
                v1 = 0;
            }
            if (p8 == nullptr) {
                return reinterpret_cast<Unk_146f640_Self*>(v1);
            }
            return reinterpret_cast<Unk_146f640_Self*>(
                reinterpret_cast<Unk_146f640_Local78__0_60_48*>(&p8->field_48)->vf3());
        }
        return self;
    }
    return self;
}
