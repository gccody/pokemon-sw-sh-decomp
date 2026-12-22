// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23bab98;
struct Unk_8c18d0_Context;
struct Unk_8c1b50_Args;
struct Unk_8c1eb0_Info;
struct Unk_8c2e80;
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
struct Unk_8c1b50_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8c1b50_Self_58;
struct Unk_8c1b50_Self_68;
struct Unk_8c1b50_Self {
    u64 _0[0xb];
    Unk_8c1b50_Self_58* field_58;
    u32 field_60;
    u8 _64[0x4];
    Unk_8c1b50_Self_68* field_68;
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u8 field_a0;
    u8 _a1[0x7];
    u32 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_8c1b50_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_8c1b50_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_8c1b50_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_8c1b50_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_8c1b50_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_8c1b50_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_8c1b50_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_8c1b50_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_8c1b50_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_8c1b50_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_8c1b50_Self, field_a8, 0xa8);
struct Unk_8c1b50_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_8c1b50_Arg1 {
    Unk_8c1b50_Self_58* field_0;
    u32 field_8;
    u8 _c[0x4];
    Unk_8c1b50_Self_68* field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u8 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8c1b50_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8c1b50_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_8c1b50_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_8c1b50_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_8c1b50_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_8c1b50_Arg1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_8c1b50_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_8c1b50_Arg1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_8c1b50_Arg1, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_8c1b50_Arg1, field_48, 0x48);
struct Unk_8c1b50_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8c1b50_Self_58, field_48, 0x48);
struct Unk_8c1b50_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8c1b50_Self_68, field_48, 0x48);
struct Unk_8c1c10_Self {
    u64 _0[0xb];
    void* field_58;
    u32 field_60;
    u8 _64[0x4];
    void* field_68;
    u8 field_70[0x38];
    u32 field_a8;
    u8 field_ac[0x8];
};
PKMN_OFFSET_ASSERT(Unk_8c1c10_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_8c1c10_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_8c1c10_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_8c1c10_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_8c1c10_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_8c1c10_Self, field_ac, 0xac);
bool Unk_8c29f0(void*, u32);
bool Unk_8c2d50(void*);
void Unk_8c1eb0(Unk_8c18d0_Context*, const Unk_8c1eb0_Info*);
void Unk_8c2de0(void*, void*);
bool Unk_8c2e80_call(const Unk_8c2e80*);
void Unk_8c2ec0(void*, void*);
void Unk_8c2960(void*);

// 0x71008c1b50
u64 Unk_8c1b50(Unk_23bab98* a0, const Unk_8c1b50_Args* a1) {
    Unk_8c1b50_Self* self = reinterpret_cast<Unk_8c1b50_Self*>(a0);
    Unk_8c1b50_Arg1* p1_ = reinterpret_cast<Unk_8c1b50_Arg1*>(const_cast<Unk_8c1b50_Args*>(a1));
    Unk_8c1b50_Self_58* p0 = p1_->field_0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_8c1b50_Self_58_48*>(&p0->field_48)->vf2();
    }
    Unk_8c1b50_Self_58* p1 = self->field_58;
    self->field_58 = p0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_8c1b50_Self_58_48*>(&p1->field_48)->vf3();
    }
    self->field_60 = p1_->field_8;
    Unk_8c1b50_Self_68* p2 = p1_->field_10;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_8c1b50_Self_68_48*>(&p2->field_48)->vf2();
    }
    Unk_8c1b50_Self_68* p3 = self->field_68;
    self->field_68 = p2;
    u64 v0;
    if (p3 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_8c1b50_Self_68_48*>(&p3->field_48)->vf3();
        v0 = r0;
    } else {
        v0 = 0;
    }
    u64 v1 = p1_->field_18;
    u64 v2 = p1_->field_20;
    u64 v3 = p1_->field_28;
    self->field_80 = v3;
    self->field_78 = v2;
    self->field_70 = v1;
    u64 v4 = p1_->field_30;
    u64 v5 = p1_->field_38;
    u64 v6 = p1_->field_40;
    self->field_a0 = p1_->field_48;
    self->field_98 = v6;
    self->field_88 = v4;
    self->field_90 = v5;
    self->field_a8 = 0;
    return v0;
}

// 0x71008c1c10
bool Unk_8c1c10(Unk_23bab98* a0) {
    Unk_8c1c10_Self* self = reinterpret_cast<Unk_8c1c10_Self*>(a0);
    u32 v0;
    void* p0;
label0:;
    v0 = self->field_a8;
    switch (v0) {
        case 0:
        label1:;
            if (!Unk_8c29f0(self->field_58, self->field_60)) {
            label2:;
                return true;
            }
        label3:;
            ++self->field_a8;
            return false;
        case 1:
        label4:;
            if (!Unk_8c2d50(self->field_58)) {
            label5:;
                return false;
            }
            ++self->field_a8;
            return false;
        case 2: {
        label6:;
            Unk_8c1eb0(static_cast<Unk_8c18d0_Context*>(self->field_68),
                       reinterpret_cast<const Unk_8c1eb0_Info*>(self->field_70));
            p0 = self->field_58;
            {
                Unk_239a418_Ref<void> l0((self->field_68));
                Unk_8c2de0(p0, &l0);
            }
            ++self->field_a8;
            return false;
        }
        case 3:
        label7:;
            if (Unk_8c2e80_call(static_cast<const Unk_8c2e80*>(self->field_58))) {
            label8:;
                Unk_8c2ec0(self->field_58, self->field_ac);
                ++self->field_a8;
                return false;
            }
        label9:;
            return false;
        case 4:
        label10:;
            Unk_8c2960(self->field_58);
        default:
            return true;
    }
}
