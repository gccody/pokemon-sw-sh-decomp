// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_15afe30;
struct Unk_15afe30_arg1;
struct Unk_abf2c0;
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
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
struct Unk_b06160_Self_68_60 {
    virtual void* vf0();
};
struct Unk_23cd4a8 {
    static Unk_239a418_Type* Unk_GetType();
    Unk_239a418_Ref<void> Unk_afb6e0() const;
};
struct Unk_b06160_Local28;
struct Unk_ac4880_Result_90 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_b06160_Local28 vf2();
};
struct Unk_ac4880_Result {
    u64 _0[0x11];
    u8 field_88;
    u8 _89[0x7];
    Unk_ac4880_Result_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_ac4880_Result, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_ac4880_Result, field_90, 0x90);
struct Unk_b06160_Self_68;
struct Unk_b06160_Self {
    u64 _0[0xd];
    Unk_b06160_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_b06160_Self, field_68, 0x68);
struct Unk_b06160_Self_68 {
    u64 _0[0xc];
    Unk_b06160_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_b06160_Self_68, field_60, 0x60);
struct Unk_b06160_Local28 {
    Unk_b06160_Local28() {}
    Unk_b06160_Local28(const Unk_b06160_Local28&);
    void* field_0;
};
PKMN_OFFSET_ASSERT(Unk_b06160_Local28, field_0, 0x0);
struct Unk_b08430_Self {
    u8 field_0;
    u8 _1[0x7];
    u8 field_8[0x8];
    u8 field_10;
    u8 _11[0x7];
    u64 field_18;
    u32 field_20;
    u8 _24[0x4];
    u64 field_28;
    u32 field_30;
    u32 field_34;
    u32 field_38;
    u32 field_3c;
    u32 field_40;
    u32 field_44;
    u32 field_48;
    u32 field_4c;
    u32 field_50;
    u32 field_54;
    u32 field_58;
    u32 field_5c;
    u32 field_60;
    u32 field_64;
    u32 field_68;
    u32 field_6c;
    u16 field_70;
    u16 field_72;
};
PKMN_OFFSET_ASSERT(Unk_b08430_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b08430_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b08430_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b08430_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b08430_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_b08430_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_b08430_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_b08430_Self, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_b08430_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_b08430_Self, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_b08430_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_b08430_Self, field_44, 0x44);
PKMN_OFFSET_ASSERT(Unk_b08430_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_b08430_Self, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_b08430_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_b08430_Self, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_b08430_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_b08430_Self, field_5c, 0x5c);
PKMN_OFFSET_ASSERT(Unk_b08430_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_b08430_Self, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_b08430_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_b08430_Self, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_b08430_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_b08430_Self, field_72, 0x72);
struct Unk_b08430_Arg1 {
    u64 _0[0x1];
    u8 field_8;
    u8 _9[0x7];
    u64 field_10;
    u32 field_18;
    u8 _1c[0x4];
    u64 field_20;
    u32 field_28;
    u32 field_2c;
    u32 field_30;
    u32 field_34;
    u32 field_38;
    u32 field_3c;
    u32 field_40;
    u32 field_44;
    u32 field_48;
    u32 field_4c;
    u32 field_50;
    u32 field_54;
    u32 field_58;
    u32 field_5c;
    u32 field_60;
    u32 field_64;
    u16 field_68;
    u16 field_6a;
};
PKMN_OFFSET_ASSERT(Unk_b08430_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b08430_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b08430_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b08430_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_b08430_Arg1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_b08430_Arg1, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_b08430_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_b08430_Arg1, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_b08430_Arg1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_b08430_Arg1, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_b08430_Arg1, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_b08430_Arg1, field_44, 0x44);
PKMN_OFFSET_ASSERT(Unk_b08430_Arg1, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_b08430_Arg1, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_b08430_Arg1, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_b08430_Arg1, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_b08430_Arg1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_b08430_Arg1, field_5c, 0x5c);
PKMN_OFFSET_ASSERT(Unk_b08430_Arg1, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_b08430_Arg1, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_b08430_Arg1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_b08430_Arg1, field_6a, 0x6a);
struct Unk_23c8d60 {
    virtual void vf0();
    virtual void vf1();
    Unk_23c8d60() {}
};
struct Unk_23a2b20 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2b20() {}
};
Unk_ac4880_Result* Unk_ac4880(void*);
void* Unk_ac4a90(void*);
bool Unk_abf2c0_getField92(const Unk_abf2c0*);
u64 Unk_15afe30_set(Unk_15afe30*, const Unk_15afe30_arg1*);

