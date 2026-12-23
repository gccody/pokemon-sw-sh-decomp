// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_14abe00_Parts;
struct Unk_239a418;
struct Unk_23f4660;
struct Unk_23f4760;
struct Unk_5cfaf0_Name;
struct Unk_762d70;
struct Unk_762d90;
struct Unk_e807f0;
template <typename>
struct Unk_239a418_Ref;
struct Unk_14aadf0_Vector2 {
    f32 field_0;
    f32 field_4;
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
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_aac690_Self_78;
struct Unk_aac690_Return {
    Unk_aac690_Return() {}
    Unk_aac690_Return(const Unk_aac690_Return&);
    Unk_aac690_Self_78* field_0;
};
PKMN_OFFSET_ASSERT(Unk_aac690_Return, field_0, 0x0);
struct Unk_aac690_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_aac690_Self {
    u64 _0[0xf];
    Unk_aac690_Self_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_aac690_Self, field_78, 0x78);
struct Unk_aac690_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_aac690_Self_78, field_48, 0x48);
struct Unk_24ba4e0_Data_0_1d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_1d8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3b];
    Unk_24ba4e0_Data_0_1d8* field_1d8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1d8, 0x1d8);
struct Unk_24ba4e0_Data_0_1d8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1d8, field_48, 0x48);
struct Unk_aafbc0_Self {
    u64 _0[0xb];
    void* field_58;
    u8 _60[0x608];
    u8 field_668[0x30];
    f32 field_698;
    f32 field_69c;
    u32 field_6a0;
};
PKMN_OFFSET_ASSERT(Unk_aafbc0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_aafbc0_Self, field_668, 0x668);
PKMN_OFFSET_ASSERT(Unk_aafbc0_Self, field_698, 0x698);
PKMN_OFFSET_ASSERT(Unk_aafbc0_Self, field_69c, 0x69c);
PKMN_OFFSET_ASSERT(Unk_aafbc0_Self, field_6a0, 0x6a0);
struct Unk_ab1670_Self {
    u64 _0[0x601];
    u32 field_3008;
    union {
        u32 field_300c;
        struct {
            u32 field_300c_0 : 14, field_300c_14 : 6, : 12;
        };
    };
};
PKMN_OFFSET_ASSERT(Unk_ab1670_Self, field_3008, 0x3008);
PKMN_OFFSET_ASSERT(Unk_ab1670_Self, field_300c, 0x300c);
struct Unk_ab2ae0_Self {
    u64 _0[0xb];
    u64 field_58;
};
PKMN_OFFSET_ASSERT(Unk_ab2ae0_Self, field_58, 0x58);
struct Unk_ab3630_Self_4c0_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ab3630_Local58_18;
struct Unk_ab3630_Local58 {
    u64* field_0;
    u8 _8[0x10];
    Unk_ab3630_Local58_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_ab3630_Local58, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ab3630_Local58, field_18, 0x18);
struct Unk_ab3630_Self_4c0;
struct Unk_ab3630_Self {
    u64 _0[0x20];
    u8 field_100[0x3c0];
    Unk_ab3630_Self_4c0* field_4c0;
    u8 _4c8[0x104];
    u32 field_5cc;
    u32 field_5d0;
};
PKMN_OFFSET_ASSERT(Unk_ab3630_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_ab3630_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_ab3630_Self, field_5cc, 0x5cc);
PKMN_OFFSET_ASSERT(Unk_ab3630_Self, field_5d0, 0x5d0);
struct Unk_5cfad0_Literal {
    Unk_ab3630_Local58 Unk_5cfad0() const;
};
struct Unk_ab3630_Local58_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ab3630_Self_4c0_58;
struct Unk_ab3630_Self_4c0 {
    u64 _0[0xb];
    Unk_ab3630_Self_4c0_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_ab3630_Self_4c0, field_58, 0x58);
