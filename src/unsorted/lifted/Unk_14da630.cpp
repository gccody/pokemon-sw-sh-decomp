// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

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
template <typename T, typename U>
inline void Unk_Assign(T*& slot, Unk_239a418_Ref<U>&& value) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
    slot = reinterpret_cast<T*>(value.Release());
}
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
template <typename T>
inline void Unk_Share(T*& slot, T* const& other) {
    T* ptr = other;
    if (ptr != nullptr)
        Unk_CountOf(ptr)->vf2();
    T* old = slot;
    slot = ptr;
    if (old != nullptr)
        Unk_CountOf(old)->vf3();
}
struct Unk_14da630_Self_58;
struct Unk_14da630_Self_d8;
struct Unk_14da630_Self_150;
struct Unk_14da630_Self {
    u64 _0[0xb];
    Unk_14da630_Self_58* field_58;
    struct {
        u8 field_60[0x78];
    };
    Unk_14da630_Self_d8* field_d8;
    struct {
        u8 field_e0[0x50];
    };
    u64 field_130;
    u64 field_138;
    u8 _140[0x10];
    Unk_14da630_Self_150* field_150;
};
PKMN_OFFSET_ASSERT(Unk_14da630_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_14da630_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_14da630_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_14da630_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_14da630_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_14da630_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_14da630_Self, field_150, 0x150);
struct Unk_14da630_Arg1 {
    Unk_14da630_Self_58* field_0;
    struct {
        u8 field_8[0x18];
        u64 field_20;
        u64 field_28;
        u64 field_30;
        u64 field_38;
        u8 _40[0x38];
        u64 field_78;
    };
};
PKMN_OFFSET_ASSERT(Unk_14da630_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14da630_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14da630_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_14da630_Arg1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_14da630_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_14da630_Arg1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_14da630_Arg1, field_78, 0x78);
struct Unk_14da630_Self_d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14da630_Arg2 {
    Unk_14da630_Self_d8* field_0;
    struct {
        u8 field_8[0x8];
        u64 field_10;
        u64 field_18;
        u8 _20[0x38];
    };
};
PKMN_OFFSET_ASSERT(Unk_14da630_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14da630_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14da630_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14da630_Arg2, field_18, 0x18);
struct Unk_14da630_Self_150 {
    u64 _0[0xb];
    Unk_14da630_Self_58* field_58;
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u64 field_80;
    Unk_14da630_Self_d8* field_88;
    u64 field_90;
    u64 field_98;
};
PKMN_OFFSET_ASSERT(Unk_14da630_Self_150, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_14da630_Self_150, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_14da630_Self_150, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_14da630_Self_150, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_14da630_Self_150, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_14da630_Self_150, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_14da630_Self_150, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_14da630_Self_150, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_14da630_Self_150, field_98, 0x98);
struct Unk_14da630_Arg3 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_14da630_Arg3, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14da630_Arg3, field_8, 0x8);
struct Unk_14da630_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14da630_Self_58, field_48, 0x48);
struct Unk_14da630_Self_d8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14da630_Self_d8, field_48, 0x48);

// 0x71014da630
void Unk_14da630(void* a0, void* a1, void* a2, void* a3) {
    Unk_14da630_Self* self = static_cast<Unk_14da630_Self*>(a0);
    Unk_14da630_Arg1* p1_ = static_cast<Unk_14da630_Arg1*>(a1);
    Unk_14da630_Arg2* p2_ = static_cast<Unk_14da630_Arg2*>(a2);
    Unk_14da630_Arg3* p3_ = static_cast<Unk_14da630_Arg3*>(a3);
    Unk_Share(self->field_58, p1_->field_0);
    *reinterpret_cast<Unk_Block<0x78>*>(self->field_60) =
        *reinterpret_cast<Unk_Block<0x78>*>(p1_->field_8);
    Unk_Share(self->field_d8, p2_->field_0);
    *reinterpret_cast<Unk_Block<0x50>*>(self->field_e0) =
        *reinterpret_cast<Unk_Block<0x50>*>(p2_->field_8);
    u64 v0 = p3_->field_0;
    u64 v1 = p3_->field_8;
    self->field_130 = v0;
    self->field_138 = v1;
    u64 v4 = p1_->field_38;
    u64 v3 = p1_->field_30;
    u64 v5 = p1_->field_20;
    u64 v2 = p1_->field_78;
    u64 v6 = p1_->field_28;
    Unk_239a418_Ref<Unk_14da630_Self_d8> p4(
        reinterpret_cast<const Unk_239a418_Ref<Unk_14da630_Self_d8>&>(p2_->field_0));
    u64 v7 = p2_->field_10;
    u64 v8 = p2_->field_18;
    Unk_14da630_Self_150* p5 = self->field_150;
    Unk_Assign(p5->field_58,
               Unk_239a418_Ref<Unk_14da630_Self_58>(
                   reinterpret_cast<const Unk_239a418_Ref<Unk_14da630_Self_58>&>(self->field_58)));
    p5->field_60 = v5;
    p5->field_68 = v6;
    p5->field_70 = v3;
    p5->field_78 = v4;
    p5->field_80 = v2;
    if (p4.m_ptr != nullptr) {
        reinterpret_cast<Unk_14da630_Self_d8_48*>(&p4.m_ptr->field_48)->vf2();
    }
    Unk_14da630_Self_d8* p8 = p5->field_88;
    p5->field_88 = p4.m_ptr;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_14da630_Self_d8_48*>(&p8->field_48)->vf3();
    }
    p5->field_90 = v7;
    p5->field_98 = v8;
}