// 0x7100b06160
bool Unk_b06160(void* a0) {
    Unk_b06160_Self* self = static_cast<Unk_b06160_Self*>(a0);
    Unk_b06160_Self_68* p0 = self->field_68;
    Unk_23cd4a8* p2;
    if (p0 != nullptr) {
        Unk_b06160_Self_68_60* p1 = p0->field_60;
        if (p1 == nullptr ||
            !Unk_IsKind(static_cast<Unk_239a418_Type*>(p1->vf0()), Unk_23cd4a8::Unk_GetType())) {
            p2 = nullptr;
        } else {
            p2 = reinterpret_cast<Unk_23cd4a8*>(reinterpret_cast<u8*>(p1) - 0x50);
        }
    } else {
        p2 = nullptr;
    }
    Unk_ac4880_Result* r0;
    {
        Unk_239a418_Ref<void> l0 = p2->Unk_afb6e0();
        r0 = Unk_ac4880(&l0);
    }
    if (r0 == nullptr) {
        return true;
    }
    Unk_b06160_Local28 l1 = r0->field_90->vf2();
    void* l2;
    l2 = l1.field_0;
    void* r1 = Unk_ac4a90(&l2);
    Unk_Release(l2);
    if (r1 == nullptr) {
        return true;
    }
    if (r0->field_88 != 0) {
        return true;
    }
    if (!Unk_abf2c0_getField92(static_cast<const Unk_abf2c0*>(r1))) {
        return false;
    }
    r0->field_88 = 1;
    return true;
}

// 0x7100b08430
Unk_b08430_Self* Unk_b08430(void* a0, const void* a1) {
    Unk_b08430_Self* self = static_cast<Unk_b08430_Self*>(a0);
    Unk_b08430_Arg1* p1_ = static_cast<Unk_b08430_Arg1*>(const_cast<void*>(a1));
    if (self->field_0 != 0) {
        return reinterpret_cast<Unk_b08430_Self*>(
            Unk_15afe30_set(reinterpret_cast<Unk_15afe30*>(self->field_8),
                            reinterpret_cast<const Unk_15afe30_arg1*>(p1_)));
    }
    new (reinterpret_cast<u8*>(self) + 0x8) Unk_23c8d60;
    self->field_10 = p1_->field_8;
    self->field_18 = p1_->field_10;
    self->field_20 = p1_->field_18;
    self->field_28 = p1_->field_20;
    self->field_30 = p1_->field_28;
    self->field_34 = p1_->field_2c;
    self->field_38 = p1_->field_30;
    self->field_3c = p1_->field_34;
    self->field_40 = p1_->field_38;
    self->field_44 = p1_->field_3c;
    self->field_48 = p1_->field_40;
    self->field_4c = p1_->field_44;
    self->field_50 = p1_->field_48;
    self->field_54 = p1_->field_4c;
    self->field_58 = p1_->field_50;
    self->field_5c = p1_->field_54;
    self->field_60 = p1_->field_58;
    self->field_64 = p1_->field_5c;
    self->field_68 = p1_->field_60;
    self->field_6c = p1_->field_64;
    self->field_70 = p1_->field_68;
    u16 v0 = p1_->field_6a;
    new (reinterpret_cast<u8*>(self) + 0x8) Unk_23a2b20;
    self->field_72 = v0;
    self->field_0 = 1;
    return self;
}