struct Unk_ab3630_Self_4c0_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ab3630_Self_4c0_58, field_48, 0x48);
struct Unk_ab3630_Local58_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ab3630_Local58_18, field_48, 0x48);
struct Unk_23c8530 {
    void Unk_ab3760();
    void Unk_ab3b10();
    u64 _0[0x20];
    u8 field_100[0x4cc];
    u32 field_5cc;
};
PKMN_OFFSET_ASSERT(Unk_23c8530, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_23c8530, field_5cc, 0x5cc);
struct Unk_e84250_Result {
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
};
struct Unk_ab3ed0_Self {
    u64 _0[0x20];
    u8 field_100[0x4cc];
    u32 field_5cc;
};
PKMN_OFFSET_ASSERT(Unk_ab3ed0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_ab3ed0_Self, field_5cc, 0x5cc);
struct Unk_ab4140_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ab4140_Local48_0_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ab4140_Self_2b0_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ab4140_Self_60;
struct Unk_ab4140_Self_2b0;
struct Unk_ab4140_Self {
    u64 _0[0xc];
    Unk_ab4140_Self_60* field_60;
    u8 _68[0x248];
    Unk_ab4140_Self_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_ab4140_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_ab4140_Self, field_2b0, 0x2b0);
struct Unk_ab4140_Self_60 {
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_ab4140_Self_60, field_b0, 0xb0);
struct Unk_ab4140_Local48_0_60;
struct Unk_ab4140_Local48_0 {
    u64 _0[0xc];
    Unk_ab4140_Local48_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_ab4140_Local48_0, field_60, 0x60);
struct Unk_ab4140_Self_2b0_2e8;
struct Unk_ab4140_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x298];
    Unk_ab4140_Self_2b0_2e8* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_ab4140_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_ab4140_Self_2b0, field_2e8, 0x2e8);
struct Unk_ab4140_Local48_0_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ab4140_Local48_0_60, field_48, 0x48);
struct Unk_ab4140_Self_2b0_2e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ab4140_Self_2b0_2e8, field_48, 0x48);
void* Unk_aac6c0(void*, u32, u32, u32);
u32 Unk_762d70_call(const Unk_762d70*);
void Unk_1367100(void*, u16, u16, bool);
bool Unk_aae0a0(void*, void*, u32);
void* Unk_762d90_call(const Unk_762d90*, u32);
void Unk_aae190(void*, u32, u32, u32);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
Unk_14aadf0_Vector2 Unk_14aadf0(void*, void*);
void Unk_ab1430(void*, u32);
void Unk_14ab0c0(u64, u64);
bool Unk_e807d0(Unk_23f4660*);
void Unk_ab44e0(Unk_239a418*, void*, bool);
bool Unk_ea4760(const void*, u64);
void Unk_1502120(const Unk_5cfaf0_Name&);
void Unk_14e1a30(u64, bool);
u64 Unk_e84310(Unk_23f4760*, const u64&);
void Unk_e80580(u64, bool, bool);
extern Unk_5cfad0_Literal Unk_23c8630 __attribute__((visibility("hidden")));
void Unk_e807f0_call(Unk_e807f0*, bool);
Unk_e84250_Result* Unk_e84250(void*, void*);
void Unk_14e1a00(void*, bool);
void Unk_ab3810(void*);
void Unk_ab3b60(void*);
Unk_239a418_Ref<Unk_ab4140_Local48_0> Unk_e7eb10(u64, u32);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_14ac370(Unk_14abe00_Parts*, u64, u32);

