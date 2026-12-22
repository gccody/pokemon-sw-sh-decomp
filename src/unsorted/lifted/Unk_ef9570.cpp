// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_136b780;
struct Unk_5cfaf0_Name;
struct Unk_c219c0_Arg;
struct Unk_c33940;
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
struct Unk_ef9570_Self_70;
struct Unk_ef9570_Local60_18;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_d0c0_String() {}
    Unk_ef9570_Self_70* field_0;
    const char* field_8;
    u64 field_10;
    Unk_ef9570_Local60_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_18, 0x18);
struct Unk_ef9570_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ef9570_Self_60;
struct Unk_ef9570_Self_68;
struct Unk_23f9048;
struct Unk_23f6118;
struct Unk_ef9570_Self {
    u64 _0[0xc];
    Unk_ef9570_Self_60* field_60;
    Unk_ef9570_Self_68* field_68;
    Unk_ef9570_Self_70* field_70;
    Unk_23f9048* field_78;
    Unk_23f6118* field_80;
};
PKMN_OFFSET_ASSERT(Unk_ef9570_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_ef9570_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_ef9570_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_ef9570_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_ef9570_Self, field_80, 0x80);
struct Unk_ef9570_Self_68_60 {
    virtual void* vf0();
};
struct Unk_a7bb80_Views;
struct Unk_ef9570_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_ef9570_Self_60_60, field_4f8, 0x4f8);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
};
struct Unk_23f9048;
struct Unk_ef9570_Local60_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ef9570_Local60_;
struct Unk_5cfad0_Literal {
    Unk_ef9570_Local60_ Unk_5cfad0() const;
};
struct Unk_ef9570_Local60__18;
struct Unk_ef9570_Local60_ {
    u64 _0[0x3];
    Unk_ef9570_Local60__18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_ef9570_Local60_, field_18, 0x18);
struct Unk_23f6118;
struct Unk_ef9570_Local60__18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_1e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b6f8c0 {
    void Unk_b6fb70(s32, u64);
    void Unk_b6ff20(s32);
};
struct Unk_ef9570_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ef9570_S2 {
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
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13(u32);
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ef9570_S2, field_48, 0x48);
struct Unk_ef9570_Self_68 {
    u64 _0[0xc];
    Unk_ef9570_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_ef9570_Self_68, field_60, 0x60);
struct Unk_ef9570_Self_60 {
    u64 _0[0xc];
    Unk_ef9570_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_ef9570_Self_60, field_60, 0x60);
struct Unk_24ba4e0_Data_0_1e8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3d];
    Unk_24ba4e0_Data_0_1e8* field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1e8, 0x1e8);
struct Unk_ef9570_S1 {
    u64 _0[0xd];
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u64 field_88;
    u8 _90[0x80];
    Unk_ef9570_S2* field_110;
};
PKMN_OFFSET_ASSERT(Unk_ef9570_S1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_ef9570_S1, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_ef9570_S1, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_ef9570_S1, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_ef9570_S1, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_ef9570_S1, field_110, 0x110);
struct Unk_ef9570_S0 {
    u64 _0[0xc];
    u32* field_60;
    u8 _68[0x190];
    Unk_ef9570_S1* field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_ef9570_S0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_ef9570_S0, field_1f8, 0x1f8);
struct Unk_ef9570_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ef9570_Self_70, field_48, 0x48);
struct Unk_ef9570_Local60_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ef9570_Local60_18, field_48, 0x48);
struct Unk_ef9570_Local60__18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ef9570_Local60__18, field_48, 0x48);
struct Unk_24ba4e0_Data_0_1e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1e8, field_48, 0x48);
struct Unk_23f8f98 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
struct Unk_efdab0_Local38;
struct Unk_efdab0_Self_2c8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_efdab0_Local38 vf2();
};
struct Unk_efdab0_Local38_0_60 {
    virtual void* vf0();
};
struct Unk_efdab0_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_efdab0_Local38__0_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_efdab0_Local38__0_60;
struct Unk_efdab0_S0 {
    u64 _0[0x15];
    Unk_efdab0_Local38__0_60* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_efdab0_S0, field_a8, 0xa8);
