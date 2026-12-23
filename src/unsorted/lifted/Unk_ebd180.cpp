// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_239a418;
struct Unk_762930;
struct Unk_762940;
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
struct Unk_ebd180_Self {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
    u64 field_50;
    u64 field_58;
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u64 field_88;
};
PKMN_OFFSET_ASSERT(Unk_ebd180_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ebd180_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ebd180_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ebd180_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_ebd180_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_ebd180_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_ebd180_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_ebd180_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_ebd180_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_ebd180_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_ebd180_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_ebd180_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_ebd180_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_ebd180_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_ebd180_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_ebd180_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_ebd180_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_ebd180_Self, field_88, 0x88);
struct Unk_ebd180_Arg1_400 {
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
    virtual void* vf11(u32);
};
struct Unk_ebd180_Arg1_408 {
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
    virtual void* vf11(u32);
};
struct Unk_ebd180_Arg1_410 {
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
    virtual void* vf11(u32);
};
struct Unk_ebd180_Arg1_418 {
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
    virtual void* vf11(u32);
};
struct Unk_24ba4e0_Data_0_248;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x49];
    Unk_24ba4e0_Data_0_248* field_248;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_248, 0x248);
struct Unk_ebd180_S0 {
    u64 field_0;
    u8 _8[0x8];
    u8 field_10;
    u8 field_11;
    u8 _12[0x6];
};
PKMN_OFFSET_ASSERT(Unk_ebd180_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ebd180_S0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ebd180_S0, field_11, 0x11);
struct Unk_ebd180_Arg1 {
    u64 _0[0x80];
    Unk_ebd180_Arg1_400* field_400;
    Unk_ebd180_Arg1_408* field_408;
    Unk_ebd180_Arg1_410* field_410;
    Unk_ebd180_Arg1_418* field_418;
    u8 _420[0x6b4];
    u32 field_ad4;
    u8 _ad8[0x28];
    u16 field_b00;
};
PKMN_OFFSET_ASSERT(Unk_ebd180_Arg1, field_400, 0x400);
PKMN_OFFSET_ASSERT(Unk_ebd180_Arg1, field_408, 0x408);
PKMN_OFFSET_ASSERT(Unk_ebd180_Arg1, field_410, 0x410);
PKMN_OFFSET_ASSERT(Unk_ebd180_Arg1, field_418, 0x418);
PKMN_OFFSET_ASSERT(Unk_ebd180_Arg1, field_ad4, 0xad4);
PKMN_OFFSET_ASSERT(Unk_ebd180_Arg1, field_b00, 0xb00);
struct Unk_24ba4e0_Data_0_248 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_248, field_48, 0x48);
u32 Unk_762930_call(const Unk_762930*);
u16 Unk_762940_call(const Unk_762940*);
u32 Unk_764b40(Unk_239a418*);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x7100ebd180
void Unk_ebd180(void* a0, void* a1, void* a2, u32 a3) {
    Unk_ebd180_Self* self = static_cast<Unk_ebd180_Self*>(a0);
    Unk_ebd180_Arg1* p1_ = static_cast<Unk_ebd180_Arg1*>(a1);
    s32* p2_ = static_cast<s32*>(a2);
    u32 v0 = p1_->field_ad4;
    self->field_20 = static_cast<u64>(a3);
    memset(&self->field_8, 0, 0x18);
    self->field_0 = static_cast<u64>(v0);
    memset(&self->field_28, 0, 0x60);
    self->field_88 = static_cast<u64>(p1_->field_b00);
    Unk_239a418_Ref<Unk_24ba4e0_Data_0_248> p0(
        reinterpret_cast<const Unk_239a418_Ref<Unk_24ba4e0_Data_0_248>&>(Unk_24ba4e0->field_248));
    Unk_ebd180_S0* p1 =
        &reinterpret_cast<Unk_ebd180_S0*>(reinterpret_cast<u8*>(p0.m_ptr) + 0x60)[*p2_];
    self->field_8 = p1->field_0;
    self->field_10 = static_cast<u64>(p1->field_11);
    self->field_18 = static_cast<u64>(p1->field_10);
    Unk_ebd180_Arg1_400* p2 = p1_->field_400;
    if (p2 != nullptr) {
        void* r0 = p2->vf11(0);
        if (r0 != nullptr) {
            self->field_28 = static_cast<u64>(Unk_762930_call(static_cast<const Unk_762930*>(r0)));
            self->field_48 = Unk_762940_call(static_cast<const Unk_762940*>(r0));
            self->field_68 = static_cast<u64>(Unk_764b40(static_cast<Unk_239a418*>(r0)));
        }
    }
    Unk_ebd180_Arg1_408* p3 = p1_->field_408;
    if (p3 != nullptr) {
        void* r1 = p3->vf11(0);
        if (r1 != nullptr) {
            self->field_30 = static_cast<u64>(Unk_762930_call(static_cast<const Unk_762930*>(r1)));
            self->field_50 = Unk_762940_call(static_cast<const Unk_762940*>(r1));
            self->field_70 = static_cast<u64>(Unk_764b40(static_cast<Unk_239a418*>(r1)));
        }
    }
    Unk_ebd180_Arg1_410* p4 = p1_->field_410;
    if (p4 != nullptr) {
        void* r2 = p4->vf11(0);
        if (r2 != nullptr) {
            self->field_38 = static_cast<u64>(Unk_762930_call(static_cast<const Unk_762930*>(r2)));
            self->field_58 = Unk_762940_call(static_cast<const Unk_762940*>(r2));
            self->field_78 = static_cast<u64>(Unk_764b40(static_cast<Unk_239a418*>(r2)));
        }
    }
    Unk_ebd180_Arg1_418* p5 = p1_->field_418;
    if (p5 != nullptr) {
        void* r3 = p5->vf11(0);
        if (r3 != nullptr) {
            self->field_40 = static_cast<u64>(Unk_762930_call(static_cast<const Unk_762930*>(r3)));
            self->field_60 = Unk_762940_call(static_cast<const Unk_762940*>(r3));
            self->field_80 = static_cast<u64>(Unk_764b40(static_cast<Unk_239a418*>(r3)));
        }
    }
}