// 0x7100aac690
Unk_aac690_Return Unk_aac690(void* a0) {
    Unk_aac690_Self* self = static_cast<Unk_aac690_Self*>(a0);
    Unk_aac690_Return result;
    Unk_aac690_Self_78* p0 = self->field_78;
    result.field_0 = p0;
    if (p0 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_aac690_Self_78_48*>(&p0->field_48)->vf2();
    return result;
}

// 0x7100aadfa0
bool Unk_aadfa0(void* a0, u32 a1, u32 a2, u32 a3) {
    void* r0 = Unk_aac6c0(a0, a1, a2, a3);
    if (r0 != nullptr) {
        u32 r1 = Unk_762d70_call(static_cast<const Unk_762d70*>(r0));
        if (static_cast<u16>(r1) != 0) {
            Unk_24ba4e0_Data_0_1d8* p0 = Unk_24ba4e0->field_1d8;
            if (p0 != nullptr) {
                reinterpret_cast<Unk_24ba4e0_Data_0_1d8_48*>(&p0->field_48)->vf2();
            }
            Unk_1367100(p0, static_cast<u16>(r1), 1, true);
            if (p0 != nullptr) {
                reinterpret_cast<Unk_24ba4e0_Data_0_1d8_48*>(&p0->field_48)->vf3();
            }
            bool r2 = Unk_aae0a0(Unk_762d90_call(static_cast<const Unk_762d90*>(r0), 0), r0, 0);
            Unk_aae190(a0, a1, a2, a3);
            u32 v0 = r2;
            return v0 != 0;
        }
    }
    return false;
}

// 0x7100aafbc0
f32 Unk_aafbc0(f32 a0, f32 a1, void* a2) {
    Unk_aafbc0_Self* self = static_cast<Unk_aafbc0_Self*>(a2);
    Unk_14aadf0_Vector2 r0 = Unk_14aadf0(self->field_58, self->field_668);
    self->field_6a0 = 4;
    self->field_698 = (a0 - r0.field_0) * 0.25f;
    self->field_69c = (a1 - r0.field_4) * 0.25f;
    return (a0 - r0.field_0) * 0.25f;
}

// 0x7100ab1140
u64 Unk_ab1140(u64 a0, u32 a1) {
    switch (a1) {
        case 0:
            return a0 + 0x2d68;
        default:
            return 0;
        case 1:
            return a0 + 0x2d86;
        case 2:
            return a0 + 0x2da4;
        case 3:
            return a0 + 0x2dc2;
    }
}

// 0x7100ab1670
void Unk_ab1670(void* a0, u32 a1, u8 a2, u32 a3, u32 a4) {
    Unk_ab1670_Self* self = static_cast<Unk_ab1670_Self*>(a0);
    self->field_3008 = a1;
    self->field_300c_14 = a4;
    self->field_300c_0 = a2 & 0xffffc0ff | (a3 & 0x3f) << 8;
    Unk_ab1430(self, 1);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x3008) = 2;
}

// 0x7100ab2ae0
void Unk_ab2ae0(void* a0, u32 a1, u32, u32 a3) {
    Unk_ab2ae0_Self* self = static_cast<Unk_ab2ae0_Self*>(a0);
    u32 v0;
    if (a1 != 0) {
        if (a1 != 1) {
            return;
        }
        v0 = 0x2dc2;
    } else {
        v0 = 0x2d68;
    }
    Unk_14ab0c0(
        self->field_58,
        reinterpret_cast<u64>(
            reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x78>*>(self) +
                                  (reinterpret_cast<u8*>(self) + static_cast<u64>(v0))[a3]) +
            0xd8));
}

// 0x7100ab3630
bool Unk_ab3630(void* a0, void* a1) {
    Unk_ab3630_Self* self = static_cast<Unk_ab3630_Self*>(a0);
    if (Unk_e807d0(reinterpret_cast<Unk_23f4660*>(self))) {
        Unk_ab3630_Self_4c0_58* p0 = self->field_4c0->field_58;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_ab3630_Self_4c0_58_48*>(&p0->field_48)->vf2();
        }
        u64 l0;
        l0 = 0;
        Unk_ab3630_Local58 l1;
        l1.field_0 = &l0;
        Unk_ab44e0(reinterpret_cast<Unk_239a418*>(p0), &l1, false);
        u64 v0 = l0;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_ab3630_Self_4c0_58_48*>(&p0->field_48)->vf3();
        }
        if (v0 == 0 && Unk_ea4760(static_cast<const void*>(a1), 0x2000000000000)) {
            self->field_5d0 = 0x13;
            new (&l1) Unk_ab3630_Local58((&Unk_23c8630)->Unk_5cfad0());
            Unk_1502120(*reinterpret_cast<Unk_5cfaf0_Name*>(&l1));
            Unk_ab3630_Local58_18* p1 = l1.field_18;
            if (p1 != nullptr) {
                reinterpret_cast<Unk_ab3630_Local58_18_48*>(&p1->field_48)->vf3();
                l1.field_18 = nullptr;
            }
            void* p2 = self->field_100;
            l1.field_0 = reinterpret_cast<u64*>(0x88ba4f286b15bac5);
            Unk_14e1a30(Unk_e84310(static_cast<Unk_23f4760*>(p2), *reinterpret_cast<u64*>(&l1)), 0);
            Unk_e80580(reinterpret_cast<u64>(self), 0, 1);
            self->field_5cc = 2;
            return true;
        }
    }
    return false;
}