struct Unk_efdab0_Self {
    u64 _0[0x59];
    Unk_efdab0_Self_2c8* field_2c8;
    u8 _2d0[0x458];
    u64 field_728;
};
PKMN_OFFSET_ASSERT(Unk_efdab0_Self, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_efdab0_Self, field_728, 0x728);
struct Unk_efdab0_Local38_0;
struct Unk_efdab0_Local38 {
    Unk_efdab0_Local38() {}
    Unk_efdab0_Local38(const Unk_efdab0_Local38&);
    Unk_efdab0_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_efdab0_Local38, field_0, 0x0);
struct Unk_efdab0_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_efdab0_Local38_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_efdab0_Local38_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_efdab0_Local38_0, field_60, 0x60);
struct Unk_efdab0_Local38__0 {
    u64 _0[0xc];
    Unk_efdab0_Local38__0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_efdab0_Local38__0, field_60, 0x60);
struct Unk_efdab0_Local38__0_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_efdab0_Local38__0_60, field_48, 0x48);
struct Unk_23f97b8 {
    static Unk_239a418_Type* Unk_GetType();
};
Unk_b6f8c0* Unk_136b780_getField60Ptr(Unk_136b780*);
bool Unk_c219c0(const Unk_c219c0_Arg*);
void Unk_ef3e10(void*, u32);
void Unk_eb77f0(u64);
void Unk_1502120(const Unk_5cfaf0_Name&);
void Unk_c33940_set(Unk_c33940*);
extern Unk_5cfad0_Literal Unk_23f6100;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
extern Unk_5cfad0_Literal Unk_23f9318 __attribute__((visibility("hidden")));
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
Unk_239a418_Ref<Unk_efdab0_Local38__0> Unk_e7eb10(u64, u32);

// 0x7100ef9570
void Unk_ef9570(void* a0) {
    Unk_ef9570_Self* self = static_cast<Unk_ef9570_Self*>(a0);
    Unk_ef9570_S0* p3;
    {
        Unk_d0c0_String l0("HairsalonEndState");
        Unk_ef9570_Self_70* p0 = self->field_70;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_ef9570_Self_70_48*>(&p0->field_48)->vf3();
            self->field_70 = nullptr;
        }
        self->field_70 = l0.field_0;
        Unk_ef9570_Self_68* p1 = self->field_68;
        if (p1 != nullptr) {
            Unk_ef9570_Self_68_60* p2 = p1->field_60;
            if (p2 == nullptr || !Unk_IsKind(static_cast<Unk_239a418_Type*>(p2->vf0()),
                                             Unk_23f8f98::Unk_GetType())) {
                p3 = nullptr;
            } else {
                p3 = reinterpret_cast<Unk_ef9570_S0*>(reinterpret_cast<u8*>(p2) - 0x50);
            }
        } else {
            p3 = nullptr;
        }
        Unk_ef9570_Self_60_60* p4 = self->field_60->field_60;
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
        Unk_a7bb80_Views* p8 = p4->field_4f8;
        l0.field_0 = reinterpret_cast<Unk_ef9570_Self_70*>(0x6bcef38df5d11a24);
        l0.field_8 = "HairsalonTopView";
        l0.field_10 = 0x10;
        l0.field_18 = nullptr;
        Unk_23f9048* r1 = p8->Unk_a7bb80<Unk_23f9048>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
        Unk_ef9570_Local60_18* p9 = l0.field_18;
        if (p9 != nullptr) {
            reinterpret_cast<Unk_ef9570_Local60_18_48*>(&p9->field_48)->vf3();
            l0.field_18 = nullptr;
        }
        self->field_78 = r1;
    }
    Unk_ef9570_Self_60_60* p10 = self->field_60->field_60;
    Unk_239a418_Type* r2 = p10->vf0();
    Unk_239a418_Type* p11 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p12 = r2;
    for (;;) {
        if (p12 == p11) {
            break;
        }
        Unk_239a418_Type* p13 = p12->field_0;
        p12 = p13;
    }
    Unk_a7bb80_Views* p14 = p10->field_4f8;
    {
        Unk_ef9570_Local60_ l1 = (&Unk_23f6100)->Unk_5cfad0();
        self->field_80 = p14->Unk_a7bb80<Unk_23f6118>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l1));
        Unk_ef9570_Local60__18* p15 = l1.field_18;
        if (p15 != nullptr) {
            reinterpret_cast<Unk_ef9570_Local60__18_48*>(&p15->field_48)->vf3();
            l1.field_18 = nullptr;
        }
    }
    Unk_24ba4e0_Data_0_1e8* p16 = Unk_24ba4e0->field_1e8;
    if (p16 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p16->field_48)->vf2();
    }
    Unk_b6f8c0* r3 = Unk_136b780_getField60Ptr(reinterpret_cast<Unk_136b780*>(p16));
    if (p16 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p16->field_48)->vf3();
    }
    u32 v0 = *p3->field_60;
    if (v0 == 0) {
        r3->Unk_b6fb70(1, p3->field_1f8->field_68);
        if (!Unk_c219c0(reinterpret_cast<const Unk_c219c0_Arg*>(r3))) {
            r3->Unk_b6ff20(7);
        }
    } else {
        if (v0 == 1) {
            r3->Unk_b6fb70(2, p3->field_1f8->field_70);
            r3->Unk_b6fb70(3, p3->field_1f8->field_78);
            r3->Unk_b6fb70(4, p3->field_1f8->field_80);
            r3->Unk_b6fb70(5, p3->field_1f8->field_88);
        }
    }
    Unk_ef3e10(self->field_78, 4);
    Unk_eb77f0(reinterpret_cast<u64>(self->field_80));
    Unk_ef9570_Local60_ l2 = (&Unk_23f9318)->Unk_5cfad0();
    Unk_1502120(*reinterpret_cast<Unk_5cfaf0_Name*>(&l2));
    Unk_ef9570_Local60__18* p17 = l2.field_18;
    if (p17 != nullptr) {
        reinterpret_cast<Unk_ef9570_Local60__18_48*>(&p17->field_48)->vf3();
        l2.field_18 = nullptr;
    }
    Unk_c33940_set(reinterpret_cast<Unk_c33940*>(p3->field_1f8));
    Unk_ef9570_S2* p18 = p3->field_1f8->field_110;
    if (p18 == nullptr) {
        __builtin_trap();
    }
    reinterpret_cast<Unk_ef9570_S3*>(&p18->field_48)->vf2();
    p18->vf13(0);
    reinterpret_cast<Unk_ef9570_S3*>(&p18->field_48)->vf3();
}

// 0x7100efdab0
void Unk_efdab0(void* a0) {
    Unk_efdab0_Self* self = static_cast<Unk_efdab0_Self*>(a0);
    Unk_efdab0_Local38_0* p0;
    {
        Unk_efdab0_Local38 l0 = self->field_2c8->vf2();
        p0 = l0.field_0;
    }
    if (p0 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_efdab0_Local38_0_60* p1 = p0->field_60;
    Unk_efdab0_S0* p2;
    if (p1 != nullptr) {
        void* r0 = p1->vf0();
        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23f97b8::Unk_GetType())) {
            p2 = nullptr;
        } else {
            p2 = reinterpret_cast<Unk_efdab0_S0*>(reinterpret_cast<u8*>(p1) - 0x50);
        }
    } else {
        p2 = nullptr;
    }
    reinterpret_cast<Unk_efdab0_Local38_0_48*>(&p0->field_48)->vf3();
    if (p2 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_239a418_Ref<Unk_efdab0_Local38__0> l1 = Unk_e7eb10(self->field_728, 0);
    Unk_efdab0_Local38__0_60* p3 = l1.m_ptr->field_60;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_efdab0_Local38__0_60_48*>(&p3->field_48)->vf2();
        reinterpret_cast<Unk_efdab0_Local38__0_60_48*>(&p3->field_48)->vf2();
    }
    Unk_efdab0_Local38__0_60* p4 = p2->field_a8;
    p2->field_a8 = p3;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_efdab0_Local38__0_60_48*>(&p4->field_48)->vf3();
    }
    if (p3 != nullptr) {
        reinterpret_cast<Unk_efdab0_Local38__0_60_48*>(&p3->field_48)->vf3();
        return;
    }
}