// 0x7100ab3760
void Unk_23c8530::Unk_ab3760() {
    void* p0 = field_100;
    u64 l0;
    l0 = 0x88ba4f286b15bac5;
    Unk_14e1a30(Unk_e84310(static_cast<Unk_23f4760*>(p0), *&l0), 1);
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(this), false);
    Unk_e80580(reinterpret_cast<u64>(this), 1, 1);
    l0 = 0xaf29d7bfffad6d9f;
    Unk_e84250_Result* r0 = Unk_e84250(p0, &l0);
    Unk_14e1a00(r0, 1);
    r0->vf10();
    Unk_ab3810(this);
}

// 0x7100ab3b10
void Unk_23c8530::Unk_ab3b10() {
    Unk_ab3b60(this);
    Unk_14e1a30(Unk_e84310(reinterpret_cast<Unk_23f4760*>(field_100), 0x88ba4f286b15bac5), 0);
    field_5cc = 0;
}

// 0x7100ab3ed0
void Unk_ab3ed0(void* a0) {
    Unk_ab3ed0_Self* self = static_cast<Unk_ab3ed0_Self*>(a0);
    Unk_14e1a30(Unk_e84310(reinterpret_cast<Unk_23f4760*>(self->field_100), 0x88ba4f286b15bac5), 0);
    Unk_e80580(reinterpret_cast<u64>(self), 0, 1);
    self->field_5cc = 2;
}

// 0x7100ab4140
void Unk_ab4140(void* a0, u64 a1, u64 a2) {
    Unk_ab4140_Self* self = static_cast<Unk_ab4140_Self*>(a0);
    u64 l1;
    u64 l0;
    l0 = a2;
    l1 = a1;
    Unk_ab4140_Self_2b0* p0 = self->field_2b0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_ab4140_Self_2b0_48*>(&p0->field_48)->vf2();
    }
    Unk_ab4140_Local48_0_60* p1;
    {
        Unk_239a418_Ref<Unk_ab4140_Local48_0> l2 = Unk_e7eb10(self->field_60->field_b0, 0);
        p1 = l2.m_ptr->field_60;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_ab4140_Local48_0_60_48*>(&p1->field_48)->vf2();
        }
    }
    Unk_ab4140_Self_2b0_2e8* p2 = p0->field_2e8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_ab4140_Self_2b0_2e8_48*>(&p2->field_48)->vf2();
    }
    Unk_67d450(reinterpret_cast<Unk_239a418*>(p1), &l1, reinterpret_cast<Unk_239a418*>(p2));
    if (p2 != nullptr) {
        reinterpret_cast<Unk_ab4140_Self_2b0_2e8_48*>(&p2->field_48)->vf3();
    }
    Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(p0), reinterpret_cast<u64>(&l0), 0xa);
    if (p1 != nullptr) {
        reinterpret_cast<Unk_ab4140_Local48_0_60_48*>(&p1->field_48)->vf3();
    }
    reinterpret_cast<Unk_ab4140_Self_2b0_48*>(&p0->field_48)->vf3();
}
